// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_0002cbfa
// 地址：0x2cbfa
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0002cbfa(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  FUN_000202dc(*(undefined4 *)(param_1 + 0x38));
  free(*(void **)(param_1 + 0x34));
  free(*(void **)(param_1 + 0x60));
  FUN_000202fa(param_1,100);
  return;
}
