// 功能：功能未能确认；写入全局状态 0x20005634、0x20005638；可见更新备份索引状态。
// 名称：FUN_08026614
// 地址：0x8026614
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_08026614(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _DAT_20005634 = *param_1;
  _DAT_20005638 = param_1[1];
  _DAT_2000563c = param_1[2];
  _DAT_20005640 = param_1[3];
  _DAT_20005644 = param_1[4];
  _DAT_20005648 = param_1[5];
  _DAT_2000564c = param_1[6];
  _DAT_20005650 = param_1[7];
  FUN_0802593c(0,3,_DAT_2000564c,_DAT_20005650,param_4);
  FUN_080240ac(3,3,param_2);
  return 1;
}
