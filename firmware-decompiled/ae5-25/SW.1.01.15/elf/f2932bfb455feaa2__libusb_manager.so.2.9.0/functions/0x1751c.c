// 功能：SPUsbDeviceImpl：读取 Interface。
// 名称：getInterface
// 地址：0x1751c
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* sp_usb::SPUsbDeviceImpl::getInterface(unsigned int) */

int * __thiscall sp_usb::SPUsbDeviceImpl::getInterface(SPUsbDeviceImpl *this,uint param_1)

{
  int *piVar1;

  piVar1 = *(int **)(*(int *)(this + 0x30) + param_1 * 4);
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)((int)piVar1 + *(int *)(*piVar1 + -0x18));
  }
  return piVar1;
}
