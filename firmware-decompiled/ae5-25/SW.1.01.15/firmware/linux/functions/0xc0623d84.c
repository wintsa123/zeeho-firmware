// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x134 处的操作。
// 名称：netdev_set_default_ethtool_ops
// 地址：0xc0623d84
// 组件：Linux
// 反编译器：Ghidra 12.2

void netdev_set_default_ethtool_ops(int param_1,undefined4 param_2)

{
  if (*(undefined **)(param_1 + 0x134) == &DAT_c06f7ed8) {
    *(undefined4 *)(param_1 + 0x134) = param_2;
  }
  return;
}
