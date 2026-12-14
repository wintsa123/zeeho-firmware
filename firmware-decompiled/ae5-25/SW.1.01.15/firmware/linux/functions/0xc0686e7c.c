// 功能：/proc/net/pnp行输出：显示当前协议（MANUAL/RARP/DHCP/BOOTP）及服务器/启动文件信息。
// 名称：pnp_seq_show
// 地址：0xc0686e7c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 pnp_seq_show(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;

  if ((_DAT_c084dff0 & 0xff) == 0) {
    seq_puts(param_1,"#MANUAL\n",param_3,_DAT_c084dff0,param_4);
  }
  else {
    if ((int)(_DAT_c084dff0 << 0x1e) < 0) {
      pcVar1 = "RARP";
    }
    else {
      pcVar1 = "DHCP";
      if ((_DAT_c084dff0 & 0x100) == 0) {
        pcVar1 = "BOOTP";
      }
    }
    seq_printf(param_1,"#PROTO: %s\n",pcVar1);
  }
  if (DAT_c084dff4 != '\0') {
    seq_printf(param_1,"domain %s\n",&DAT_c084dff4);
  }
  if (_DAT_c084e034 != -1) {
    seq_printf(param_1,"nameserver %pI4\n",&DAT_c084e034);
  }
  if (_DAT_c084e038 != -1) {
    seq_printf(param_1,"nameserver %pI4\n",&DAT_c084e038);
  }
  if (_DAT_c084e03c != -1) {
    seq_printf(param_1,"nameserver %pI4\n",&DAT_c084e03c);
  }
  if (DAT_c0831c54 != -1) {
    seq_printf(param_1,"bootserver %pI4\n");
  }
  return 0;
}
