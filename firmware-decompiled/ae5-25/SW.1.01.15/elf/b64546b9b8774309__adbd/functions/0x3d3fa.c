// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：FUN_0003d3fa
// 地址：0x3d3fa
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0003d3fa(int param_1)

{
  if (param_1 != 0) {
    if (*(int *)(param_1 + 4) != 0) {
      memset(*(void **)(param_1 + 4),0,*(size_t *)(param_1 + 8));
      FUN_0002a054(*(undefined4 *)(param_1 + 4));
    }
    FUN_0002a054(param_1);
  }
  return;
}
