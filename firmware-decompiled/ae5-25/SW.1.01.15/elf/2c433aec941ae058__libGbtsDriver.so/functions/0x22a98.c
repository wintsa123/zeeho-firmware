// 功能：通过表中偏移 0xc 处的函数指针转发调用。
// 名称：driver_get_pcm_type
// 地址：0x22a98
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void driver_get_pcm_type(void)

{
  (**(code **)(g_profile_func + 0xc))();
  return;
}
