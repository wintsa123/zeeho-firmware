// 功能：实现 rtw_get_wpa_ie：查询、读取或获取所需数据；调用 rtw_get_ie、_rtw_memcmp、_rtw_memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：rtw_get_wpa_ie
// 地址：0x23a7a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int rtw_get_wpa_ie(int param_1,uint *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 local_22;
  short local_1e;
  int local_1c;

  local_22 = 0x1f25000;
  iVar1 = param_1;
  iVar2 = param_3;
  while( true ) {
    iVar1 = rtw_get_ie(iVar1,0xdd,&local_1c,iVar2);
    if (iVar1 == 0) {
      *param_2 = 0;
      return 0;
    }
    iVar2 = _rtw_memcmp(iVar1 + 2,&local_22,4);
    if ((iVar2 != 0) && (_rtw_memcpy(&local_1e,iVar1 + 6,2), local_1e == 1)) break;
    iVar2 = ((param_3 - local_1c) + -2) - (iVar1 - param_1);
    if (iVar2 < 1) {
      *param_2 = 0;
      return 0;
    }
    iVar1 = local_1c + 2 + iVar1;
  }
  *param_2 = (uint)*(byte *)(iVar1 + 1);
  return iVar1;
}
