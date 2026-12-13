// 功能：返回表达式 (int)param_2 的值。
// 名称：do_narrow
// 地址：0x239e9c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::ctype<char>::do_narrow(char, char) const */

int std::ctype<char>::do_narrow(char param_1,char param_2)

{
  return (int)param_2;
}
