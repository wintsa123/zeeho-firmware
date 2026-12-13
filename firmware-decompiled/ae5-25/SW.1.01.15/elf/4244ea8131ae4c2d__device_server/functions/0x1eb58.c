// 功能：功能未能确认；可见对 __assert_fail、service_utils::MessageQueue::stop 的调用。
// 名称：FUN_0001eb58
// 地址：0x1eb58
// 组件：device_server
// 反编译器：Ghidra 12.2

void FUN_0001eb58(int param_1)

{
  if (*(int *)(param_1 + 8) == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("test","UsbTest.cpp",0x240,"void usb::UsbTest::stop()");
  }
  if (*(int *)(param_1 + 4) == 0x4f) {
    return;
  }
  service_utils::MessageQueue::stop();
  return;
}
