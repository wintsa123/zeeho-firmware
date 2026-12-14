// 功能：实现 gcoOS_SetDebugZone：输出日志或调试信息；操作全局量 DAT_00055694。
// 名称：gcoOS_SetDebugZone
// 地址：0x35190
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

void gcoOS_SetDebugZone(uint param_1)

{
  *(uint *)(&DAT_00055694 + (param_1 >> 0x1c) * 4) = param_1;
  return;
}
