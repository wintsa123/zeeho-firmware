// 功能：功能未能确认；可见对 rtw_get_wfd_ie 的调用。
// 名称：rtw_bss_ex_get_wfd_ie
// 地址：0x25da6
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_bss_ex_get_wfd_ie(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (*(char *)(param_1 + 10) == '\x01') {
    iVar1 = 0;
  }
  else {
    iVar1 = 0xc;
  }
  rtw_get_wfd_ie(param_1 + 0x8c + iVar1,*(int *)(param_1 + 0x88) - iVar1,param_2,param_3,param_4);
  return;
}
