// 功能：实现 gcoOS_LockVideoMemory：执行同步、等待或加解锁操作；调用 gcoHAL_GetHardwareType、gcoHAL_SetHardwareType、gcoOS_DeviceControl，根据条件分支处理，读写参数对象字段。
// 名称：gcoOS_LockVideoMemory
// 地址：0x36c8c
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int gcoOS_LockVideoMemory
              (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
              undefined4 *param_5,undefined4 *param_6)

{
  int iVar1;
  undefined4 local_164;
  undefined4 local_160 [2];
  int local_158;
  int local_140;
  undefined4 local_13c;
  undefined4 local_130;
  undefined4 local_120;

  if (param_2 == 0 || (param_6 == (undefined4 *)0x0 || param_5 == (undefined4 *)0x0)) {
    iVar1 = -1;
  }
  else {
    gcoHAL_GetHardwareType(0,&local_164);
    gcoHAL_SetHardwareType(0,1);
    local_160[0] = 0xd;
    local_140 = param_2;
    local_13c = param_4;
    iVar1 = gcoOS_DeviceControl(0,30000,local_160,0x140,local_160,0x140);
    if ((-1 < iVar1) && (iVar1 = local_158, -1 < local_158)) {
      *param_5 = local_120;
      *param_6 = local_130;
      gcoHAL_SetHardwareType(0,local_164);
      return 0;
    }
    gcoHAL_SetHardwareType(0,local_164);
  }
  return iVar1;
}
