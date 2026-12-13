// 功能：功能未能确认；可见对 usleep_range、msleep 的调用。
// 名称：rtw_msleep_os
// 地址：0x67a74
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_msleep_os(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 < 0x14) {
    usleep_range(param_1 * 1000,param_1 * 1000 + 1000,param_3,1000,param_4);
  }
  else {
    msleep();
  }
  return;
}
