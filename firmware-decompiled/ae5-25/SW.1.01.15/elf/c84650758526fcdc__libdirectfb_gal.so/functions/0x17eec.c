// 功能：内部函数：作为内部辅助例程执行数据处理；调用 gcoHAL_GetHardwareType、gcoHAL_SetHardwareType、_FlushPendingPrimitives、gco2D_Flush、gco2D_Commit，操作全局量 LAB_00017f2a，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00017eec
// 地址：0x17eec
// 组件：libdirectfb_gal.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00017eec(int param_1,undefined4 param_2)

{
  int iVar1;
  int local_14;

  local_14 = 0;
  if (*(char *)(param_1 + 0x208) == '\0') {
    return 0;
  }
  gcoHAL_GetHardwareType(0,&local_14);
  gcoHAL_SetHardwareType(0,2);
  iVar1 = _FlushPendingPrimitives(param_1,param_2);
  if ((iVar1 < 0) || (iVar1 = gco2D_Flush(*(undefined4 *)(param_1 + 0x10)), iVar1 < 0)) {
    if (local_14 == 2) {
      return 0x192fa3a9;
    }
  }
  else {
    iVar1 = gco2D_Commit(*(undefined4 *)(param_1 + 0x10),1);
    if (local_14 == 2) goto LAB_00017f2a;
  }
  gcoHAL_SetHardwareType(0);
LAB_00017f2a:
  if (iVar1 < 0) {
    return 0x192fa3a9;
  }
  *(undefined1 *)(param_1 + 0x208) = 0;
  return 0;
}
