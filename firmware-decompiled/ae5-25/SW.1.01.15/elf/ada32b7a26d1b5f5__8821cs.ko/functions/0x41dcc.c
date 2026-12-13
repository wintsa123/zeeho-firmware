// 功能：功能未能确认；可见对 is_client_associated_to_ap 的调用。
// 名称：rtw_collect_bcn_info
// 地址：0x41dcc
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_collect_bcn_info(int param_1)

{
  int iVar1;

  iVar1 = is_client_associated_to_ap();
  if (iVar1 != 0) {
    *(char *)(param_1 + 0xf80) =
         (char)*(undefined4 *)(param_1 + 0xf78) - (char)*(undefined4 *)(param_1 + 0xf7c);
    *(undefined4 *)(param_1 + 0xf7c) = *(undefined4 *)(param_1 + 0xf78);
  }
  return;
}
