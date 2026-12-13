// 功能：通过过程链接表转发对 TransCaller::~TransCaller 的调用。
// 名称：~TransCaller
// 地址：0x12e9c
// 组件：libxrpc.so
// 反编译器：Ghidra 12.2

void __thiscall TransCaller::~TransCaller(TransCaller *this)

{
  ~TransCaller(this);
  return;
}
