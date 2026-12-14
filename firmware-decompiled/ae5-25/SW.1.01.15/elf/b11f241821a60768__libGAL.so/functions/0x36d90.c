// 功能：实现 gcoOS_UnmapUserMemory：处理相关业务逻辑；调用 gcoOS_DeviceControl。
// 名称：gcoOS_UnmapUserMemory
// 地址：0x36d90
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

uint gcoOS_UnmapUserMemory
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  uint uVar1;
  undefined4 local_150 [8];
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;

  local_150[0] = 0xc;
  local_11c = param_5;
  local_12c = 0;
  local_124 = 0;
  local_130 = param_2;
  local_128 = param_3;
  local_120 = param_4;
  uVar1 = gcoOS_DeviceControl(0,30000,local_150,0x140,local_150,0x140);
  return uVar1 & (int)uVar1 >> 0x1f;
}
