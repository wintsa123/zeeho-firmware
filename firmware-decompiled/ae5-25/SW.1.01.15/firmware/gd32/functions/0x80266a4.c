// 功能：功能未能确认；写入全局状态 0x20005654、0x20005658；可见更新备份索引状态。
// 名称：FUN_080266a4
// 地址：0x80266a4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_080266a4(undefined4 *param_1)

{
  _DAT_20005654 = *param_1;
  _DAT_20005658 = param_1[1];
  _DAT_2000565c = param_1[2];
  _DAT_20005660 = param_1[3];
  _DAT_20005664 = param_1[4];
  _DAT_20005668 = param_1[5];
  _DAT_2000566c = param_1[6];
  _DAT_20005670 = param_1[7];
  FUN_0802593c(0,3);
  FUN_080240ac(5,3,1);
  return 1;
}
