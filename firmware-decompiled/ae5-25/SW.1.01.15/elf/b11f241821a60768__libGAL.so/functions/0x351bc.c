// 功能：功能未能确认；可见将 param_1 写入 DAT_00055690 的操作。
// 名称：gcoOS_SetDebugLevelZone
// 地址：0x351bc
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

void gcoOS_SetDebugLevelZone(undefined4 param_1,uint param_2)

{
  DAT_00055690 = param_1;
  *(uint *)(&DAT_00055694 + (param_2 >> 0x1c) * 4) = param_2;
  return;
}
