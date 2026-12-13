// 功能：构造 pair 对象。
// 名称：pair<char_const*,char_const*,true>
// 地址：0x3b467a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::pair<std::__cxx11::string, std::__cxx11::string >::pair<char const*, char const*,
   true>(std::pair<char const*, char const*>&&) */

pair<std::__cxx11::string,std::__cxx11::string> * __thiscall
std::pair<std::__cxx11::string,std::__cxx11::string>::pair<char_const*,char_const*,true>
          (pair<std::__cxx11::string,std::__cxx11::string> *this,pair *param_1)

{
  char **ppcVar1;
  char *pcVar2;
  allocator aaStack_18 [4];
  allocator aaStack_14 [4];

  ppcVar1 = forward<char_const*>((type *)param_1);
  pcVar2 = *ppcVar1;
  std::allocator<char>::allocator();
  std::__cxx11::string::string((string *)this,pcVar2,aaStack_18);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
  ppcVar1 = forward<char_const*>((type *)(param_1 + 4));
  pcVar2 = *ppcVar1;
  std::allocator<char>::allocator();
  std::__cxx11::string::string((string *)(this + 0x18),pcVar2,aaStack_14);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  return this;
}
