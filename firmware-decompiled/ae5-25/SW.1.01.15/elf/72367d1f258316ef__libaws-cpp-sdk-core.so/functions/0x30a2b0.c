// 功能：通过过程链接表转发对 std::error_code::category 的调用。
// 名称：category
// 地址：0x30a2b0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall std::error_code::category(error_code *this)

{
  category(this);
  return;
}
