// 功能：实现 rtw_collect_bcn_info：处理相关业务逻辑；调用 is_client_associated_to_ap，根据条件分支处理，读写参数对象字段。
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
