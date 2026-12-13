// 功能：通过过程链接表转发对 Aws::NewArray 的调用。
// 名称：NewArray<std::__cxx11::string>
// 地址：0x2f9934
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

string * Aws::NewArray<std::__cxx11::string>(uint param_1,char *param_2)

{
  string *psVar1;

  psVar1 = NewArray<std::__cxx11::string>(param_1,param_2);
  return psVar1;
}
