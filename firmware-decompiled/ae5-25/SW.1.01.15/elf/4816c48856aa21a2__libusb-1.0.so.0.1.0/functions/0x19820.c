// 功能：功能未能确认；可见对 __assert_fail 的调用。
// 名称：FUN_00019820
// 地址：0x19820
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_00019820(void)

{
  pthread_mutex_lock((pthread_mutex_t *)&DAT_0003024c);
  if (DAT_00030264 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("init_count != 0","os/linux_usbfs.c",0x20a,"op_exit");
  }
  DAT_00030264 = DAT_00030264 + -1;
  if (DAT_00030264 == 0) {
    FUN_0001b354();
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0003024c);
  return;
}
