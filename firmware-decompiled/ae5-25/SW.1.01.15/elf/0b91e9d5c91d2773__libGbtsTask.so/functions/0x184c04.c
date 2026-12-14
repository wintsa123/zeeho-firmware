// 功能：实现 CsrBtScDmSmPinRequestIndIdleS：处理相关业务逻辑；调用 CsrBtScRejectDmSmPinRequestInd、__stack_chk_fail、CsrBtScStartUi，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtScDmSmPinRequestIndIdleS
// 地址：0x184c04
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScDmSmPinRequestIndIdleS(undefined2 *param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  iVar2 = __stack_chk_guard;
  iVar4 = *(int *)(param_1 + 0x10);
  if (*(char *)(param_1 + 0xa0) != '\0') {
    CsrBtScRejectDmSmPinRequestInd();
    return;
  }
  uVar3 = *(undefined4 *)(iVar4 + 0xc);
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(iVar4 + 8);
  *(undefined4 *)(param_1 + 0x26) = uVar3;
  *(undefined1 *)(param_1 + 0x16) = 0;
  *param_1 = param_1[1];
  *(undefined1 *)((int)param_1 + 0x113) = 2;
  uVar1 = *(undefined1 *)(iVar4 + 0x14);
  *(undefined1 *)((int)param_1 + 0x2d) = 6;
  *(undefined1 *)(param_1 + 2) = 3;
  *(undefined1 *)(param_1 + 0x88) = uVar1;
  *(undefined1 *)((int)param_1 + 0x143) = 4;
  *(undefined1 *)((int)param_1 + 0x141) = 1;
  if (*(int *)(param_1 + 0x22) == 0) {
    *(undefined4 *)(param_1 + 0x22) = *(undefined4 *)(iVar4 + 0x10);
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtScStartUi(param_1);
  return;
}
