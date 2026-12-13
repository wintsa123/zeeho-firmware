// 功能：功能未能确认；函数体调用了 FUN_0002a054。
// 名称：FUN_000ab1fc
// 地址：0xab1fc
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_000ab1fc(int *param_1)

{
  if (((param_1[7] & 1U) != 0) && (FUN_0002a054(param_1[1]), *param_1 == 3)) {
    FUN_0002a054(param_1[4]);
    FUN_0002a054(param_1[5]);
    FUN_0002a054(param_1[6]);
  }
  FUN_0002a054(param_1);
  return;
}
