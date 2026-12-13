// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x241ce
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* virtual thunk to android::BpInterface<spfileplayer::IFilePlayerCallback>::~BpInterface() */

void __thiscall
android::BpInterface<spfileplayer::IFilePlayerCallback>::~BpInterface
          (BpInterface<spfileplayer::IFilePlayerCallback> *this)

{
  ~BpInterface(this + *(int *)(*(int *)this + -0xc));
  return;
}
