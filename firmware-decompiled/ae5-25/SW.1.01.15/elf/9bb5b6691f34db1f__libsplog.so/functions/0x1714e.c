// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x1714e
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* android::BpInterface<splog::ILogService>::~BpInterface() */

BpInterface<splog::ILogService> * __thiscall
android::BpInterface<splog::ILogService>::~BpInterface(BpInterface<splog::ILogService> *this)

{
  ~BpInterface(this);
  operator_delete(this,0x1c);
  return this;
}
