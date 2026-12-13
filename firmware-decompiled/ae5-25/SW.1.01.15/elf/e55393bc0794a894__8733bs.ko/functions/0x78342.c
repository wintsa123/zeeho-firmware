// 功能：功能未能确认；可见对 _rtw_mfree 的调用。
// 名称：rtw_os_xmit_resource_free
// 地址：0x78342
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_os_xmit_resource_free(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  if (param_3 == 0) {
    return;
  }
  if (*(int *)(param_2 + 0xc) != 0) {
    _rtw_mfree(*(int *)(param_2 + 0xc),param_3,param_3,param_4,param_4);
  }
  return;
}
