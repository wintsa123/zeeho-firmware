// 功能：析构 BnInterface 对象。
// 名称：~BnInterface
// 地址：0x2a938
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002a91a) */
/* WARNING: Removing unreachable block (ram,0x0002a906) */
/* WARNING: Removing unreachable block (ram,0x0002a8fe) */
/* WARNING: Removing unreachable block (ram,0x0002a912) */
/* WARNING: Removing unreachable block (ram,0x0002a922) */
/* android::BnInterface<usb::IUsbManager>::~BnInterface() */

BnInterface<usb::IUsbManager> * __thiscall
android::BnInterface<usb::IUsbManager>::~BnInterface(BnInterface<usb::IUsbManager> *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[9];
  *(int *)(this + 4) = in_r1[10];
  android::BBinder::~BBinder((BBinder *)(this + 4));
  usb::IUsbManager::~IUsbManager((IUsbManager *)this);
  return this;
}
