// 功能：检查设备的 rx_handler 是否已被占用（需持 rtnl 锁，否则打印 net/core/dev.c 告警并 dump_stack），rx_handler 非空返回 busy。
// 名称：netdev_is_rx_handler_busy
// 地址：0xc0624258
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 netdev_is_rx_handler_busy(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&DAT_c0783e04,"net/core/dev.c",0xfd7);
    dump_stack();
  }
  uVar2 = 0;
  if ((param_1 != 0) && (uVar2 = 0, *(int *)(param_1 + 0x1ec) != 0)) {
    uVar2 = 1;
  }
  return uVar2;
}
