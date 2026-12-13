// 功能：功能未能确认；可见对 _rtw_memcpy 的调用。
// 名称：rtw_set_ie
// 地址：0x23454
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined1 *
rtw_set_ie(undefined1 *param_1,undefined1 param_2,int param_3,undefined4 param_4,int *param_5)

{
  *param_1 = param_2;
  param_1[1] = (char)param_3;
  if (param_3 != 0) {
    _rtw_memcpy(param_1 + 2,param_4);
  }
  if (param_5 != (int *)0x0) {
    *param_5 = *param_5 + 2 + param_3;
  }
  return param_1 + param_3 + 2;
}
