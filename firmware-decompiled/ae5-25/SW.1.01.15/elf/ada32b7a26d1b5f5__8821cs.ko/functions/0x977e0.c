// 功能：实现 rtw_hal_construct_beacon：处理相关业务逻辑；调用 _rtw_memcpy、get_my_bssid、rtw_get_beacon_interval_from_ie，读写参数对象字段。
// 名称：rtw_hal_construct_beacon
// 地址：0x977e0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_hal_construct_beacon(int param_1,ushort *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 local_16;
  undefined2 local_12;

  local_16 = 0xffffffff;
  local_12 = 0xffff;
  *param_2 = 0;
  _rtw_memcpy(param_2 + 2,&local_16,6);
  _rtw_memcpy(param_2 + 5,param_1 + 0x47c8,6);
  uVar1 = get_my_bssid(param_1 + 0xb86);
  _rtw_memcpy(param_2 + 8,uVar1,6);
  param_2[0xb] = param_2[0xb] & 0xf;
  *param_2 = *param_2 & 0xff03 | 0x80;
  uVar1 = rtw_get_beacon_interval_from_ie(param_1 + 0xc12);
  _rtw_memcpy(param_2 + 0x10,uVar1,2);
  *param_3 = 0x22;
  return;
}
