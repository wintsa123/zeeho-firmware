// 功能：将调用转交给 rtw_mi_status_by_ifbmp。
// 名称：rtw_mi_status
// 地址：0x3c6b4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_mi_status(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  rtw_mi_status_by_ifbmp(*(undefined4 *)(param_1 + 0x14),0xff,param_2,param_4,param_4);
  return;
}
