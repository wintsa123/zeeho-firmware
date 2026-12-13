// 功能：析构 IUsbManager 对象。
// 名称：~IUsbManager
// 地址：0x2a69c
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002a67e) */
/* WARNING: Removing unreachable block (ram,0x0002a676) */
/* WARNING: Removing unreachable block (ram,0x0002a688) */
/* usb::IUsbManager::~IUsbManager() */

IUsbManager * __thiscall usb::IUsbManager::~IUsbManager(IUsbManager *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[3];
  android::IInterface::~IInterface((IInterface *)this);
  return this;
}
