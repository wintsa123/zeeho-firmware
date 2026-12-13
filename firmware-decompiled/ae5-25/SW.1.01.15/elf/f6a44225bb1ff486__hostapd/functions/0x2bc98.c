// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：FUN_0002bc98
// 地址：0x2bc98
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_0002bc98(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;

  if (param_1 != 0) {
    puVar1 = (undefined4 *)(param_1 + 0xe0);
    param_1 = param_1 + 0x9e;
    *param_2 = *puVar1;
  }
  return param_1;
}
