// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：FUN_08011452
// 地址：0x8011452
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08011452(int param_1,int param_2)

{
  if (param_2 == 0) {
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & 0xfffff7ff;
    return;
  }
  *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x800;
  return;
}
