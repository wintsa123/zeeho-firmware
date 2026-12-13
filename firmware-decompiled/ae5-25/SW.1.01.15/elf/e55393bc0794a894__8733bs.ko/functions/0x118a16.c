// 功能：将调用转交给 halrf_iqk_trigger。
// 名称：rtw_mp_trigger_iqk
// 地址：0x118a16
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_mp_trigger_iqk(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  halrf_iqk_trigger(*(int *)(param_1 + 0x44f0) + 0x3e98,0,param_3,0x44f0,param_4);
  return;
}
