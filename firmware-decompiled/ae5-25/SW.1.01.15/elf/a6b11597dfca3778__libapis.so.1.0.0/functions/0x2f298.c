// 功能：通过过程链接表转发对 std::endl 的调用。
// 名称：endl<char,std::char_traits<char>>
// 地址：0x2f298
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ostream * std::endl<char,std::char_traits<char>>(ostream *param_1)

{
  ostream *poVar1;

  poVar1 = endl<char,std::char_traits<char>>(param_1);
  return poVar1;
}
