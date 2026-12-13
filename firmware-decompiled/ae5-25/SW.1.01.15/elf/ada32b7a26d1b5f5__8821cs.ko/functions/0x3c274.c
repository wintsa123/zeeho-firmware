// 功能：功能未能确认；可见对 _update_beacon 的调用。
// 名称：_rtw_mi_update_csa
// 地址：0x3c274
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 _rtw_mi_update_csa(int param_1)

{
  if ((*(uint *)(param_1 + 0x18) & 0x10) == 0) {
    return 1;
  }
  _update_beacon(param_1,0x25,0,1,0,"update CSA count");
  return 1;
}
