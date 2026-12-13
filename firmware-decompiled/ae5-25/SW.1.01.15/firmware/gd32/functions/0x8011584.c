// 功能：功能未能确认；检查条件 param_2 == 1。
// 名称：FUN_08011584
// 地址：0x8011584
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08011584(int param_1,int param_2,uint param_3)

{
  if (param_2 == 1) {
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & 0xfff1ffff;
    *(uint *)(param_1 + 8) = param_3 | *(uint *)(param_1 + 8);
    return;
  }
  if (param_2 == 2) {
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & 0xffff8fff;
    *(uint *)(param_1 + 8) = param_3 | *(uint *)(param_1 + 8);
    return;
  }
  return;
}
