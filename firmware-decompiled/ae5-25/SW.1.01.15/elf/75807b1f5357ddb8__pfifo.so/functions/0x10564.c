// 功能：功能未能确认；可见对 getopt_long、nl_cli_parse_u32 的调用。
// 名称：FUN_00010564
// 地址：0x10564
// 组件：pfifo.so
// 反编译器：Ghidra 12.2

void FUN_00010564(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_2c [2];

  while( true ) {
    local_2c[0] = 0;
    iVar1 = getopt_long(param_2,param_3,&DAT_000105ec,&DAT_00021044,local_2c);
    if (iVar1 == -1) {
      return;
    }
    if (iVar1 == 0x68) break;
    if (iVar1 == 0x101) {
      uVar2 = nl_cli_parse_u32(optarg);
      rtnl_qdisc_fifo_set_limit(param_1,uVar2);
    }
  }
  puts(
      "Usage: nl-qdisc-add [...] pfifo [OPTIONS]...\n\nOPTIONS\n     --help                Show this help text.\n     --limit=LIMIT         Maximum queue length in number of packets.\n\nEXAMPLE    # Attach pfifo with a 32 packet limit to eth1\n    nl-qdisc-add --dev=eth1 --parent=root pfifo --limit=32"
      );
  return;
}
