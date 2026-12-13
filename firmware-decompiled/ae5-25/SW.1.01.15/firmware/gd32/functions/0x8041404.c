// 功能：功能未能确认；检查 param_1 == 0；调用 0x802192c。
// 名称：FUN_08041404
// 地址：0x8041404
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08041404(int param_1)

{
  if (param_1 == 0) {
    FUN_0802192c(0);
  }
  else if (param_1 == 1) {
    FUN_0802192c(1);
  }
  return;
}
