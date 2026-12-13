// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：hal_i2cm_get_irq
// 地址：0xc05ef10c
// 组件：Linux
// 反编译器：Ghidra 12.2

void hal_i2cm_get_irq(int param_1,undefined4 *param_2)

{
  if (param_1 == 0) {
    *param_2 = 0x28;
  }
  return;
}
