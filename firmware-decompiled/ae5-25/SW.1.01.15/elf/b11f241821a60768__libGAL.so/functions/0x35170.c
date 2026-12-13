// 功能：将 param_1 写入 DAT_00055690。
// 名称：gcoOS_SetDebugLevel
// 地址：0x35170
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

void gcoOS_SetDebugLevel(undefined4 param_1)

{
  DAT_00055690 = param_1;
  return;
}
