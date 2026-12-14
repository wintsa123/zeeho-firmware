// 功能：实现 CsrBtScSmReadLocalOobExtendedDataCfmPendingS：查询、读取或获取所需数据；调用 ap_is_log_enable、get_log_level、__android_log_print、FUN_00189618、CsrBtScReadLocalOobExtendedDataCfmSend，使用字符串 "BtScSmReadLocalOobExtendedDataCfmPendingS"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtScSmReadLocalOobExtendedDataCfmPendingS
// 地址：0x18994c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScSmReadLocalOobExtendedDataCfmPendingS(undefined2 *param_1)

{
  byte bVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined1 *puVar8;
  undefined1 auStack_34 [16];
  int local_24;

  local_24 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"BtScSmReadLocalOobExtendedDataCfmPendingS");
  }
  iVar2 = *(int *)(param_1 + 0x10);
  if (*(char *)(iVar2 + 8) == '\0') {
    bVar1 = *(byte *)(iVar2 + 9);
    puVar8 = (undefined1 *)(bVar1 & 1);
    uVar6 = bVar1 & 2;
    if ((bVar1 & 1) == 0) {
      puVar3 = puVar8;
    }
    else {
      puVar8 = *(undefined1 **)(iVar2 + 0xc);
      puVar3 = *(undefined1 **)(iVar2 + 0x10);
    }
    uVar7 = uVar6;
    if ((bVar1 & 2) != 0) {
      uVar7 = *(uint *)(iVar2 + 0x14);
      uVar6 = *(uint *)(iVar2 + 0x18);
    }
    iVar5 = *(int *)(iVar2 + 4);
    if (iVar5 == 1) {
      *(undefined1 *)(param_1 + 0xd8) = 1;
      if (puVar8 == (undefined1 *)0x0) {
        puVar8 = auStack_34;
        FUN_00189618(puVar8);
        iVar5 = *(int *)(iVar2 + 4);
        uVar4 = 0;
      }
      else {
        iVar5 = *(int *)(iVar2 + 4);
        uVar4 = 0;
      }
    }
    else {
      uVar4 = 0;
    }
  }
  else {
    iVar5 = *(int *)(iVar2 + 4);
    uVar6 = 0;
    uVar7 = 0;
    puVar3 = (undefined1 *)0x0;
    puVar8 = (undefined1 *)0x0;
    uVar4 = 6;
  }
  CsrBtScReadLocalOobExtendedDataCfmSend
            (*param_1,param_1 + 6,0,iVar5,puVar8,puVar3,uVar7,uVar6,uVar4,0x21);
  *param_1 = 0xffff;
  *(undefined1 *)(param_1 + 2) = 1;
  if (*(int *)(param_1 + 0x12) != 0) {
    CsrBtScGo2Idle(param_1);
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
