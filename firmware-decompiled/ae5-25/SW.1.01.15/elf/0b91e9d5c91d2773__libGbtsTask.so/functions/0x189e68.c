// 功能：实现 CsrBtScCmSmRepairIndHandler：处理相关业务逻辑；调用 CsrBtCmScDmDeleteStoredLinkKeyReq、CsrBtScStartUi、__stack_chk_fail、CsrBtCmSmSendRepairRes，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtScCmSmRepairIndHandler
// 地址：0x189e68
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScCmSmRepairIndHandler(undefined2 *param_1)

{
  byte bVar1;
  undefined2 uVar2;
  short sVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;

  iVar4 = __stack_chk_guard;
  bVar1 = *(byte *)(param_1 + 2);
  iVar6 = *(int *)(param_1 + 0x10);
  if (bVar1 == 1) {
    iVar6 = *(int *)(param_1 + 0x10);
    uVar5 = *(undefined4 *)(iVar6 + 8);
    *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(iVar6 + 4);
    *(undefined4 *)(param_1 + 0x26) = uVar5;
    uVar2 = *(undefined2 *)(iVar6 + 0xc);
    *(undefined1 *)(param_1 + 2) = 8;
    *(undefined1 *)(param_1 + 0x16) = 0;
    *(undefined1 *)((int)param_1 + 0x113) = 5;
    *(undefined1 *)((int)param_1 + 0x2d) = 7;
    *(undefined1 *)((int)param_1 + 0x141) = 1;
    iVar4 = __stack_chk_guard;
    sVar3 = *(short *)(iVar6 + 0xe);
    param_1[0xcc] = uVar2;
    *param_1 = param_1[1];
    iVar6 = __stack_chk_guard;
    if ((sVar3 == 0) || (-1 < *(int *)(param_1 + 4) << 0x1f)) {
      *(undefined1 *)((int)param_1 + 0x143) = 1;
      *(undefined1 *)(param_1 + 0xa2) = 0;
      *(undefined1 *)(param_1 + 0xa1) = 0;
      if (iVar4 == iVar6) {
        CsrBtCmScDmDeleteStoredLinkKeyReq
                  (*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x26));
        return;
      }
    }
    else if (iVar4 == __stack_chk_guard) {
      CsrBtScStartUi(param_1);
      return;
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  if ((bVar1 != 0) && (bVar1 < 9)) {
    CsrBtCmSmSendRepairRes
              (*(undefined4 *)(iVar6 + 4),*(undefined4 *)(iVar6 + 8),0,*(undefined2 *)(iVar6 + 0xc),
               *(undefined1 *)(iVar6 + 0x10));
  }
  if (iVar4 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
