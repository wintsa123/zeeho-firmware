// 功能：实现 gcoHAL_WriteShBuffer：设置、写入或发送数据；调用 gcoOS_DeviceControl、gcoOS_DebugStatus2Name，操作全局量 DAT_00055504，返回处理结果。
// 名称：gcoHAL_WriteShBuffer
// 地址：0x1b038
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoHAL_WriteShBuffer(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 local_158 [8];
  undefined4 local_138;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;

  DAT_00055504 = DAT_00055504 + 1;
  local_158[0] = 0x3e;
  local_138 = 3;
  local_12c = 0;
  local_124 = 0;
  local_130 = param_1;
  local_128 = param_2;
  local_120 = param_3;
  uVar1 = gcoOS_DeviceControl(0,30000,local_158,0x140,local_158,0x140);
  gcoOS_DebugStatus2Name();
  DAT_00055504 = DAT_00055504 + 1;
  return uVar1;
}
