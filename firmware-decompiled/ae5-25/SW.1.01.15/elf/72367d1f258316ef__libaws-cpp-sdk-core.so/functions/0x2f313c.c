// 功能：通过过程链接表转发对 std::pair::pair 的调用。
// 名称：pair<int,std::__cxx11::string,true>
// 地址：0x2f313c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::pair<int_const,std::__cxx11::string>::pair<int,std::__cxx11::string,true>
          (pair<int_const,std::__cxx11::string> *this,pair *param_1)

{
  pair<int,std::__cxx11::string,true>(this,param_1);
  return;
}
