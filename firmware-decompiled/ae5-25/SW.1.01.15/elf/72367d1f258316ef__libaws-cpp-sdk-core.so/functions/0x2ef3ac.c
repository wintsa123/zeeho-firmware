// 功能：通过过程链接表转发对 std::pair::pair 的调用。
// 名称：pair<std::__cxx11::string_const,std::__cxx11::string,true>
// 地址：0x2ef3ac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::pair<std::__cxx11::string_const,std::__cxx11::string>::
pair<std::__cxx11::string_const,std::__cxx11::string,true>
          (pair<std::__cxx11::string_const,std::__cxx11::string> *this,string *param_1,
          string *param_2)

{
  pair<std::__cxx11::string_const,std::__cxx11::string,true>(this,param_1,param_2);
  return;
}
