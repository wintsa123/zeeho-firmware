// 功能：安装两张状态机配置表并通过 0x8020e20 提交初始事件 0。
// 名称：FUN_08021300
// 地址：0x8021300
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08021300(void)

{
  _DAT_20005574 = &DAT_0805c0d4;
  _DAT_2000556c = &DAT_0805c21c;
  FUN_08020e20(0);
  return;
}
