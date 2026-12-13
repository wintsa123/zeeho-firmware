// 功能：通过过程链接表转发对 std::pair::pair 的调用。
// 名称：pair<int_const&>
// 地址：0x2fe368
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall std::pair<int_const,std::__cxx11::string>::pair<int_const&>(void)

{
  pair<int_const&>();
  return;
}
