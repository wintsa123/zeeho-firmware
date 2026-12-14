// 功能：实现 getConfig：查询、读取或获取所需数据；调用 usb::UsbDevice::getConfig、android::RefBase::incStrong，根据条件分支处理，返回处理结果。
// 名称：getConfig
// 地址：0x2c9a2
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::UsbDevice::getConfig() */

void usb::UsbDevice::getConfig(void)

{
  undefined4 *in_r0;
  int in_r1;
  int *piVar1;

  piVar1 = *(int **)(in_r1 + 0x24);
  *in_r0 = piVar1;
  if (piVar1 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return;
}
