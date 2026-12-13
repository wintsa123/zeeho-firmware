// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x1b05e
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to android::BpInterface<videoin::IVideoIn>::~BpInterface() */

void __thiscall
android::BpInterface<videoin::IVideoIn>::~BpInterface(BpInterface<videoin::IVideoIn> *this)

{
  ~BpInterface(this + -4);
  return;
}
