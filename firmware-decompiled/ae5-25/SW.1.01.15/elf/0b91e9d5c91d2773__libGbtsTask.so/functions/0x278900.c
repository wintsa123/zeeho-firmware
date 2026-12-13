// 功能：功能未能确认；可见释放内存的操作。
// 名称：att_pkt_free
// 地址：0x278900
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void att_pkt_free(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (*(int *)(param_1 + 0x30) != 0) {
    CsrPmemFree(*(undefined4 *)(param_1 + 0x2c));
    *(undefined4 *)(param_1 + 0x30) = 0;
    *(undefined4 *)(param_1 + 0x2c) = 0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
