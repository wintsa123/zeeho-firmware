// 功能：实现 gcoOS_FreeContiguous：清理、释放相关资源或注销对象；调用 gcoOS_DeviceControl。
// 名称：gcoOS_FreeContiguous
// 地址：0x36abc
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

uint gcoOS_FreeContiguous
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 local_158 [8];
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_128;
  undefined4 local_124;

  local_158[0] = 5;
  local_134 = 0;
  local_124 = 0;
  local_138 = param_4;
  local_130 = param_2;
  local_128 = param_3;
  uVar1 = gcoOS_DeviceControl(0,30000,local_158,0x140,local_158,0x140);
  return uVar1 & (int)uVar1 >> 0x1f;
}
