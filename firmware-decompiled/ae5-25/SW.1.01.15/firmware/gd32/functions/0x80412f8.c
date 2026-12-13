// 功能：功能未能确认；检查条件 param_1 == 1。
// 名称：FUN_080412f8
// 地址：0x80412f8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080412f8(int param_1)

{
  if (param_1 == 1) {
    FUN_0801c154(2);
  }
  else if (param_1 == 2) {
    FUN_0801c154(1);
  }
  else {
    FUN_0801c154(0);
  }
  return;
}
