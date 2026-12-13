// 功能：功能未能确认；可见对 _rtw_memcmp 的调用。
// 名称：rtw_is_wps_ie
// 地址：0x24392
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_is_wps_ie(char *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_14 [2];

  local_14[0] = 0x4f25000;
  if (param_1 == (char *)0x0) {
    uVar1 = 0;
  }
  else if (*param_1 == -0x23) {
    iVar2 = _rtw_memcmp(param_1 + 2,local_14);
    if (iVar2 == 1) {
      *param_2 = (byte)param_1[1] + 2;
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
