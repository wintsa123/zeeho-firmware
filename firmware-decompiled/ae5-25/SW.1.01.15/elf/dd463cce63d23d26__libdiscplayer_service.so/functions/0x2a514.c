// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x2a514
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* virtual thunk to android::BpInterface<spdiscplayer::IDiscPlayerCallback>::~BpInterface() */

void __thiscall
android::BpInterface<spdiscplayer::IDiscPlayerCallback>::~BpInterface
          (BpInterface<spdiscplayer::IDiscPlayerCallback> *this)

{
  ~BpInterface(this + *(int *)(*(int *)this + -0xc));
  return;
}
