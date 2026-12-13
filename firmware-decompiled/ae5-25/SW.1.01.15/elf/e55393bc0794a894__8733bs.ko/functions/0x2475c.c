// 功能：功能未能确认；可见对 rtw_get_ie、_rtw_memcpy 的调用。
// 名称：rtw_parse_ext_cap_ie
// 地址：0x2475c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_parse_ext_cap_ie(int param_1,char *param_2,int param_3,int param_4,byte param_5)

{
  int iVar1;
  uint uVar2;
  uint local_14;

  local_14 = 0;
  iVar1 = rtw_get_ie((uint)param_5 + param_3,0x7f,&local_14,param_4 - (uint)param_5);
  if (iVar1 != 0) {
    if (*param_2 == '\0') {
      _rtw_memcpy(param_1,iVar1 + 2,local_14);
      *param_2 = (char)local_14;
    }
    else {
      uVar2 = 0;
      if (local_14 != 0) {
        do {
          *(byte *)(param_1 + uVar2) = *(byte *)(iVar1 + 2 + uVar2) | *(byte *)(param_1 + uVar2);
          uVar2 = uVar2 + 1 & 0xff;
        } while (uVar2 < local_14);
      }
    }
  }
  return;
}
