// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x1b03a
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* android::BpInterface<videoin::IVideoIn>::~BpInterface() */

BpInterface<videoin::IVideoIn> * __thiscall
android::BpInterface<videoin::IVideoIn>::~BpInterface(BpInterface<videoin::IVideoIn> *this)

{
  ~BpInterface(this);
  operator_delete(this,0x1c);
  return this;
}
