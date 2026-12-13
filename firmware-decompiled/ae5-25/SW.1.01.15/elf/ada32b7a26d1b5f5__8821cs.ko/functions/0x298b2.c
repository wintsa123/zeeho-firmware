// 功能：功能未能确认；可见对 rtw_set_ie 的调用。
// 名称：rtw_build_wmm_ie_ht
// 地址：0x298b2
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_build_wmm_ie_ht(int param_1,int param_2,int *param_3)

{
  undefined4 local_17;
  undefined2 local_13;
  undefined1 local_11;

  local_17 = 0x2f25000;
  local_13 = 0x100;
  local_11 = 0;
  if (*(int *)(param_1 + 0x564) == 0) {
    rtw_set_ie(*param_3 + param_2,0xdd,7,&local_17,param_3);
    *(undefined4 *)(param_1 + 0x564) = 1;
  }
  return;
}
