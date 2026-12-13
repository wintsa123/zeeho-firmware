// 功能：功能未能确认；函数体调用了 FUN_0001c138、FUN_0001c268。
// 名称：FUN_0001c320
// 地址：0x1c320
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0001c320(int param_1)

{
  if (*(char *)(param_1 + 0x28) == '\0') {
    FUN_0001c138();
  }
  if (*(char *)(param_1 + 0x29) == '\0') {
    FUN_0001c268(param_1);
    return;
  }
  return;
}
