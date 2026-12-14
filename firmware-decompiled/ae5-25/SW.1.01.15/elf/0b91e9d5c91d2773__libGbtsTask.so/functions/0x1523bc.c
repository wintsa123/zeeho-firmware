// 功能：实现 CsrBtPacPullvCardListReqHandler：处理相关业务逻辑；调用 CsrBtPacResetRemoteAppHeaderPar、CsrBtPbGetFolderId、FUN_00151c28、CsrPmemFree、CsrBtPacPullvCardListCfmSend，使用字符串 "x-bt/vcard-listing"，并访问全局量 DAT_00151df5，根据条件分支处理。
// 名称：CsrBtPacPullvCardListReqHandler
// 地址：0x1523bc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtPacPullvCardListReqHandler(int param_1,int param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 uVar4;
  undefined1 auStack_30 [4];
  undefined4 local_2c;
  undefined1 local_28;
  int local_24;

  local_24 = __stack_chk_guard;
  local_2c = 0x150b0d;
  local_28 = 0;
  CsrBtPacResetRemoteAppHeaderPar(param_1);
  uVar2 = CsrBtPbGetFolderId(*(undefined2 *)(param_1 + 0x16),*(undefined4 *)(param_2 + 4));
  iVar3 = FUN_00151c28(*(undefined2 *)(param_1 + 0x10),uVar2);
  if (iVar3 == 0) {
    CsrPmemFree(*(undefined4 *)(param_2 + 4));
    *(undefined4 *)(param_2 + 4) = 0;
    CsrBtPacPullvCardListCfmSend(param_1,0x44);
    uVar2 = 0;
  }
  else {
    *(short *)(param_1 + 0x18) = (short)uVar2;
    *(undefined1 *)(param_1 + 0x14) = 0;
    if (*(char *)(param_2 + 0x18) == '\0') {
      uVar4 = 0xff;
    }
    else {
      uVar4 = 1;
    }
    *(undefined1 *)(param_1 + 0x15) = uVar4;
    CsrBtPacResetLocalAppHeaderPar(param_1);
    *(undefined2 *)(param_1 + 0x12) = 7;
    *(undefined1 *)(param_1 + 0x59) = *(undefined1 *)(param_2 + 8);
    *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_2 + 0xc);
    *(undefined1 *)(param_1 + 0x60) = *(undefined1 *)(param_2 + 0x12);
    uVar1 = *(undefined2 *)(param_2 + 0x16);
    *(undefined2 *)(param_1 + 0x62) = *(undefined2 *)(param_2 + 0x14);
    *(undefined2 *)(param_1 + 100) = uVar1;
    uVar4 = *(undefined1 *)(param_2 + 0x19);
    *(int *)(param_1 + 0x54) = param_2 + 0x1a;
    *(undefined1 *)(param_1 + 0x67) = uVar4;
    *(undefined1 *)(param_1 + 0x58) = *(undefined1 *)(param_2 + 0x22);
    uVar2 = FUN_001518a4(param_1,auStack_30,0xd03e);
    uVar2 = ObexUtilGetRequestEx
                      (*(undefined4 *)(param_1 + 4),&local_2c,"x-bt/vcard-listing",param_2 + 4,0,
                       uVar2,auStack_30,0,0,*(undefined1 *)(param_1 + 0x15),&DAT_00151df5,0);
  }
  CsrPmemFree(*(undefined4 *)(param_2 + 0xc));
  iVar3 = __stack_chk_guard;
  *(undefined4 *)(param_2 + 0xc) = 0;
  if (local_24 != iVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
