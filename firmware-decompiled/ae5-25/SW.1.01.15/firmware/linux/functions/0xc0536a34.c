// 功能：将调用转交给 match_number。
// 名称：match_octal
// 地址：0xc0536a34
// 组件：Linux
// 反编译器：Ghidra 12.2

void match_octal(undefined4 param_1,undefined4 param_2)

{
  match_number(param_1,param_2,8);
  return;
}
