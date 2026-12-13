// 功能：析构 SPUsbHostCallbackWapper 对象。
// 名称：~SPUsbHostCallbackWapper
// 地址：0x17be4
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00017b68) */
/* WARNING: Removing unreachable block (ram,0x00017b56) */
/* WARNING: Removing unreachable block (ram,0x00017b5e) */
/* WARNING: Removing unreachable block (ram,0x00017b3c) */
/* sp_usb::SPUsbHostCallbackWapper::~SPUsbHostCallbackWapper() */

SPUsbHostCallbackWapper * __thiscall
sp_usb::SPUsbHostCallbackWapper::~SPUsbHostCallbackWapper(SPUsbHostCallbackWapper *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0x20)) = in_r1[1];
  *(int *)(this + *(int *)(*(int *)this + -0xc)) = in_r1[2];
  pthread_mutex_destroy((pthread_mutex_t *)(this + 4));
  return this;
}
