// 功能：读取并返回 param_1 偏移 0x465 处的字段。
// 名称：rtw_rfctl_get_dfs_domain
// 地址：0x2c748
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined1 rtw_rfctl_get_dfs_domain(int param_1)

{
  return *(undefined1 *)(param_1 + 0x465);
}
