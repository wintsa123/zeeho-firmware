// 功能：实现 gcoOS_UnmapSignal：执行同步、等待或加解锁操作；调用 gcoOS_DeviceControl。
// 名称：gcoOS_UnmapSignal
// 地址：0x3774c
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

void gcoOS_UnmapSignal(undefined4 param_1)

{
  undefined4 local_150 [8];
  undefined4 local_130;
  undefined4 local_12c;

  local_150[0] = 0x10;
  local_130 = 5;
  local_12c = param_1;
  gcoOS_DeviceControl(0,30000,local_150,0x140,local_150,0x140);
  return;
}
