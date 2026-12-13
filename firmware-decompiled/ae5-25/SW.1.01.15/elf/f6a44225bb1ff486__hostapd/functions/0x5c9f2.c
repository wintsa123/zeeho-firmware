// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_0005c9f2
// 地址：0x5c9f2
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0005c9f2(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  FUN_00033614(*(undefined4 *)(param_1 + 0x38));
  free(*(void **)(param_1 + 0x34));
  free(*(void **)(param_1 + 0x60));
  FUN_00033632(param_1,100);
  return;
}
