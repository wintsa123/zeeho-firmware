// 功能：将调用转交给 sendBookHistoryData。
// 名称：timeUnitChange
// 地址：0x36540
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtPhone::timeUnitChange(int) */

void Api_BtPhone::timeUnitChange(int param_1)

{
  sendBookHistoryData((Api_BtPhone *)param_1);
  return;
}
