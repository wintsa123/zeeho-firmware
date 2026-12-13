// 功能：功能未能确认；可见对 rtnl_is_locked、printk 的调用。
// 名称：dev_addr_add
// 地址：0xc062db80
// 组件：Linux
// 反编译器：Ghidra 12.2

int dev_addr_add(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&DAT_c0783e04,"net/core/dev_addr_lists.c",0x192);
    dump_stack();
  }
  iVar1 = __hw_addr_add_ex(param_1 + 0x1a0,param_2,*(undefined1 *)(param_1 + 0x17f),param_3,0,0,0);
  if (iVar1 == 0) {
    call_netdevice_notifiers(8,param_1);
    return 0;
  }
  return iVar1;
}
