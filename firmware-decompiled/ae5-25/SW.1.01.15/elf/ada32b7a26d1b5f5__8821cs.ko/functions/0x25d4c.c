// 功能：功能未能确认；可见对 rtw_get_wfd_attr、_rtw_memmove 的调用。
// 名称：rtw_del_wfd_attr
// 地址：0x25d4c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int rtw_del_wfd_attr(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int local_24;

  while( true ) {
    iVar1 = rtw_get_wfd_attr(param_1,param_2,param_3,0,&local_24);
    if ((iVar1 == 0) || (local_24 == 0)) break;
    iVar2 = param_2 - ((local_24 + iVar1) - param_1);
    _rtw_memmove(iVar1,local_24 + iVar1,iVar2);
    _rtw_memset(iVar1 + iVar2,0,local_24);
    *(char *)(param_1 + 1) = *(char *)(param_1 + 1) - (char)local_24;
    param_2 = param_2 - local_24;
  }
  return param_2;
}
