// 功能：将调用转交给 aws_high_res_clock_get_ticks。
// 名称：aws_event_loop_register_tick_start
// 地址：0x458b62
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_event_loop_register_tick_start(int param_1)

{
  aws_high_res_clock_get_ticks(param_1 + 0x18);
  return;
}
