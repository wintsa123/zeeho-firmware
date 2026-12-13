// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：FUN_000400e2
// 地址：0x400e2
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_000400e2(int param_1)

{
  if (param_1 != 0) {
    if (*(int *)(param_1 + 4) != 0) {
      FUN_0002a054(*(undefined4 *)(param_1 + 4));
    }
    FUN_0002a054(param_1);
  }
  return;
}
