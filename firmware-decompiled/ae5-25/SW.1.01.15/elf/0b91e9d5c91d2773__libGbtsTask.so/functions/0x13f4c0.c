// 功能：功能未能确认；可见释放内存的操作。
// 名称：scAppDeinitInstanceData
// 地址：0x13f4c0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void scAppDeinitInstanceData(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  CsrPmemFree(*(undefined4 *)(param_1 + 0x2c));
  CsrPmemFree(*(undefined4 *)(param_1 + 0x30));
  CsrPmemFree(*(undefined4 *)(param_1 + 0x34));
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(*(undefined4 *)(param_1 + 0x38));
  return;
}
