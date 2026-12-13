// 功能：功能未能确认；可见对 dbg_rtw_mfree 的调用。
// 名称：rtw_os_xmit_resource_free
// 地址：0x79ef2
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_os_xmit_resource_free(undefined4 param_1,int param_2,int param_3)

{
  if (param_3 == 0) {
    return;
  }
  if (*(int *)(param_2 + 0xc) != 0) {
    dbg_rtw_mfree(*(int *)(param_2 + 0xc),param_3,1,"rtw_os_xmit_resource_free",0xb2);
  }
  return;
}
