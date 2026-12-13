// 功能：返回表达式 param_2->__ctype_b[param_1] & 0x100 的值。
// 名称：isupper_l
// 地址：0x41d92aec
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int isupper_l(int param_1,__locale_t param_2)

{
  return param_2->__ctype_b[param_1] & 0x100;
}
