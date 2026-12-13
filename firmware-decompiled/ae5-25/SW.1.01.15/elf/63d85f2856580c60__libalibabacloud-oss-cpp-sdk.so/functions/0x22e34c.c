// 功能：构造 pair 对象。
// 名称：pair<char,char,true>
// 地址：0x22e34c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::pair<char, char>::pair<char, char, true>(char&&, char&&) */

pair<char,char> * __thiscall
std::pair<char,char>::pair<char,char,true>(pair<char,char> *this,char *param_1,char *param_2)

{
  pair<char,char> *ppVar1;

  ppVar1 = (pair<char,char> *)forward<char>((type *)param_1);
  *this = *ppVar1;
  ppVar1 = (pair<char,char> *)forward<char>((type *)param_2);
  this[1] = *ppVar1;
  return this;
}
