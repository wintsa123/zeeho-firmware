// 功能：通过过程链接表转发对 Aws::MakeShared 的调用。
// 名称：MakeShared<std::__cxx11::stringstream,char_const(&)[1]>
// 地址：0x2f8cd4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::MakeShared<std::__cxx11::stringstream,char_const(&)[1]>(Aws *this,char *param_1,char *param_2)

{
  MakeShared<std::__cxx11::stringstream,char_const(&)[1]>(this,param_1,param_2);
  return;
}
