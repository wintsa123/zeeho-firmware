// 功能：功能未能确认；可见对 android::SortedVectorImpl::remove、sp 的调用。
// 名称：FUN_0002af72
// 地址：0x2af72
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0002af72(void *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 local_14;
  undefined4 uStack_10;

  local_14 = 0;
  uStack_10 = param_3;
  uVar1 = android::SortedVectorImpl::remove(param_1);
  android::sp<usb::UsbManagerNotifierWapper>::~sp((sp<usb::UsbManagerNotifierWapper> *)&local_14);
  return uVar1;
}
