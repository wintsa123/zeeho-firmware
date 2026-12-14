// 功能：实现 gcoOS_WaitSignal：执行同步、等待或加解锁操作；调用 gcoOS_DeviceControl。
// 名称：gcoOS_WaitSignal
// 地址：0x376ec
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

void gcoOS_WaitSignal(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_150 [8];
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_124;

  local_150[0] = 0x10;
  local_130 = 3;
  local_12c = param_2;
  local_124 = param_3;
  gcoOS_DeviceControl(0,30000,local_150,0x140,local_150,0x140);
  return;
}
