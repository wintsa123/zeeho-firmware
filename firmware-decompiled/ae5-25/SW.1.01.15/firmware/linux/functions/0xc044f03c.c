// 功能：将调用转交给 tick_switch_to_oneshot。
// 名称：tick_init_highres
// 地址：0xc044f03c
// 组件：Linux
// 反编译器：Ghidra 12.2

void tick_init_highres(void)

{
  tick_switch_to_oneshot(0xc044535d);
  return;
}
