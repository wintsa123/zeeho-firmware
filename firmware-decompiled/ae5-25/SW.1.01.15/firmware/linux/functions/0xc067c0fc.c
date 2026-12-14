// 功能：设备组播映射恢复：调用ip_mc_filter_add将接口上所有组播组重新加入硬件过滤表。
// 名称：ip_mc_remap
// 地址：0xc067c0fc
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip_mc_remap(int param_1)

{
  int iVar1;
  undefined4 *puVar2;

  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&DAT_c0783e04,"net/ipv4/igmp.c",0x69b);
    dump_stack();
  }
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
