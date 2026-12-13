// 功能：功能未能确认；检查条件 param_1[4] != 0。
// 名称：FUN_00024fc8
// 地址：0x24fc8
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 * FUN_00024fc8(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;

  *param_1 = &DAT_0003fd18;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  iVar1 = param_2[1];
  param_1[3] = *param_2;
  if (iVar1 != 0) {
    FUN_0002304c(iVar1);
  }
  if (param_1[4] != 0) {
    FUN_00022d20();
  }
  param_1[4] = iVar1;
  return param_1;
}
