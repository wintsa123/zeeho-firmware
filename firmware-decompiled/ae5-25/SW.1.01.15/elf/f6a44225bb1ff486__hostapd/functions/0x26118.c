// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_00026118
// 地址：0x26118
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00026118(int param_1,undefined1 param_2)

{
  if (param_1 == 0) {
    return;
  }
  *(undefined1 *)(*(int *)(param_1 + 0xe4) + 8) = param_2;
  FUN_000394f4();
  return;
}
