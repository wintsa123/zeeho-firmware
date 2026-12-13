// 功能：析构 BnInterface 对象。
// 名称：~BnInterface
// 地址：0x17622
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* android::BnInterface<splog::ILogService>::~BnInterface() */

BnInterface<splog::ILogService> * __thiscall
android::BnInterface<splog::ILogService>::~BnInterface(BnInterface<splog::ILogService> *this)

{
  ~BnInterface(this);
  operator_delete(this,0x18);
  return this;
}
