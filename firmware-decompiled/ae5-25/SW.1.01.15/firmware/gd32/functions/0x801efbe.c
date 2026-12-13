// 功能：功能未能确认；根据布尔输入设置或清除外设寄存器 0x13 的最高位。调用方含 0x801f2f0。
// 名称：FUN_0801efbe
// 地址：0x801efbe
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0801efbe(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 0) {
    FUN_0803b5c4(0x13,0x80,param_3,param_4,param_4);
  }
  else {
    FUN_0803b5ac(0x13,0x80);
  }
  return;
}
