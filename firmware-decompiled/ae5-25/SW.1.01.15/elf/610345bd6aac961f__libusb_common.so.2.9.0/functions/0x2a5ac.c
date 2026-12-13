// 功能：BnInterface：查询 LocalInterface。
// 名称：queryLocalInterface
// 地址：0x2a5ac
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* android::BnInterface<usb::IUsbManager>::queryLocalInterface(android::String16 const&) */

String16 * android::BnInterface<usb::IUsbManager>::queryLocalInterface(String16 *param_1)

{
  int iVar1;
  int *in_r1;
  undefined4 *in_r2;

  iVar1 = FUN_0002a580(*in_r2,usb::IUsbManager::descriptor);
  if (iVar1 == 0) {
    *(undefined4 *)param_1 = 0;
  }
  else {
    iVar1 = *in_r1;
    *(int **)param_1 = in_r1;
    android::RefBase::incStrong((void *)(*(int *)(iVar1 + -0xc) + (int)in_r1));
  }
  return param_1;
}
