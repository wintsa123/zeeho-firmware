// 功能：设置全局默认 irq_domain（default_irq_host），供未显式指定 domain 的中断映射使用
// 名称：irq_set_default_host
// 地址：0xc0441680
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void irq_set_default_host(undefined4 param_1)

{
  _DAT_c083fdb0 = param_1;
  return;
}
