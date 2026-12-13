// 功能：将调用转交给 setledstate。
// 名称：vt_set_led_state
// 地址：0xc055d814
// 组件：Linux
// 反编译器：Ghidra 12.2

void vt_set_led_state(int param_1)

{
  setledstate(&DAT_c084833c + param_1 * 5);
  return;
}
