// 功能：在 /proc/net/ipv6_route 中输出一条 FIB6 路由的文本记录。
// 名称：ipv6_route_seq_show
// 地址：0xc06a723c
// 组件：Linux
// 反编译器：Ghidra 12.2

void ipv6_route_seq_show(int param_1,int param_2)

{
  undefined1 *puVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x48);
  seq_printf(param_1,"%pi6 %02x ",param_2 + 0x7c,*(undefined4 *)(param_2 + 0x8c));
  seq_puts(param_1,"00000000000000000000000000000000 00 ");
  if (*(int *)(param_2 + 0x90) << 0x1e < 0) {
    seq_printf(param_1,&DAT_c078a7a4,param_2 + 0x5c);
  }
  else {
    seq_puts(param_1,"00000000000000000000000000000000");
  }
  puVar1 = *(undefined1 **)(param_2 + 0xc);
  if (puVar1 == (undefined1 *)0x0) {
    puVar1 = &DAT_c07556d8;
  }
  seq_printf(param_1," %08x %08x %08x %08x %8s\n",*(undefined4 *)(param_2 + 0xd0),
             *(undefined4 *)(param_2 + 0x40),*(undefined4 *)(param_2 + 0x44),
             *(undefined4 *)(param_2 + 0x90),puVar1);
  *(undefined4 *)(iVar2 + 0x10) = 0;
  return;
}
