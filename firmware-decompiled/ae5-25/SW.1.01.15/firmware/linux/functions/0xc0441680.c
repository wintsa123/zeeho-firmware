// 功能：功能未能确认；可见将 param_1 写入 _DAT_c083fdb0 的操作。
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
