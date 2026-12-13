// 功能：通过过程链接表转发对 TransNotifier::~TransNotifier 的调用。
// 名称：~TransNotifier
// 地址：0x12ee8
// 组件：libxrpc.so
// 反编译器：Ghidra 12.2

void __thiscall TransNotifier::~TransNotifier(TransNotifier *this)

{
  ~TransNotifier(this);
  return;
}
