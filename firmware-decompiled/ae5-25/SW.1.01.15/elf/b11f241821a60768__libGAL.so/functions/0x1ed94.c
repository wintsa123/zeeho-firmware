// 功能：实现 gco2D_Set2DEngine：设置、写入或发送数据；调用 gcoHAL_GetHardwareType、gcoHAL_SetHardwareType、FUN_0002700c、gcoOS_DebugStatus2Name，操作全局量 DAT_00055520、DAT_0005549c，根据条件分支处理，包含循环遍历。
// 名称：gco2D_Set2DEngine
// 地址：0x1ed94
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int gco2D_Set2DEngine(int param_1)

{
  int iVar1;
  int local_1c [2];

  local_1c[0] = 0;
  DAT_00055520 = DAT_00055520 + 1;
  iVar1 = gcoHAL_GetHardwareType(0,local_1c);
  if (((-1 < iVar1) && (iVar1 = gcoHAL_SetHardwareType(0,2), -1 < iVar1)) &&
     (*(int *)(param_1 + 0x2198) == 0)) {
    iVar1 = FUN_0002700c(DAT_0005549c,1,param_1 + 0x2198);
  }
  do {
    if (local_1c[0] == 0) break;
    iVar1 = gcoHAL_SetHardwareType(0);
  } while (iVar1 < 0);
  gcoOS_DebugStatus2Name(iVar1);
  DAT_00055520 = DAT_00055520 + 1;
  return iVar1;
}
