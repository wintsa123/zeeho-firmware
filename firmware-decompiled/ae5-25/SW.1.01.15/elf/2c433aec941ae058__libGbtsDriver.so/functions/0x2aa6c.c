// 功能：通过表中偏移 0x70 处的函数指针转发调用。
// 名称：FUN_0002aa6c
// 地址：0x2aa6c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_0002aa6c(void)

{
  (**(code **)(g_profile_func + 0x70))(CsrH4Inst._84_2_);
  return;
}
