// 功能：实现 gcoOS_WriteRegister：初始化、分配或创建对象并建立所需关联；调用 gcoOS_DeviceControl，返回处理结果。
// 名称：gcoOS_WriteRegister
// 地址：0x371e4
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

uint gcoOS_WriteRegister(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 local_150 [8];
  undefined4 local_130;
  undefined4 local_12c;

  local_150[0] = 0x16;
  local_130 = param_2;
  local_12c = param_3;
  uVar1 = gcoOS_DeviceControl(0,30000,local_150,0x140,local_150,0x140);
  return uVar1 & (int)uVar1 >> 0x1f;
}
