// 功能：通过过程链接表转发对 std::condition_variable::~condition_variable 的调用。
// 名称：~condition_variable
// 地址：0x16dbac
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall std::condition_variable::~condition_variable(condition_variable *this)

{
  ~condition_variable(this);
  return;
}
