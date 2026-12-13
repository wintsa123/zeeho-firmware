// 功能：功能未能确认；可见释放内存的操作。
// 名称：CsrBtGapRemoveDeviceInKeyList
// 地址：0x131b5c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGapRemoveDeviceInKeyList(int *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = *param_1;
  while (iVar2 != 0) {
    iVar2 = *(int *)(iVar2 + 4);
    CsrPmemFree();
  }
  *param_1 = 0;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
