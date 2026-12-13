// 功能：调用 memset 按字节填充内存。
// 名称：FUN_000126d0
// 地址：0x126d0
// 组件：mm_daemon
// 反编译器：Ghidra 12.2

int FUN_000126d0(int *param_1)

{
  memset((void *)param_1[2],0,0x800);
  ioctl(*param_1,0xc0046402,param_1[2]);
  return param_1[2];
}
