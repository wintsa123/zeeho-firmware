// 功能：功能未能确认；可见对 rtnl_is_locked、printk 的调用。
// 名称：dev_change_net_namespace
// 地址：0xc0624400
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 dev_change_net_namespace(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&DAT_c0783e04,"net/core/dev.c",0x1f16);
    dump_stack();
  }
  if ((*(uint *)(param_1 + 0x88) & 0x2000) != 0) {
    return 0xffffffea;
  }
  if (*(char *)(param_1 + 0x2b0) == '\x01') {
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffea;
  }
  return uVar2;
}
