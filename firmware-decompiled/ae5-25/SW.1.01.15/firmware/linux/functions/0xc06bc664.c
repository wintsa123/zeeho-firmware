// 功能：功能未能确认；可见对 snmp6_seq_show_item64_constprop_0、snmp6_seq_show_item 的调用。
// 名称：snmp6_seq_show
// 地址：0xc06bc664
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 snmp6_seq_show(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x48);
  snmp6_seq_show_item64_constprop_0(param_1,*(undefined4 *)(iVar1 + 0xfc));
  snmp6_seq_show_item(param_1,*(undefined4 *)(iVar1 + 0x100),0,&DAT_c06fcde8);
  snmp6_seq_show_icmpv6msg(param_1,*(undefined4 *)(iVar1 + 0x104));
  snmp6_seq_show_item(param_1,*(undefined4 *)(iVar1 + 0xf4),0,&DAT_c06fce18);
  snmp6_seq_show_item(param_1,*(undefined4 *)(iVar1 + 0xf8),0,&DAT_c06fce60);
  return 0;
}
