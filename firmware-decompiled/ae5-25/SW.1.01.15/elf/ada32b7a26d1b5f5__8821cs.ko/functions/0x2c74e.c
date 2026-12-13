// 功能：功能未能确认。
// 名称：rtw_rfctl_dfs_domain_unknown
// 地址：0x2c74e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool rtw_rfctl_dfs_domain_unknown(int param_1)

{
  return *(char *)(param_1 + 0x465) == '\0';
}
