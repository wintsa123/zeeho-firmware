// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrSchedMessagePut 的调用。
// 名称：CsrBtCmPropgateBlueCoreDeInitializedEvents
// 地址：0x1a80ac
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmPropgateBlueCoreDeInitializedEvents
               (int param_1,undefined4 param_2,undefined2 *param_3,undefined2 *param_4)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined2 *puVar5;

  iVar3 = __stack_chk_guard;
  uVar1 = *param_3;
  uVar2 = *param_4;
  if (*(int *)(param_1 + 8) != 0xe) {
    return;
  }
  puVar5 = (undefined2 *)CsrPmemAlloc(6);
  iVar4 = __stack_chk_guard;
  puVar5[2] = uVar2;
  puVar5[1] = uVar1;
  *puVar5 = 0x874f;
  if (iVar3 != iVar4) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(param_2,0x104,puVar5);
  return;
}
