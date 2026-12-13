// 功能：功能未能确认；可见函数指针操作。
// 名称：getServerVersion
// 地址：0x28b12
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::BnUsbManager::getServerVersion() */

void usb::BnUsbManager::getServerVersion(void)

{
  int in_r1;

  (**(code **)(*(int *)((int)*(int **)(in_r1 + 0x80) + *(int *)(**(int **)(in_r1 + 0x80) + -0xa4)) +
              0x68))();
  return;
}
