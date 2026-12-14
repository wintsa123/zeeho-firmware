// 功能：广播下层设备状态变化通知：携带 lower 状态信息调用通知链，未持 RTNL 时在 net/core/dev.c 位置打印告警并 dump_stack。
// 名称：netdev_lower_state_changed
// 地址：0xc0624664
// 组件：Linux
// 反编译器：Ghidra 12.2

void netdev_lower_state_changed(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_18 [4];
  undefined4 uStack_14;

  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&DAT_c0783e04,"net/core/dev.c",0x1848);
    dump_stack();
  }
  uStack_14 = param_2;
  call_netdevice_notifiers_info(0x1b,param_1,auStack_18);
  return;
}
