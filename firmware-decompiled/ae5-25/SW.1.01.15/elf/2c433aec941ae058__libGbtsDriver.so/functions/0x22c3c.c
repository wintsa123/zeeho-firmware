// 功能：通过表中偏移 0x48 处的函数指针转发调用。
// 名称：driver_on_bcsp_le_done
// 地址：0x22c3c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void driver_on_bcsp_le_done(void)

{
  (**(code **)(g_profile_func + 0x48))();
  return;
}
