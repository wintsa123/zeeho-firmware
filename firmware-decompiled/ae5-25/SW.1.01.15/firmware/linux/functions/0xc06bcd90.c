// 功能：功能未能确认；可见对 unregister_netdevice_queue 的调用。
// 名称：ipip6_dellink
// 地址：0xc06bcd90
// 组件：Linux
// 反编译器：Ghidra 12.2

void ipip6_dellink(int param_1)

{
  if (*(int *)(*(int *)(DAT_c082e988 + 8) + 0xd4) == param_1) {
    return;
  }
  unregister_netdevice_queue();
  return;
}
