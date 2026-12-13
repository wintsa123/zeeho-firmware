// 功能：功能未能确认；可见对 service_utils::MessageQueue::start、__assert_fail 的调用。
// 名称：FUN_0001eb00
// 地址：0x1eb00
// 组件：device_server
// 反编译器：Ghidra 12.2

void FUN_0001eb00(int param_1)

{
  char *__assertion;
  uint __line;

  if (*(int *)(param_1 + 8) == 0) {
    __line = 0x232;
    __assertion = "test";
  }
  else {
    if (*(int *)(param_1 + 4) == 0x4f) {
      return;
    }
    if (*(int *)(*(int *)(param_1 + 8) + 0x20) != 0) {
      service_utils::MessageQueue::start();
      return;
    }
    __line = 0x235;
    __assertion = "test->mMessageQueue.get()";
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"UsbTest.cpp",__line,"void usb::UsbTest::start()");
}
