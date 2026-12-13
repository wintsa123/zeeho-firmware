// 功能：功能未能确认；可见对 gcoOS_DeviceControl 的调用。
// 名称：gcoOS_CreateSignal
// 地址：0x37664
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int gcoOS_CreateSignal(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 local_158 [8];
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;

  local_158[0] = 0x10;
  local_138 = 0;
  local_130 = param_2;
  iVar1 = gcoOS_DeviceControl(0,30000,local_158,0x140,local_158,0x140);
  if (-1 < iVar1) {
    iVar1 = 0;
    *param_3 = local_134;
  }
  return iVar1;
}
