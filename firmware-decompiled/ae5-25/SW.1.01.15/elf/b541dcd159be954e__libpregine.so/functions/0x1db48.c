// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：SOBJ_Set_SOBJData_NULL
// 地址：0x1db48
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 SOBJ_Set_SOBJData_NULL(int param_1)

{
  if (param_1 == 0) {
    return 0xfffffffa;
  }
  if (gpSecondarySobj == param_1) {
    gpSecondarySobj = 0;
    return 0;
  }
  if (gpPrimarySobj == param_1) {
    gpPrimarySobj = 0;
    return 0;
  }
  return 0;
}
