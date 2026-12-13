// 功能：功能未能确认；可见对 call_netdevice_notifiers_info、rtmsg_ifinfo 的调用。
// 名称：netdev_state_change
// 地址：0xc0626e94
// 组件：Linux
// 反编译器：Ghidra 12.2

void netdev_state_change(int param_1)

{
  undefined1 auStack_18 [4];
  undefined4 uStack_14;

  if (*(int *)(param_1 + 0x140) << 0x1f < 0) {
    uStack_14 = 0;
    call_netdevice_notifiers_info(4,param_1,auStack_18);
    rtmsg_ifinfo(0x10,param_1,0,0x24000c0);
    return;
  }
  return;
}
