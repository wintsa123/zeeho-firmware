// 功能：功能未能确认；可见对 irq_set_chip、__irq_set_handler 的调用。
// 名称：irq_set_chip_and_handler_name
// 地址：0xc0440da4
// 组件：Linux
// 反编译器：Ghidra 12.2

void irq_set_chip_and_handler_name
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  irq_set_chip();
  __irq_set_handler(param_1,param_3,0,param_4);
  return;
}
