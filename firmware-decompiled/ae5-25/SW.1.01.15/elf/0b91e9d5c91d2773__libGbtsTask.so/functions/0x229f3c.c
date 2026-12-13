// 功能：功能未能确认；可见释放内存的操作。
// 名称：L2CA_AUTO_CONNECT_CFM_TSerFree
// 地址：0x229f3c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void L2CA_AUTO_CONNECT_CFM_TSerFree(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (*(int *)(param_1 + 0x24) != 0) {
    CsrPmemFree();
  }
  if (*(int *)(param_1 + 0x2c) != 0) {
    CsrPmemFree();
  }
  if (*(int *)(param_1 + 0x30) != 0) {
    CsrPmemFree();
  }
  if (*(int *)(param_1 + 0x38) != 0) {
    CsrPmemFree();
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(param_1);
  return;
}
