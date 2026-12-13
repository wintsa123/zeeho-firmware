// 功能：功能未能确认；可见对 _rtw_write32 的调用。
// 名称：rtl8821cs_clear_interrupt
// 地址：0xb63ee
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtl8821cs_clear_interrupt(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_2 == 0) {
    return;
  }
  _rtw_write32(param_1,0x10250018,param_2,param_4,param_4);
  return;
}
