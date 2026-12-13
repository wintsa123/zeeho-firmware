// 功能：功能未能确认；可见释放内存的操作。
// 名称：DM_SYNC_CONNECT_REQ_TSerFree
// 地址：0x21a0b4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void DM_SYNC_CONNECT_REQ_TSerFree(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  CsrPmemFree(*(undefined4 *)(param_1 + 0x14));
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(param_1);
  return;
}
