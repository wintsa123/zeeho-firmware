// 功能：功能未能确认；可见对 __local_bh_enable_ip 的调用。
// 名称：rtw_odm_releasespinlock
// 地址：0x614a8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_odm_releasespinlock(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_2 == 0x26) {
    __local_bh_enable_ip(0x614ae,0x200,param_3,param_4,param_4);
    return;
  }
  return;
}
