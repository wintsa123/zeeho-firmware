// 功能：析构 TransNotifier 对象。
// 名称：~TransNotifier
// 地址：0x15c98
// 组件：libxrpc.so
// 反编译器：Ghidra 12.2

/* TransNotifier::~TransNotifier() */

TransNotifier * __thiscall TransNotifier::~TransNotifier(TransNotifier *this)

{
  ~TransNotifier(this);
  operator_delete(this,0x10);
  return this;
}
