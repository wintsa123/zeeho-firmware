// 功能：保存蓝牙地址字段并标记产测反馈已就绪。
// 名称：FUN_08038ab4
// 地址：0x8038ab4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08038ab4(undefined4 *param_1)

{
  _DAT_20007978 = *param_1;
  _DAT_2000797c = *(undefined2 *)(param_1 + 1);
  DAT_2000797e = 1;
  return;
}
