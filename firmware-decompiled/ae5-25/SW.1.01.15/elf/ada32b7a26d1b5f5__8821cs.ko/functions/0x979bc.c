// 功能：实现 rtw_hal_construct_ProbeRsp：处理相关业务逻辑；调用 get_my_bssid、_rtw_memcpy，根据条件分支处理，读写参数对象字段。
// 名称：rtw_hal_construct_ProbeRsp
// 地址：0x979bc
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_hal_construct_ProbeRsp(int param_1,ushort *param_2,int *param_3)

{
  undefined4 uVar1;

  uVar1 = get_my_bssid(param_1 + 0xb86);
  *param_2 = 0;
  _rtw_memcpy(param_2 + 2,uVar1,6);
  _rtw_memcpy(param_2 + 5,param_1 + 0x47c8,6);
  _rtw_memcpy(param_2 + 8,param_1 + 0xb8a,6);
  param_2[0xb] = param_2[0xb] & 0xf;
  *param_2 = *param_2 & 0xff03 | 0x50;
  if (*(uint *)(param_1 + 0xc0e) < 0x301) {
    _rtw_memcpy(param_2 + 0xc,param_1 + 0xc12);
    *param_3 = *(int *)(param_1 + 0xc0e) + 0x18;
  }
  return;
}
