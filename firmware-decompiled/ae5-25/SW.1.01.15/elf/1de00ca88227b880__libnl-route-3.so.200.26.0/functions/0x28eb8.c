// 功能：内部函数：作为内部辅助例程执行数据处理；调用 nl_cache_mngt_require_safe、nl_dump_line、nl_addr2str、nl_dump、nl_af2str，使用字符串 "route/link"，并访问全局量 DAT_00050c60，根据条件分支处理。
// 名称：FUN_00028eb8
// 地址：0x28eb8
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void FUN_00028eb8(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  char local_98 [132];

  iVar1 = nl_cache_mngt_require_safe("route/link");
  if ((*(uint *)(param_1 + 0x20) & 0x100) == 0) {
    nl_dump_line(param_2,&DAT_00050c60);
  }
  else {
    uVar2 = nl_addr2str(*(undefined4 *)(param_1 + 0x38),local_98,0x80);
    nl_dump_line(param_2,"%s",uVar2);
  }
  if ((*(uint *)(param_1 + 0x20) & 0x80) != 0) {
    uVar2 = nl_addr2str(*(undefined4 *)(param_1 + 0x34),local_98,0x80);
    nl_dump(param_2," peer %s",uVar2);
  }
  uVar2 = nl_af2str(*(undefined1 *)(param_1 + 0x28),local_98,0x80);
  nl_dump(param_2," %s ",uVar2);
  if (iVar1 == 0) {
    nl_dump(param_2,"dev %d ",*(undefined4 *)(param_1 + 0x30));
    uVar2 = rtnl_scope2str(*(undefined1 *)(param_1 + 0x2a),local_98,0x80);
    nl_dump(param_2,"scope %s",uVar2);
    rtnl_addr_flags2str(*(undefined4 *)(param_1 + 0x2c),local_98,0x80);
    if (local_98[0] == '\0') {
      nl_dump(param_2,"\n");
      return;
    }
    nl_dump(param_2," <%s>",local_98);
    nl_dump(param_2,"\n");
  }
  else {
    uVar2 = rtnl_link_i2name(iVar1,*(undefined4 *)(param_1 + 0x30),local_98,0x80);
    nl_dump(param_2,"dev %s ",uVar2);
    uVar2 = rtnl_scope2str(*(undefined1 *)(param_1 + 0x2a),local_98,0x80);
    nl_dump(param_2,"scope %s",uVar2);
    rtnl_addr_flags2str(*(undefined4 *)(param_1 + 0x2c),local_98,0x80);
    if (local_98[0] == '\0') {
      nl_dump(param_2,"\n");
    }
    else {
      nl_dump(param_2," <%s>",local_98);
      nl_dump(param_2,"\n");
    }
    nl_cache_put(iVar1);
  }
  return;
}
