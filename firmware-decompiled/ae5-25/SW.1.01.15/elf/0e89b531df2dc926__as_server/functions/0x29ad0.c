// 功能：功能未能确认；检查条件 param_1[4] != 0。
// 名称：FUN_00029ad0
// 地址：0x29ad0
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 * FUN_00029ad0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00029ad0_1_00057930;
  param_1[1] = &PTR_LAB_00029b00_1_00057954;
  if (param_1[4] != 0) {
    FUN_0003a990(param_1[6],param_1[4],param_1[7]);
  }
  return param_1;
}
