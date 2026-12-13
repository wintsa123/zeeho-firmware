// 功能：构造 SPUsbHostCallbackWapper 对象。
// 名称：SPUsbHostCallbackWapper
// 地址：0x17aae
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* sp_usb::SPUsbHostCallbackWapper::SPUsbHostCallbackWapper() */

SPUsbHostCallbackWapper * __thiscall
sp_usb::SPUsbHostCallbackWapper::SPUsbHostCallbackWapper(SPUsbHostCallbackWapper *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0x20)) = in_r1[1];
  *(int *)(this + *(int *)(*(int *)this + -0xc)) = in_r1[2];
  pthread_mutex_init((pthread_mutex_t *)(this + 4),(pthread_mutexattr_t *)0x0);
  *(undefined4 *)(this + 0x1c) = 0;
  return this;
}
