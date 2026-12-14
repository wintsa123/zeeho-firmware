// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 CsrHciCheckHandlers、CsrHciSendVendorSpecificEventInd、CsrMblkReadHead、CsrHciReassembleVendorSpecificEvents、CsrMblkGetLength，使用字符串 "Chip H4 Link Sync Failure"，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_00295730
// 地址：0x295730
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00295730(int param_1,undefined4 param_2,int param_3)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int local_24;
  ushort local_20;
  undefined1 auStack_1e [2];
  char local_1c;
  byte local_1b;

  local_24 = param_3;
  switch(param_2) {
  case 2:
  case 3:
  case 4:
  case 8:
  case 9:
  case 10:
  case 0xc:
  case 0xd:
    iVar2 = CsrHciCheckHandlers(*(undefined4 *)(param_1 + 0x10));
    if (iVar2 != 0xffff) {
      CsrHciSendVendorSpecificEventInd(iVar2,param_2,local_24);
      local_24 = 0;
    }
    break;
  case 5:
    iVar2 = CsrMblkReadHead(&local_24,&local_1c,1);
    if (iVar2 == 1) {
      if (local_1c == -1) {
        iVar2 = CsrMblkReadHead(&local_24,&local_1c,2);
        if (iVar2 == 2) {
          CsrHciReassembleVendorSpecificEvents(param_1,local_1b & 0x3f,local_1b & 0xc0,local_24);
          local_24 = 0;
        }
      }
      else {
        iVar2 = CsrMblkGetLength(local_24);
        uVar3 = iVar2 + 1;
        pcVar1 = (char *)CsrPmemAlloc(uVar3);
        *pcVar1 = local_1c;
        CsrMblkCopyToMemory(local_24,0,iVar2,pcVar1 + 1);
        uVar4 = uVar3 & 0xffff;
        onHciEvt(pcVar1,uVar4);
        if (((((*pcVar1 == '\x0f') && (5 < (int)uVar3)) && (pcVar1[4] == '\0')) &&
            (pcVar1[5] == '\0')) ||
           (((*pcVar1 == '\x0e' && (4 < (int)uVar3)) && ((pcVar1[3] == '\0' && (pcVar1[4] == '\0')))
            ))) {
          CsrHciSendTmNopInd(*(undefined2 *)(param_1 + 2),pcVar1,uVar4);
        }
        else {
          iVar2 = FUN_00295710(pcVar1);
          if (iVar2 != 0) {
            CsrPmemFree(pcVar1);
                    /* WARNING: Subroutine does not return */
            CsrPanic(0,0xd,"Chip H4 Link Sync Failure");
          }
          if (*(short *)(param_1 + 2) != -1) {
            CsrHciSendEventInd(*(short *)(param_1 + 2),pcVar1,uVar4);
            pcVar1 = (char *)0x0;
          }
          CsrPmemFree(pcVar1);
        }
      }
    }
    break;
  case 6:
    iVar2 = CsrMblkReadHead(&local_24,&local_1c);
    if (iVar2 == 4) {
      CsrHciExtractAclHeader(&local_1c,&local_20,auStack_1e);
      iVar2 = CsrHciCheckHandlers(*(undefined4 *)(param_1 + 0xc),local_20 & 0xfff);
      if (iVar2 == 0xffff) {
        if (*(short *)(param_1 + 4) != -1) {
          CsrHciSendAclDataInd(local_20,*(short *)(param_1 + 4),local_24,1);
          local_24 = 0;
        }
      }
      else {
        CsrHciSendAclDataInd(local_20,iVar2,local_24,0);
        local_24 = 0;
      }
    }
    break;
  case 7:
    iVar2 = CsrMblkReadHead(&local_24,&local_1c,3);
    if (iVar2 == 3) {
      CsrHciExtractScoHeader(&local_1c,&local_20,auStack_1e);
      iVar2 = CsrHciCheckHandlers(*(undefined4 *)(param_1 + 8),local_20 & 0xfff);
      if (iVar2 != 0xffff) {
        CsrHciSendScoDataInd(local_20,iVar2,local_24);
        local_24 = 0;
      }
    }
  }
  if (local_24 != 0) {
    CsrMblkDestroy();
  }
  return;
}
