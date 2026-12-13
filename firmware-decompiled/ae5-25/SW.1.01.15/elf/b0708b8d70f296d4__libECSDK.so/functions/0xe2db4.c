// 功能：通过过程链接表转发对 std::system_error::~system_error 的调用。
// 名称：~system_error
// 地址：0xe2db4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall std::system_error::~system_error(system_error *this)

{
  ~system_error(this);
  return;
}
