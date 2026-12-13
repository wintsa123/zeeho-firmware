// 功能：将调用转交给 usleep_range。
// 名称：rtw_usleep_os
// 地址：0x670e2
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_usleep_os(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  usleep_range(param_1,param_1 + 1,param_3,param_4,param_4);
  return;
}
