// 功能：功能未能确认；可见对 __assert_fail、android::Thread::requestExitAndWait 的调用。
// 名称：FUN_000272d4
// 地址：0x272d4
// 组件：device_server
// 反编译器：Ghidra 12.2

void FUN_000272d4(int param_1)

{
  if (*(int *)(param_1 + 4) == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("observer","FileSystemObserver.cpp",0x11d,"void FileSystemObserver::stop()");
  }
  android::Thread::requestExitAndWait();
  return;
}
