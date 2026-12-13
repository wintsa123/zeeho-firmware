// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x1bbdc
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* virtual thunk to android::BpInterface<videoin::IVideoInCallback>::~BpInterface() */

void __thiscall
android::BpInterface<videoin::IVideoInCallback>::~BpInterface
          (BpInterface<videoin::IVideoInCallback> *this)

{
  ~BpInterface(this + *(int *)(*(int *)this + -0xc));
  return;
}
