// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：FUN_08011974
// 地址：0x8011974
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08011974(int param_1,int param_2)

{
  if (param_2 == 0) {
    *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 0x20;
    return;
  }
  if (param_2 == 1) {
    *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) | 0x20;
  }
  return;
}
