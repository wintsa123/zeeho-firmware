// 功能：功能未能确认；可见对 getopt_long、nl_cli_parse_u32 的调用。
// 名称：FUN_000106b0
// 地址：0x106b0
// 组件：fq_codel.so
// 反编译器：Ghidra 12.2

void FUN_000106b0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_2c [2];

  while( true ) {
    local_2c[0] = 0;
    iVar1 = getopt_long(param_2,param_3,&DAT_000107a0,&DAT_00021054,local_2c);
    if (iVar1 == -1) {
      return;
    }
    if (iVar1 == 0x68) break;
    switch(iVar1) {
    case 0x101:
      uVar2 = nl_cli_parse_u32(optarg);
      rtnl_qdisc_fq_codel_set_limit(param_1,uVar2);
      break;
    case 0x102:
      uVar2 = nl_cli_parse_u32(optarg);
      rtnl_qdisc_fq_codel_set_quantum(param_1,uVar2);
      break;
    case 0x103:
      uVar2 = nl_cli_parse_u32(optarg);
      rtnl_qdisc_fq_codel_set_flows(param_1,uVar2);
      break;
    case 0x104:
      uVar2 = nl_cli_parse_u32(optarg);
      rtnl_qdisc_fq_codel_set_interval(param_1,uVar2);
      break;
    case 0x105:
      uVar2 = nl_cli_parse_u32(optarg);
      rtnl_qdisc_fq_codel_set_target(param_1,uVar2);
    }
  }
  puts(
      "Usage: nl-qdisc-add [...] fq_codel [OPTIONS]...\n\nOPTIONS\n     --help                Show this help text.\n     --limit=LIMIT         Maximum queue length in number of bytes.\n     --quantum=SIZE        Amount of bytes to serve at once.\n     --flows=N             Number of flows.\n     --interval=N          The interval in usec.\n     --target=N            The minimum delay in usec.\n\nEXAMPLE    # Attach fq_codel with a 4096 packets limit to eth1\n    nl-qdisc-add --dev=eth1 --parent=root fq_codel --limit=4096"
      );
  return;
}
