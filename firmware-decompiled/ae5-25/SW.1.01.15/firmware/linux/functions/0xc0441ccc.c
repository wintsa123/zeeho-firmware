// 功能：功能未能确认；中断管理的设置路径（irq_domain_set_info），调用 irq_domain_set_hwirq_and_chip、__irq_set_handler、irq_set_handler_data。
// 名称：irq_domain_set_info
// 地址：0xc0441ccc
// 组件：Linux
// 反编译器：Ghidra 12.2

void irq_domain_set_info(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4
                        ,undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8
                        )

{
  irq_domain_set_hwirq_and_chip();
  __irq_set_handler(param_2,param_6,0,param_8,param_5);
  irq_set_handler_data(param_2,param_7);
  return;
}
