// 功能：功能未能确认；可见对 CsrCmnListInit 的调用。
// 名称：CsrBtLeBrowserAppClearHandles
// 地址：0x2c469c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtLeBrowserAppClearHandles(int param_1)

{
  int iVar1;
  bool bVar2;

  iVar1 = __stack_chk_guard;
  CsrCmnListInit(*(undefined4 *)(param_1 + 0x38),0,CsrBtGattAppInitDbPrimList,
                 CsrBtGattAppFreeDbPrimList);
  bVar2 = iVar1 != __stack_chk_guard;
  *(undefined2 *)(*(int *)(param_1 + 0x38) + 0x18) = 0;
  if (bVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
