// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x17148
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to android::BpInterface<splog::ILogService>::~BpInterface() */

void __thiscall
android::BpInterface<splog::ILogService>::~BpInterface(BpInterface<splog::ILogService> *this)

{
  ~BpInterface(this + -4);
  return;
}
