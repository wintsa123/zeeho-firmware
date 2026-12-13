// 功能：关闭 serial_socket。
// 名称：close_serial_socket
// 地址：0x2b97d8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void close_serial_socket(void)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  close(DAT_00478494);
  DAT_00478494 = 0xffffffff;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
