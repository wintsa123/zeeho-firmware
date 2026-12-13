// 功能：通过过程链接表转发对 std::ios::~ios 的调用。
// 名称：~ios
// 地址：0x2fd984
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall std::ios::~ios(ios *this)

{
  ~ios(this);
  return;
}
