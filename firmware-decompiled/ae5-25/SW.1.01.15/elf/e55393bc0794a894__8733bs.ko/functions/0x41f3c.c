// 功能：功能未能确认；可见对 is_client_associated_to_ap 的调用。
// 名称：rtw_collect_bcn_info
// 地址：0x41f3c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_collect_bcn_info(int param_1)

{
  int iVar1;

  iVar1 = is_client_associated_to_ap();
  if (iVar1 != 0) {
    *(char *)(param_1 + 0xf38) =
         (char)*(undefined4 *)(param_1 + 0xf30) - (char)*(undefined4 *)(param_1 + 0xf34);
    *(undefined4 *)(param_1 + 0xf34) = *(undefined4 *)(param_1 + 0xf30);
  }
  return;
}
