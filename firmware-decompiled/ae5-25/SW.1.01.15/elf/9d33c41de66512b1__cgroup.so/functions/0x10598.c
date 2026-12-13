// 功能：功能未能确认；可见对 getopt_long、nl_cli_cls_parse_ematch 的调用。
// 名称：FUN_00010598
// 地址：0x10598
// 组件：cgroup.so
// 反编译器：Ghidra 12.2

void FUN_00010598(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_2c [2];

  do {
    while( true ) {
      local_2c[0] = 0;
      iVar1 = getopt_long(param_2,param_3,&DAT_00010624,&DAT_00021048,local_2c);
      if (iVar1 == -1) {
        return;
      }
      if (iVar1 != 0x65) break;
      uVar2 = nl_cli_cls_parse_ematch(param_1,optarg);
      rtnl_cgroup_set_ematch(param_1,uVar2);
    }
  } while (iVar1 != 0x68);
  puts(
      "Usage: nl-cls-add [...] cgroup [OPTIONS]...\n\nOPTIONS\n -h, --help                Show this help text.\n -e, --ematch=EXPR         Ematch expression\n\nEXAMPLE    nl-cls-add --dev=eth0 --parent=q_root cgroup"
      );
                    /* WARNING: Subroutine does not return */
  exit(0);
}
