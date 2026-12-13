// 功能：构造 SPUsbHostCallbackWapper 对象。
// 名称：SPUsbHostCallbackWapper
// 地址：0x17ad8
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* sp_usb::SPUsbHostCallbackWapper::SPUsbHostCallbackWapper() */

SPUsbHostCallbackWapper * __thiscall
sp_usb::SPUsbHostCallbackWapper::SPUsbHostCallbackWapper(SPUsbHostCallbackWapper *this)

{
  android::RefBase::RefBase((RefBase *)(this + 0x20));
  *(undefined4 *)this = 0x29e38;
  *(undefined4 *)(this + 0x20) = 0x29e68;
  pthread_mutex_init((pthread_mutex_t *)(this + 4),(pthread_mutexattr_t *)0x0);
  *(undefined4 *)(this + 0x1c) = 0;
  return this;
}
