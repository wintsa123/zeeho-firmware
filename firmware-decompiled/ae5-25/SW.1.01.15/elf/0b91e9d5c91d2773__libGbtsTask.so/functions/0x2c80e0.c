// 功能：功能未能确认；可见对 CsrCmnListInit 的调用。
// 名称：ancs_gattAppClearHandles
// 地址：0x2c80e0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void ancs_gattAppClearHandles(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  CsrCmnListInit(param_1 + 0x44,0,CsrBtGattAppInitDbPrimList,CsrBtGattAppFreeDbPrimList);
  iVar2 = __stack_chk_guard;
  *(undefined2 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
