// 功能：实现 gco2D_ProfileEngine：处理相关业务逻辑；调用 gcoOS_DeviceControl、gcoOS_DebugStatus2Name，操作全局量 DAT_00055520，返回处理结果。
// 名称：gco2D_ProfileEngine
// 地址：0x1ddc8
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gco2D_ProfileEngine(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 local_150 [8];
  undefined4 local_130;
  undefined4 local_12c;

  DAT_00055520 = DAT_00055520 + 1;
  local_150[0] = 0x1a;
  local_12c = 0;
  local_130 = param_2;
  uVar1 = gcoOS_DeviceControl(0,30000,local_150,0x140,local_150,0x140);
  gcoOS_DebugStatus2Name();
  DAT_00055520 = DAT_00055520 + 1;
  return uVar1;
}
