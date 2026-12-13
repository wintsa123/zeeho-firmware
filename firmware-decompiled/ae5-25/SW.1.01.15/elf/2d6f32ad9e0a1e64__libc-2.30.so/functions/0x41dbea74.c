// 功能：返回表达式 (*param_1 & 4) == 0 的值。
// 名称：__freadable
// 地址：0x41dbea74
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

bool __freadable(uint *param_1)

{
  return (*param_1 & 4) == 0;
}
