// 功能：内部函数：作为内部辅助例程执行数据处理；调用 nl_cache_mngt_require_safe、nl_af2str、nl_dump_line、nl_llproto2str、nl_addr_iszero，使用字符串 "route/link"，并访问全局量 DAT_00059ff4，根据条件分支处理。
// 名称：FUN_0002ec88
// 地址：0x2ec88
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void FUN_0002ec88(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  code *pcVar5;
  int iVar6;
  bool bVar7;
  char local_a0 [132];

  iVar6 = *(int *)(param_1 + 8);
  bVar7 = iVar6 == 0;
  if (bVar7) {
    iVar6 = nl_cache_mngt_require_safe("route/link");
  }
  if (*(int *)(param_1 + 0x38) != 0) {
    uVar1 = nl_af2str(*(int *)(param_1 + 0x38),local_a0,0x80);
    nl_dump_line(param_2,&DAT_00059ff4,uVar1);
  }
  uVar1 = nl_llproto2str(*(undefined4 *)(param_1 + 0x3c),local_a0,0x80);
  nl_dump_line(param_2,"%s %s ",param_1 + 0x28,uVar1);
  if ((*(int *)(param_1 + 100) != 0) && (iVar2 = nl_addr_iszero(), iVar2 == 0)) {
    uVar1 = nl_addr2str(*(undefined4 *)(param_1 + 100),local_a0,0x80);
    nl_dump(param_2,&DAT_00059ff4,uVar1);
  }
  if ((*(uint *)(param_1 + 0x20) & 0x10) != 0) {
    if (iVar6 == 0) {
      nl_dump(param_2,"master %d ",*(undefined4 *)(param_1 + 0x60));
    }
    else {
      iVar2 = rtnl_link_get(iVar6,*(undefined4 *)(param_1 + 0x60));
      if (iVar2 == 0) {
        nl_dump(param_2,"master %s ",&DAT_00051cec);
      }
      else {
        nl_dump(param_2,"master %s ",iVar2 + 0x28);
        rtnl_link_put(iVar2);
      }
    }
  }
  rtnl_link_flags2str(*(undefined4 *)(param_1 + 0x44),local_a0,0x80);
  if (local_a0[0] != '\0') {
    nl_dump(param_2,"<%s> ",local_a0);
  }
  uVar3 = *(uint *)(param_1 + 0x20);
  uVar4 = *(uint *)(param_1 + 0x24);
  if ((uVar3 & 2) != 0) {
    if ((iVar6 == 0) || ((uVar4 & 1) != 0)) {
      nl_dump(param_2,"slave-of %d ",*(undefined4 *)(param_1 + 0x50));
      uVar3 = *(uint *)(param_1 + 0x20);
      uVar4 = *(uint *)(param_1 + 0x24);
    }
    else {
      iVar2 = rtnl_link_get(iVar6,*(undefined4 *)(param_1 + 0x50));
      if (iVar2 == 0) {
        nl_dump(param_2,"slave-of %s ",&DAT_00051ce4);
        uVar3 = *(uint *)(param_1 + 0x20);
        uVar4 = *(uint *)(param_1 + 0x24);
      }
      else {
        nl_dump(param_2,"slave-of %s ",iVar2 + 0x28);
        rtnl_link_put(iVar2);
        uVar3 = *(uint *)(param_1 + 0x20);
        uVar4 = *(uint *)(param_1 + 0x24);
      }
    }
  }
  if ((uVar4 & 1) != 0) {
    nl_dump(param_2,"link-netnsid %d ",*(undefined4 *)(param_1 + 0x54));
    uVar3 = *(uint *)(param_1 + 0x20);
  }
  if ((uVar3 & 0x1000000) != 0) {
    nl_dump(param_2,"group %u ",*(undefined4 *)(param_1 + 0x398));
  }
  if ((*(int *)(param_1 + 0x2c4) != 0) &&
     (pcVar5 = *(code **)(*(int *)(param_1 + 0x2c4) + 0x10), pcVar5 != (code *)0x0)) {
    (*pcVar5)(param_1,param_2);
  }
  FUN_0002d154(param_1,0x2c84d,param_2);
  nl_dump(param_2,"\n");
  if (!bVar7) {
    return;
  }
  nl_cache_put(iVar6);
  return;
}
