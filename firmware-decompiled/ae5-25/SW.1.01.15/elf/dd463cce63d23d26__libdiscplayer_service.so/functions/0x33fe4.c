// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x33fe4
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* virtual thunk to android::BpInterface<spdiscplayer::IDiscPlayer>::~BpInterface() */

void __thiscall
android::BpInterface<spdiscplayer::IDiscPlayer>::~BpInterface
          (BpInterface<spdiscplayer::IDiscPlayer> *this)

{
  ~BpInterface(this + *(int *)(*(int *)this + -0xc));
  return;
}
