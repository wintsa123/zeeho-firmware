// 功能：将调用转交给 ATOMIC_SET。
// 名称：rtw_reset_continual_io_error
// 地址：0x22478
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_reset_continual_io_error
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ATOMIC_SET(param_1 + 0xb68,0,param_3,param_4,param_4);
  return;
}
