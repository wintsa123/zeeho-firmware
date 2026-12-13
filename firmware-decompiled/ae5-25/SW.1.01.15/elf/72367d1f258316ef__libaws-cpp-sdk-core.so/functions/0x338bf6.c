// 功能：构造 pair 对象。
// 名称：pair<int,std::__cxx11::string,true>
// 地址：0x338bf6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::pair<int const, std::__cxx11::string >::pair<int, std::__cxx11::string, true>(std::pair<int,
   std::__cxx11::string >&&) */

pair<int_const,std::__cxx11::string> * __thiscall
std::pair<int_const,std::__cxx11::string>::pair<int,std::__cxx11::string,true>
          (pair<int_const,std::__cxx11::string> *this,pair *param_1)

{
  int *piVar1;
  string *psVar2;

  piVar1 = forward<int>((type *)param_1);
  *(int *)this = *piVar1;
  psVar2 = forward<std::__cxx11::string>((type *)(param_1 + 4));
  std::__cxx11::string::string((string *)(this + 4),psVar2);
  return this;
}
