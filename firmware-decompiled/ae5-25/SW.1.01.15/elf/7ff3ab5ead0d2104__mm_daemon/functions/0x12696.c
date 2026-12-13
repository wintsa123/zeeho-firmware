// 功能：调用 memset 按字节填充内存。
// 名称：FUN_00012696
// 地址：0x12696
// 组件：mm_daemon
// 反编译器：Ghidra 12.2

int FUN_00012696(int *param_1)

{
  memset((void *)param_1[1],0,0xe2c);
  ioctl(*param_1,0xc0046401,param_1[1]);
  return param_1[1];
}
