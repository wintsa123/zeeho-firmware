// 功能：返回表达式 (*param_1 & 8) == 0 的值。
// 名称：__fwritable
// 地址：0x41dbea84
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

bool __fwritable(uint *param_1)

{
  return (*param_1 & 8) == 0;
}
