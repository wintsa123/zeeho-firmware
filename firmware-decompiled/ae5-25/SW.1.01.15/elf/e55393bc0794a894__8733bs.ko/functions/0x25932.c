// 功能：功能未能确认；可见对 _rtw_memcpy 的调用。
// 名称：rtw_set_p2p_attr_content
// 地址：0x25932
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int rtw_set_p2p_attr_content(undefined1 *param_1,undefined1 param_2,int param_3,int param_4)

{
  *param_1 = param_2;
  param_1[2] = (char)((uint)param_3 >> 8);
  param_1[1] = (char)param_3;
  if (param_4 != 0) {
    _rtw_memcpy(param_1 + 3,param_4,param_3);
  }
  return param_3 + 3;
}
