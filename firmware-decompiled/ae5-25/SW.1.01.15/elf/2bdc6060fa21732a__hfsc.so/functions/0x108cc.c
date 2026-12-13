// 功能：功能未能确认；可见对 getopt_long、nl_cli_fatal 的调用。
// 名称：FUN_000108cc
// 地址：0x108cc
// 组件：hfsc.so
// 反编译器：Ghidra 12.2

void FUN_000108cc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int extraout_r3;
  int iVar3;
  undefined4 local_7c [2];
  int iStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined **ppuStack_68;
  undefined *puStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 *local_50;
  undefined4 *local_48;
  int local_44;
  undefined1 *local_40;
  undefined4 *local_3c;
  undefined4 local_38;
  undefined1 auStack_34 [16];

  iVar3 = 0;
  local_48 = &local_38;
  local_44 = -0x16;
  do {
    local_38 = 0;
    local_50 = local_48;
    iVar1 = getopt_long(param_2,param_3,&DAT_00010ac4,&DAT_00021068);
    if (iVar1 == -1) {
      if (iVar3 != 0) {
        return;
      }
      iVar1 = nl_cli_fatal(local_44,"Invalid arguments");
LAB_000109e0:
      iVar1 = nl_cli_fatal(iVar1,"Unable to parse sc \"%s\": Invalid format.",*local_3c);
LAB_000109ec:
      iVar1 = nl_cli_fatal(iVar1,"Unable to parse sc \"%s\": Invalid format.",*local_3c);
LAB_000109f8:
      iVar1 = nl_cli_fatal(iVar1,"Unable to parse sc \"%s\": Invalid format.",*local_3c);
      iStack_74 = extraout_r3 << 0x13;
      uStack_54 = 0x10a05;
      uStack_60 = 0;
      puStack_64 = &DAT_00021068;
      ppuStack_68 = &__DT_PLTGOT;
      uStack_6c = 0x8400000;
      uStack_70 = param_2;
      iStack_5c = iVar3;
      uStack_58 = param_1;
      while( true ) {
        local_7c[0] = 0;
        iVar3 = getopt_long(iVar1 << 0x1c,0,&DAT_00010d00,&DAT_000210c8,local_7c);
        if (iVar3 == -1) {
          return;
        }
        if (iVar3 == 0x68) break;
        if (iVar3 == 0x101) {
          uVar2 = nl_cli_parse_u32(optarg);
          rtnl_qdisc_hfsc_set_defcls(extraout_r3 << 0xc,uVar2);
        }
      }
      puts(
          "Usage: nl-qdisc-add [...] hfsc [OPTIONS]...\n\nOPTIONS\n     --help                Show this help text.\n     --default=ID          Default class for unclassified traffic.\n\nEXAMPLE    # Create hfsc root qdisc 1: and direct unclassified traffic to class 1:10\n    nl-qdisc-add --dev=eth1 --parent=root --handle=1: hfsc --default=10"
          );
      return;
    }
    if (iVar1 == 0x68) {
      puts(
          "Usage: nl-class-add [...] hfsc [OPTIONS]...\n\nOPTIONS\n     --help                Show this help text.\n     --ls=SC               Link-sharing service curve\n     --rt=SC               Real-time service curve\n     --sc=SC               Specifiy both of the above\n     --ul=SC               Upper limit\n     where SC := [ [ m1 bits ] d usec ] m2 bits\n\nEXAMPLE    # Attach class 1:1 to hfsc qdisc 1: and use rt and ls curve\n    nl-class-add --dev=eth1 --parent=1: --classid=1:1 hfsc --sc=m1:250,d:8,m2:100"
          );
      return;
    }
    switch(iVar1) {
    case 0x102:
      local_40 = auStack_34;
      local_3c = &optarg;
      local_44 = FUN_000107e4(optarg);
      if (-1 < local_44) goto LAB_0001096e;
      nl_cli_fatal(local_44,"Unable to parse sc \"%s\": Invalid format.",*local_3c);
    case 0x101:
      local_40 = auStack_34;
      local_3c = &optarg;
      iVar1 = FUN_000107e4(optarg);
      local_44 = iVar1;
      if (iVar1 < 0) goto LAB_000109f8;
      iVar3 = iVar3 + 1;
      rtnl_class_hfsc_set_rsc(param_1,local_40);
      break;
    case 0x103:
      local_40 = auStack_34;
      local_3c = &optarg;
      iVar1 = FUN_000107e4(optarg);
      local_44 = iVar1;
      if (iVar1 < 0) goto LAB_000109e0;
      rtnl_class_hfsc_set_rsc(param_1);
LAB_0001096e:
      iVar3 = iVar3 + 1;
      rtnl_class_hfsc_set_fsc(param_1,local_40);
      break;
    case 0x104:
      local_40 = auStack_34;
      local_3c = &optarg;
      iVar1 = FUN_000107e4(optarg);
      local_44 = iVar1;
      if (iVar1 < 0) goto LAB_000109ec;
      iVar3 = iVar3 + 1;
      rtnl_class_hfsc_set_usc(param_1,local_40);
    }
  } while( true );
}
