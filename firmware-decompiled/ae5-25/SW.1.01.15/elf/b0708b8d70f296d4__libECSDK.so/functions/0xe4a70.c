// 功能：通过过程链接表转发对 std::exception::~exception 的调用。
// 名称：~exception
// 地址：0xe4a70
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall std::exception::~exception(exception *this)

{
  ~exception(this);
  return;
}
