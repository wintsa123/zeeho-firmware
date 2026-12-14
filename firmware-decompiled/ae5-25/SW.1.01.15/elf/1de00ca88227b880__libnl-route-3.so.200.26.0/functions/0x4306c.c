// 功能：实现 rtnl_route_nh_dump：输出日志或调试信息；调用 nl_cache_mngt_require_safe、FUN_000432d4、nl_addr2str、nl_dump、rtnl_link_i2name，使用字符串 "route/link"，并访问全局量 DAT_000587d4，根据条件分支处理。
// 名称：rtnl_route_nh_dump
// 地址：0x4306c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_route_nh_dump(undefined1 *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_90 [128];

  if (*param_2 == 0) {
    iVar1 = nl_cache_mngt_require_safe("route/link");
    iVar3 = *(int *)(param_1 + 0xc);
    if (iVar3 << 0x18 < 0) {
      FUN_000432d4(*(undefined4 *)(param_1 + 0x24),param_2);
      iVar3 = *(int *)(param_1 + 0xc);
    }
    if (iVar3 << 0x1a < 0) {
      uVar2 = nl_addr2str(*(undefined4 *)(param_1 + 0x1c),auStack_90,0x80);
      nl_dump(param_2,"as to %s ",uVar2);
    }
    nl_dump(param_2,&DAT_000587d4);
    iVar3 = *(int *)(param_1 + 0xc);
    if (iVar3 << 0x19 < 0) {
      uVar2 = nl_addr2str(*(undefined4 *)(param_1 + 0x20),auStack_90,0x80);
      nl_dump(param_2," %s",uVar2);
      iVar3 = *(int *)(param_1 + 0xc);
    }
    if (iVar3 << 0x1c < 0) {
      uVar2 = nl_addr2str(*(undefined4 *)(param_1 + 8),auStack_90,0x80);
      nl_dump(param_2," %s",uVar2);
      iVar3 = *(int *)(param_1 + 0xc);
    }
    if (iVar3 << 0x1d < 0) {
      if (iVar1 == 0) {
        nl_dump(param_2," dev %d",*(undefined4 *)(param_1 + 4));
        nl_dump(param_2," ");
        return;
      }
      uVar2 = rtnl_link_i2name(iVar1,*(undefined4 *)(param_1 + 4),auStack_90,0x80);
      nl_dump(param_2," dev %s",uVar2);
      nl_dump(param_2," ");
      goto LAB_000430ec;
    }
    nl_dump(param_2," ");
  }
  else {
    if (1 < *param_2 - 1U) {
      return;
    }
    if (param_2[0xb] != -1) {
      return;
    }
    iVar1 = nl_cache_mngt_require_safe("route/link");
    nl_dump(param_2,"nexthop");
    iVar3 = *(int *)(param_1 + 0xc);
    if (iVar3 << 0x18 < 0) {
      FUN_000432d4(*(undefined4 *)(param_1 + 0x24),param_2);
      iVar3 = *(int *)(param_1 + 0xc);
    }
    if (iVar3 << 0x1a < 0) {
      uVar2 = nl_addr2str(*(undefined4 *)(param_1 + 0x1c),auStack_90,0x80);
      nl_dump(param_2," as to %s",uVar2);
      iVar3 = *(int *)(param_1 + 0xc);
    }
    if (iVar3 << 0x19 < 0) {
      uVar2 = nl_addr2str(*(undefined4 *)(param_1 + 0x20),auStack_90,0x80);
      nl_dump(param_2," via %s",uVar2);
      iVar3 = *(int *)(param_1 + 0xc);
    }
    if (iVar3 << 0x1c < 0) {
      uVar2 = nl_addr2str(*(undefined4 *)(param_1 + 8),auStack_90,0x80);
      nl_dump(param_2," via %s",uVar2);
      iVar3 = *(int *)(param_1 + 0xc);
    }
    if (iVar3 << 0x1d < 0) {
      if (iVar1 == 0) {
        nl_dump(param_2," dev %d",*(undefined4 *)(param_1 + 4));
        iVar3 = *(int *)(param_1 + 0xc);
      }
      else {
        uVar2 = rtnl_link_i2name(iVar1,*(undefined4 *)(param_1 + 4),auStack_90,0x80);
        nl_dump(param_2," dev %s",uVar2);
        iVar3 = *(int *)(param_1 + 0xc);
      }
    }
    if (iVar3 << 0x1e < 0) {
      nl_dump(param_2," weight %u",param_1[2]);
      iVar3 = *(int *)(param_1 + 0xc);
    }
    if (iVar3 << 0x1b < 0) {
      nl_dump(param_2," realm %04x:%04x",*(uint *)(param_1 + 0x18) >> 0x10,
              *(uint *)(param_1 + 0x18) & 0xffff);
      iVar3 = *(int *)(param_1 + 0xc);
    }
    if (iVar3 << 0x1f < 0) {
      uVar2 = rtnl_route_nh_flags2str(*param_1,auStack_90,0x80);
      nl_dump(param_2," <%s>",uVar2);
    }
  }
  if (iVar1 == 0) {
    return;
  }
LAB_000430ec:
  nl_cache_put(iVar1);
  return;
}
