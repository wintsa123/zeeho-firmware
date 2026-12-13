// 功能：功能未能确认；可见释放内存的操作。
// 名称：CsrBtGattUnsetPrivateAdvParams
// 地址：0x2e3080
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattUnsetPrivateAdvParams(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = *(int *)(param_1 + 4);
  if (*(int *)(iVar2 + 0x50) != 0) {
    CsrPmemFree();
    *(undefined4 *)(iVar2 + 0x50) = 0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
