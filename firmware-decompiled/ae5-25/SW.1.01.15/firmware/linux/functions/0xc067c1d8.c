// 功能：网卡启用(ip_mc_up)处理：遍历设备的组播组重新ip_mc_inc_group并ip_mc_filter_add恢复硬件过滤。
// 名称：ip_mc_up
// 地址：0xc067c1d8
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip_mc_up(int param_1)

{
  int iVar1;
  undefined4 *puVar2;

  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&DAT_c0783e04,"net/ipv4/igmp.c",0x6d7);
    dump_stack();
  }
  ip_mc_inc_group(param_1,0x10000e0);
  puVar2 = *(undefined4 **)(param_1 + 0x10);
  do {
    if (puVar2 == (undefined4 *)0x0) {
      return;
    }
    while (*(char *)((int)puVar2 + 0x47) != '\0') {
      puVar2 = (undefined4 *)puVar2[7];
      if (puVar2 == (undefined4 *)0x0) {
        return;
      }
    }
    *(undefined1 *)((int)puVar2 + 0x47) = 1;
    ip_mc_filter_add(*puVar2,puVar2[1]);
    puVar2 = (undefined4 *)puVar2[7];
  } while( true );
}
