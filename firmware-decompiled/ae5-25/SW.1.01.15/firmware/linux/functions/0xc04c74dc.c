// 功能：功能未能确认；可见对 seq_puts、seq_printf 的调用。
// 名称：render_cap_t
// 地址：0xc04c74dc
// 组件：Linux
// 反编译器：Ghidra 12.2

void render_cap_t(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  seq_puts();
  seq_printf(param_1,"%08x",param_3[1]);
  seq_printf(param_1,"%08x",*param_3);
  seq_putc(param_1,10);
  return;
}
