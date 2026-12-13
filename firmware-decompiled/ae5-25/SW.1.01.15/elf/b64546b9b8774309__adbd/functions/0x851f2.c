// 功能：功能未能确认；函数体调用了 FUN_000405e2、FUN_000405c0。
// 名称：FUN_000851f2
// 地址：0x851f2
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_000851f2(int param_1)

{
  if ((param_1 != 0) && (*(int *)(param_1 + 8) != 0)) {
    *(undefined4 *)(*(int *)(param_1 + 8) + 0x20) = 0;
    FUN_000405e2(*(undefined4 *)(param_1 + 8),&LAB_00084efa_1,*(undefined4 *)(param_1 + 8));
    FUN_000405c0(*(undefined4 *)(param_1 + 8),0x84f1d);
    FUN_0004033a(*(undefined4 *)(param_1 + 8));
  }
  return;
}
