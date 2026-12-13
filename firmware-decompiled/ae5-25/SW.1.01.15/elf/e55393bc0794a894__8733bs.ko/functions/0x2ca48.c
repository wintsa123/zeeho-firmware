// 功能：功能未能确认。
// 名称：rtw_rfctl_dfs_domain_unknown
// 地址：0x2ca48
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool rtw_rfctl_dfs_domain_unknown(int param_1)

{
  return *(char *)(param_1 + 0x468) == '\0';
}
