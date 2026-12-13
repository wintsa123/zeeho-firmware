// 功能：由两个实参构造 pair 对象。
// 名称：make_pair<char,char_const*&>
// 地址：0xc1166
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::pair<std::__decay_and_strip<char>::__type, std::__decay_and_strip<char const*&>::__type>
   std::make_pair<char, char const*&>(char&&, char const*&) */

char * std::make_pair<char,char_const*&>(char *param_1,char **param_2)

{
  char *pcVar1;
  char **ppcVar2;
  type *in_r2;

  pcVar1 = forward<char>((type *)param_2);
  ppcVar2 = forward<char_const*&>(in_r2);
  pair<char,char_const*>::pair<char,char_const*&,true>
            ((pair<char,char_const*> *)param_1,pcVar1,ppcVar2);
  return param_1;
}
