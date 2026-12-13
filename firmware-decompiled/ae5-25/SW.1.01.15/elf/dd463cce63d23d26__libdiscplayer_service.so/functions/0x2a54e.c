// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x2a54e
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to android::BpInterface<spdiscplayer::IDiscPlayerCallback>::~BpInterface() */

void __thiscall
android::BpInterface<spdiscplayer::IDiscPlayerCallback>::~BpInterface
          (BpInterface<spdiscplayer::IDiscPlayerCallback> *this)

{
  ~BpInterface(this + -4);
  return;
}
