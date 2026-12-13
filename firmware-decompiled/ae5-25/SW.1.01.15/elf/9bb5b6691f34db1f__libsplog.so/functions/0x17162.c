// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x17162
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* virtual thunk to android::BpInterface<splog::ILogService>::~BpInterface() */

void __thiscall
android::BpInterface<splog::ILogService>::~BpInterface(BpInterface<splog::ILogService> *this)

{
  ~BpInterface(this + *(int *)(*(int *)this + -0xc));
  return;
}
