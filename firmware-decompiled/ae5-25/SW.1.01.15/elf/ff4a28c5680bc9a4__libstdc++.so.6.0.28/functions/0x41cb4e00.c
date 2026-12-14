// 功能：实现 xsputn：处理相关业务逻辑；调用 fd、FUN_41cb4c90，返回处理结果。
// 名称：xsputn
// 地址：0x41cb4e00
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__basic_file<char>::xsputn(char const*, int) */

void std::__basic_file<char>::xsputn(char *param_1,int param_2)

{
  undefined4 uVar1;

  uVar1 = fd((__basic_file<char> *)param_1);
  FUN_41cb4c90(uVar1,param_2);
  return;
}
