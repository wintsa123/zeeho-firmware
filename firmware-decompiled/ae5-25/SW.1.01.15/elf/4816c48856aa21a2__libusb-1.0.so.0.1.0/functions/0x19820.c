// 功能：内部函数：中止执行流程或报告断言失败；调用 pthread_mutex_lock、__assert_fail、FUN_0001b354、pthread_mutex_unlock，使用字符串 "init_count != 0"，并访问全局量 DAT_0003024c，根据条件分支处理。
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
