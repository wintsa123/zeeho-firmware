// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_00010824
// 地址：0x10824
// 组件：htb.so
// 反编译器：Ghidra 12.2

void FUN_00010824(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int extraout_r3;
  undefined4 local_6c [2];
  int iStack_64;
  undefined4 uStack_60;
  undefined *puStack_5c;
  undefined4 uStack_58;
  undefined *puStack_54;
  undefined **ppuStack_50;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 *local_40;
  undefined4 *local_34;
  undefined4 local_2c [2];

switchD_0001086e_default:
  local_2c[0] = 0;
  local_40 = local_2c;
  iVar1 = getopt_long(param_2,param_3,&DAT_00010a2c,&DAT_00022068);
  if (iVar1 == -1) {
    return;
  }
  if (iVar1 == 0x68) {
    puts(
        "Usage: nl-class-add [...] htb [OPTIONS]...\n\nOPTIONS\n     --help                Show this help text.\n     --rate=RATE           Rate limit.\n     --ceil=RATE           Rate limit while borrowing (default: equal to --rate).\n     --prio=PRIO           Priority, lower is served first (default: 0).\n     --quantum=SIZE        Amount of bytes to serve at once (default: rate/r2q).\n     --burst=SIZE          Max charge size of rate burst buffer (default: auto).\n     --cburst=SIZE         Max charge size of ceil rate burst buffer (default: auto)\n\nEXAMPLE    # Attach class 1:1 to htb qdisc 1: and rate limit it to 20mbit\n    nl-class-add --dev=eth1 --parent=1: --classid=1:1 htb --rate=20mbit"
        );
    return;
  }
  switch(iVar1) {
  case 0x101:
    local_34 = &optarg;
    iVar1 = nl_size2int(optarg);
    if (-1 < iVar1) {
      rtnl_htb_set_rate(param_1);
      goto switchD_0001086e_default;
    }
    break;
  case 0x102:
    local_34 = &optarg;
    iVar1 = nl_size2int(optarg);
    if (iVar1 < 0) goto LAB_00010936;
    rtnl_htb_set_quantum(param_1);
    goto switchD_0001086e_default;
  case 0x103:
    local_34 = &optarg;
    iVar1 = nl_size2int(optarg);
    if (iVar1 < 0) goto LAB_00010942;
    rtnl_htb_set_ceil(param_1);
    goto switchD_0001086e_default;
  case 0x104:
    uVar2 = nl_cli_parse_u32(optarg);
    rtnl_htb_set_prio(param_1,uVar2);
    goto switchD_0001086e_default;
  case 0x105:
    local_34 = &optarg;
    iVar1 = nl_size2int(optarg);
    if (iVar1 < 0) goto LAB_0001094e;
    rtnl_htb_set_rbuffer(param_1);
    goto switchD_0001086e_default;
  case 0x106:
    local_34 = &optarg;
    iVar1 = nl_size2int(optarg);
    if (-1 < iVar1) {
      rtnl_htb_set_cbuffer(param_1);
      goto switchD_0001086e_default;
    }
    iVar1 = nl_cli_fatal(iVar1,"Unable to parse cburst \"%s\": Invalid format.",*local_34);
    break;
  default:
    goto switchD_0001086e_default;
  }
  iVar1 = nl_cli_fatal(iVar1,"Unable to parse htb rate \"%s\": Invalid format.",*local_34);
LAB_00010936:
  iVar1 = nl_cli_fatal(iVar1,"Unable to parse quantum \"%s\": Invalid format.",*local_34);
LAB_00010942:
  iVar1 = nl_cli_fatal(iVar1,"Unable to parse htb ceil rate \"%s\": Invalid format.",*local_34);
LAB_0001094e:
  nl_cli_fatal(iVar1,"Unable to parse burst \"%s\": Invalid format.",*local_34);
  iStack_64 = extraout_r3 << 0x10;
  UNRECOVERED_JUMPTABLE = (code *)0x1095b;
  ppuStack_50 = &__DT_PLTGOT;
  puStack_54 = &DAT_00022068;
  uStack_58 = 0;
  puStack_5c = &DAT_00010a2c;
  uStack_60 = param_2;
  uStack_4c = param_1;
  puStack_48 = local_2c;
LAB_000109aa:
  local_6c[0] = 0;
  iVar1 = getopt_long(0,extraout_r3 << 4,&DAT_00010dd0,&DAT_000220e8,local_6c);
  if (iVar1 == -1) goto LAB_000109dc;
  if (iVar1 == 0x101) {
    uVar2 = nl_cli_parse_u32(optarg);
    rtnl_htb_set_rate2quantum(0,uVar2);
    goto LAB_000109aa;
  }
  if (iVar1 == 0x102) {
    uVar2 = nl_cli_parse_u32(optarg);
    rtnl_htb_set_defcls(0,uVar2);
  }
  else if (iVar1 == 0x68) {
    puts(
        "Usage: nl-qdisc-add [...] htb [OPTIONS]...\n\nOPTIONS\n     --help                Show this help text.\n     --r2q=DIV             Rate to quantum divisor (default: 10)\n     --default=ID          Default class for unclassified traffic.\n\nEXAMPLE    # Create htb root qdisc 1: and direct unclassified traffic to class 1:10\n    nl-qdisc-add --dev=eth1 --parent=root --handle=1: htb --default=10"
        );
LAB_000109dc:
                    /* WARNING: Could not recover jumptable at 0x000109de. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
  goto LAB_000109aa;
}
