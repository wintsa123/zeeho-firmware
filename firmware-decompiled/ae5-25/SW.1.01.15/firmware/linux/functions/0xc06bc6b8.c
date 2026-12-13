// 功能：功能未能确认；可见对 seq_printf、snmp6_seq_show_item64_constprop_0 的调用。
// 名称：snmp6_dev_seq_show
// 地址：0xc06bc6b8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 snmp6_dev_seq_show(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;

  piVar1 = *(int **)(param_1 + 0x48);
  seq_printf(param_1,"%-32s\t%u\n","ifIndex",*(undefined4 *)(*piVar1 + 0xc0),param_4);
  snmp6_seq_show_item64_constprop_0(param_1,piVar1[0x58]);
  snmp6_seq_show_item(param_1,0,piVar1[0x59],&DAT_c06fcde8);
  snmp6_seq_show_icmpv6msg(param_1,piVar1[0x5a]);
  return 0;
}
