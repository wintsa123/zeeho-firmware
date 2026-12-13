// 功能：功能未能确认；检查条件 *param_1 != 0。
// 名称：FUN_000eb6c8
// 地址：0xeb6c8
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000eb6c8(int *param_1)

{
  FUN_000eb63c(param_1 + 1);
  if (*param_1 != 0) {
    FUN_000eb6c8();
  }
  FUN_000dc5cc(param_1,0);
  return;
}
