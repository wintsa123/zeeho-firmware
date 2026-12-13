// 功能：功能未能确认；检查条件 param_1 == 0x40006400。
// 名称：FUN_080115d8
// 地址：0x80115d8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080115d8(int param_1)

{
  if (param_1 == 0x40006400) {
    FUN_08012640(0x419);
    FUN_0801265c(0x419);
  }
  return;
}
