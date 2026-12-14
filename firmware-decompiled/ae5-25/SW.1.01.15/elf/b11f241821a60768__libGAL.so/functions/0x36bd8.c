// 功能：实现 gcoOS_FreeVideoMemory：清理、释放相关资源或注销对象；调用 gcoHAL_GetHardwareType、gcoHAL_SetHardwareType、gcoOS_DeviceControl、gcoHAL_ScheduleEvent、gcoHAL_Commit，操作全局量 LAB_00036c7a，根据条件分支处理，返回处理结果。
// 名称：gcoOS_FreeVideoMemory
// 地址：0x36bd8
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int gcoOS_FreeVideoMemory(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_164;
  undefined4 local_160 [2];
  int local_158;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  int local_134;

  gcoHAL_GetHardwareType(0,&local_164);
  gcoHAL_SetHardwareType(0,1);
  local_160[0] = 8;
  local_140 = param_2;
  iVar1 = gcoOS_DeviceControl(0,30000,local_160,0x140,local_160,0x140);
  if (-1 < iVar1) {
    local_160[0] = 0xe;
    local_138 = 6;
    local_134 = 1;
    local_13c = 0;
    local_140 = param_2;
    iVar1 = gcoOS_DeviceControl(0,30000,local_160,0x140,local_160,0x140);
    if ((-1 < iVar1) && (iVar1 = local_158, -1 < local_158)) {
      if (local_134 != 0) {
        local_134 = 0;
        iVar1 = gcoHAL_ScheduleEvent(0,local_160);
        if ((iVar1 < 0) || (iVar1 = gcoHAL_Commit(0,0), iVar1 < 0)) goto LAB_00036c7a;
      }
      gcoHAL_SetHardwareType(0,local_164);
      return 0;
    }
  }
LAB_00036c7a:
  gcoHAL_SetHardwareType(0,local_164);
  return iVar1;
}
