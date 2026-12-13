// 功能：功能未能确认；检查条件 *param_1 != 0。
// 名称：FUN_000869c8
// 地址：0x869c8
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_000869c8(int *param_1)

{
  if (*param_1 != 0) {
    FUN_00096596(*param_1);
  }
  FUN_0002a054(param_1[1]);
  FUN_0002a054(param_1);
  return;
}
