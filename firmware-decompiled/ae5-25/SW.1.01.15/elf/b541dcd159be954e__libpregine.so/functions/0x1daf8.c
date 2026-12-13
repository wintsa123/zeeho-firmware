// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：SOBJ_Get_Vod_pfForceStop
// 地址：0x1daf8
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 SOBJ_Get_Vod_pfForceStop(int param_1,undefined4 *param_2)

{
  if (param_1 == 0) {
    return 0xfffffffa;
  }
  if (*(int *)(*(int *)(param_1 + 0x2310) + 0x24) == 0) {
    *param_2 = 0;
    return 0;
  }
  *param_2 = 1;
  return 0;
}
