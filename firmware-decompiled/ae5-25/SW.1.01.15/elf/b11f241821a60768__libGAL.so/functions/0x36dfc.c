// 功能：内部函数：作为内部辅助例程执行数据处理；调用 gcoOS_DeviceControl，返回处理结果。
// 名称：FUN_00036dfc
// 地址：0x36dfc
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

uint FUN_00036dfc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 local_158 [8];
  undefined4 local_138;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;

  local_158[0] = 0x23;
  local_124 = 0;
  local_11c = 0;
  local_138 = param_4;
  local_128 = param_2;
  local_120 = param_3;
  local_118 = param_1;
  uVar1 = gcoOS_DeviceControl(0,30000,local_158,0x140,local_158,0x140);
  return uVar1 & (int)uVar1 >> 0x1f;
}
