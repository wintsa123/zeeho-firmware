// 功能：析构 BnInterface 对象。
// 名称：~BnInterface
// 地址：0x1760c
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* virtual thunk to android::BnInterface<splog::ILogService>::~BnInterface() */

void __thiscall
android::BnInterface<splog::ILogService>::~BnInterface(BnInterface<splog::ILogService> *this)

{
  ~BnInterface(this + *(int *)(*(int *)this + -0xc));
  return;
}
