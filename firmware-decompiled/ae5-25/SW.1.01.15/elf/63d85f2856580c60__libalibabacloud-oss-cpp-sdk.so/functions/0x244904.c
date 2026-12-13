// 功能：由两个实参构造 pair 对象。
// 名称：make_pair<char,char>
// 地址：0x244904
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::pair<std::__decay_and_strip<char>::__type, std::__decay_and_strip<char>::__type>
   std::make_pair<char, char>(char&&, char&&) */

undefined2 std::make_pair<char,char>(char *param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;
  undefined2 local_14 [4];

  pcVar1 = forward<char>((type *)param_1);
  pcVar2 = forward<char>((type *)param_2);
  pair<char,char>::pair<char,char,true>((pair<char,char> *)local_14,pcVar1,pcVar2);
  return local_14[0];
}
