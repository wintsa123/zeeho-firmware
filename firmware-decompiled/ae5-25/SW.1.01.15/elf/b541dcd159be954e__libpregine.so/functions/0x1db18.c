// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：SOBJ_Set_Vod_pfForceStop
// 地址：0x1db18
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 SOBJ_Set_Vod_pfForceStop(int param_1)

{
  if (param_1 == 0) {
    return 0xfffffffa;
  }
  (**(code **)(*(int *)(param_1 + 0x2310) + 0x24))(*(undefined4 *)(*(int *)(param_1 + 0x2310) + 8));
  return 0;
}
