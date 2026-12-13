// 功能：构造 pair 对象。
// 名称：pair<int,std::pair<char_const*,char_const*>,true>
// 地址：0x3b470a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::pair<int, std::pair<std::__cxx11::string, std::__cxx11::string > >::pair<int, std::pair<char
   const*, char const*>, true>(int&&, std::pair<char const*, char const*>&&) */

pair<int,std::pair<std::__cxx11::string,std::__cxx11::string>> * __thiscall
std::pair<int,std::pair<std::__cxx11::string,std::__cxx11::string>>::
pair<int,std::pair<char_const*,char_const*>,true>
          (pair<int,std::pair<std::__cxx11::string,std::__cxx11::string>> *this,int *param_1,
          pair *param_2)

{
  int *piVar1;
  pair *ppVar2;

  piVar1 = forward<int>((type *)param_1);
  *(int *)this = *piVar1;
  ppVar2 = forward<std::pair<char_const*,char_const*>>((type *)param_2);
  pair<std::__cxx11::string,std::__cxx11::string>::pair<char_const*,char_const*,true>
            ((pair<std::__cxx11::string,std::__cxx11::string> *)(this + 4),ppVar2);
  return this;
}
