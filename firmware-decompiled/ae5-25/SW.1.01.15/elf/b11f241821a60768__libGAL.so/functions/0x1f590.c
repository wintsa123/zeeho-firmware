// 功能：实现 gcoHAL_SetHardwareType：设置、写入或发送数据；调用 gcoOS_GetTLS、gcoOS_DebugStatus2Name，操作全局量 DAT_00055528，根据条件分支处理，返回处理结果。
// 名称：gcoHAL_SetHardwareType
// 地址：0x1f590
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int gcoHAL_SetHardwareType(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *local_14;

  DAT_00055528 = DAT_00055528 + 1;
  iVar1 = gcoOS_GetTLS(&local_14);
  if (iVar1 < 0) {
    gcoOS_DebugStatus2Name();
    DAT_00055528 = DAT_00055528 + 1;
    return iVar1;
  }
  DAT_00055528 = DAT_00055528 + 1;
  *local_14 = param_2;
  return 0;
}
