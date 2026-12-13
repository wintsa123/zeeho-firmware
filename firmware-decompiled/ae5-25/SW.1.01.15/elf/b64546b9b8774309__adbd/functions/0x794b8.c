// 功能：功能未能确认；函数体调用了 FUN_0002a054。
// 名称：FUN_000794b8
// 地址：0x794b8
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_000794b8(int param_1)

{
  if ((param_1 != 0) && ((*(uint *)(param_1 + 8) & 2) != 0)) {
    if (*(int *)(param_1 + 0xc) != 0) {
      FUN_0002a054(*(undefined4 *)(param_1 + 0xc));
    }
    if (*(int *)(param_1 + 0x10) != 0) {
      FUN_0002a054(*(undefined4 *)(param_1 + 0x10));
    }
    FUN_0002a054(param_1);
  }
  return;
}
