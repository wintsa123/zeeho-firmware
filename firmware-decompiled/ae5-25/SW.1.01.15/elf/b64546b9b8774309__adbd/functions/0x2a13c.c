// 功能：功能未能确认；函数体调用了 FUN_0002a13c、FUN_0002a054。
// 名称：FUN_0002a13c
// 地址：0x2a13c
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0002a13c(int param_1)

{
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + -1;
  if (*(int *)(param_1 + 0x18) < 1) {
    if (*(int *)(param_1 + 0x14) != 0) {
      FUN_0002a13c(*(undefined4 *)(param_1 + 0x14));
    }
    FUN_0002a054(param_1);
  }
  return;
}
