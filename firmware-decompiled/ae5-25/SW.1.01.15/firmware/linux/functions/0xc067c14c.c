// 功能：功能未能确认；可见对 rtnl_is_locked、printk 的调用。
// 名称：ip_mc_down
// 地址：0xc067c14c
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip_mc_down(int param_1)

{
  int iVar1;
  undefined4 *puVar2;

  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&DAT_c0783e04,"net/ipv4/igmp.c",0x6ab);
    dump_stack();
  }
  for (puVar2 = *(undefined4 **)(param_1 + 0x10); puVar2 != (undefined4 *)0x0;
      puVar2 = (undefined4 *)puVar2[7]) {
    while (*(char *)((int)puVar2 + 0x47) == '\0') {
      puVar2 = (undefined4 *)puVar2[7];
      if (puVar2 == (undefined4 *)0x0) goto LAB_c067c17c;
    }
    *(undefined1 *)((int)puVar2 + 0x47) = 0;
    ip_mc_filter_del(*puVar2,puVar2[1]);
  }
LAB_c067c17c:
  ip_mc_dec_group(param_1,0x10000e0);
  return;
}
