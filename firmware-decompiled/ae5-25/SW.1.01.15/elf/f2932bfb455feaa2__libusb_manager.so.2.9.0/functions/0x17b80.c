// 功能：析构 SPUsbHostCallbackWapper 对象。
// 名称：~SPUsbHostCallbackWapper
// 地址：0x17b80
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00017b18) */
/* WARNING: Removing unreachable block (ram,0x00017b1e) */
/* WARNING: Removing unreachable block (ram,0x00017b28) */
/* sp_usb::SPUsbHostCallbackWapper::~SPUsbHostCallbackWapper() */

SPUsbHostCallbackWapper * __thiscall
sp_usb::SPUsbHostCallbackWapper::~SPUsbHostCallbackWapper(SPUsbHostCallbackWapper *this)

{
  *(undefined4 *)this = 0x29e38;
  *(undefined4 *)this = 0x29e38;
  *(undefined4 *)(this + 0x20) = 0x29e68;
  pthread_mutex_destroy((pthread_mutex_t *)(this + 4));
  *(undefined ***)this = &PTR___cxa_pure_virtual_00029c58;
  *(undefined **)(this + 0x20) = &DAT_00029c88;
  android::RefBase::~RefBase((RefBase *)(this + 0x20));
  return this;
}
