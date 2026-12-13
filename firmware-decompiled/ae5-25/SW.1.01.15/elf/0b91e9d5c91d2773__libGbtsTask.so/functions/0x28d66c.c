// 功能：功能未能确认；可见对 CsrBtUtilBllGetEntryPtrFromIndexEx 的调用。
// 名称：CsrBtUtilSdrInsertLocalServerChannel
// 地址：0x28d66c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtUtilSdrInsertLocalServerChannel(undefined4 param_1,undefined4 param_2,undefined2 param_3)

{
  int iVar1;
  int *piVar2;

  iVar1 = __stack_chk_guard;
  piVar2 = (int *)CsrBtUtilBllGetEntryPtrFromIndexEx();
  if (piVar2 != (int *)0x0) {
    *(undefined2 *)(*piVar2 + 10) = param_3;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(piVar2 != (int *)0x0);
  }
  return;
}
