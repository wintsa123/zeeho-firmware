// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xb50 处的操作。
// 名称：FUN_000525dc
// 地址：0x525dc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000525dc(int param_1)

{
  int *piVar1;

  piVar1 = *(int **)(*(int *)(param_1 + 0xa74) + 0x28);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(*piVar1 + 0x66c) = 0;
  }
  FUN_00060f94(*(undefined4 *)(param_1 + 0xb50));
  *(undefined4 *)(param_1 + 0xb50) = 0;
  *(undefined4 *)(param_1 + 0xa78) = 0;
  *(undefined4 *)(param_1 + 0xa7c) = 0;
  *(undefined4 *)(param_1 + 0xa80) = 0;
  *(undefined4 *)(param_1 + 0xce0) = 0;
  return;
}
