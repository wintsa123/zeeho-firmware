// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_00033dca
// 地址：0x33dca
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00033dca(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  memset(*(void **)(param_1 + 8),0,*(size_t *)(param_1 + 4));
  FUN_00033dac(param_1);
  return;
}
