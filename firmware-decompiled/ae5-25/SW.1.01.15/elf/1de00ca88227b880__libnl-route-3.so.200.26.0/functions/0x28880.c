// 功能：内部函数：作为内部辅助例程执行数据处理；调用 rtnl_addr_alloc、nlmsg_parse、nlmsg_data、nla_get_u32、nla_strlcpy，使用字符串 "route/link"，并访问全局量 DAT_00070a10，根据条件分支处理。
// 名称：FUN_00028880
// 地址：0x28880
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int FUN_00028880(undefined4 param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 local_44;
  undefined1 auStack_40 [4];
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;

  iVar2 = rtnl_addr_alloc();
  if (iVar2 == 0) {
    return -5;
  }
  *(uint *)(iVar2 + 0x14) = (uint)*(ushort *)(param_3 + 4);
  iVar3 = nlmsg_parse(param_3,8,auStack_40,9,&DAT_00070a10);
  if (iVar3 < 0) goto LAB_00028a00;
  pcVar4 = (char *)nlmsg_data(param_3);
  cVar1 = *pcVar4;
  *(char *)(iVar2 + 0x28) = cVar1;
  *(char *)(iVar2 + 0x29) = pcVar4[1];
  *(char *)(iVar2 + 0x2a) = pcVar4[3];
  if (local_20 == 0) {
    uVar5 = (uint)(byte)pcVar4[2];
  }
  else {
    uVar5 = nla_get_u32();
  }
  uVar8 = *(undefined4 *)(pcVar4 + 4);
  *(uint *)(iVar2 + 0x2c) = uVar5;
  *(undefined4 *)(iVar2 + 0x30) = uVar8;
  *(undefined4 *)(iVar2 + 0x20) = 0x1f;
  *(undefined4 *)(iVar2 + 0x24) = 0;
  if (local_34 != 0) {
    nla_strlcpy(iVar2 + 0x58,local_34,0x10);
    *(uint *)(iVar2 + 0x20) = *(uint *)(iVar2 + 0x20) | 0x20;
    *(undefined4 *)(iVar2 + 0x24) = *(undefined4 *)(iVar2 + 0x24);
  }
  if (local_28 != 0) {
    puVar6 = (undefined4 *)nla_data();
    uVar9 = puVar6[1];
    uVar10 = puVar6[2];
    uVar8 = puVar6[3];
    *(undefined4 *)(iVar2 + 0x48) = *puVar6;
    *(undefined4 *)(iVar2 + 0x4c) = uVar9;
    *(undefined4 *)(iVar2 + 0x50) = uVar10;
    *(undefined4 *)(iVar2 + 0x54) = uVar8;
    *(uint *)(iVar2 + 0x20) = *(uint *)(iVar2 + 0x20) | 0x40;
    *(undefined4 *)(iVar2 + 0x24) = *(undefined4 *)(iVar2 + 0x24);
  }
  if (cVar1 == '\x02') {
    local_44 = 0;
    if (local_38 == 0) {
      iVar3 = nl_addr_build(2,&local_44,4);
      *(int *)(iVar2 + 0x38) = iVar3;
    }
    else {
      iVar3 = nl_addr_alloc_attr(local_38,2);
      *(int *)(iVar2 + 0x38) = iVar3;
    }
    if (iVar3 != 0) {
      *(uint *)(iVar2 + 0x20) = *(uint *)(iVar2 + 0x20) | 0x100;
      *(undefined4 *)(iVar2 + 0x24) = *(undefined4 *)(iVar2 + 0x24);
      if (local_3c == 0) {
        iVar3 = nl_addr_build(2,&local_44,4);
        *(int *)(iVar2 + 0x34) = iVar3;
      }
      else {
        iVar3 = nl_addr_alloc_attr(local_3c,2);
        *(int *)(iVar2 + 0x34) = iVar3;
      }
      if (iVar3 != 0) {
        iVar3 = nl_addr_cmp(*(undefined4 *)(iVar2 + 0x38));
        if (iVar3 == 0) {
          nl_addr_put(*(undefined4 *)(iVar2 + 0x34));
          *(undefined4 *)(iVar2 + 0x34) = 0;
        }
        else {
          *(uint *)(iVar2 + 0x20) = *(uint *)(iVar2 + 0x20) | 0x80;
          *(undefined4 *)(iVar2 + 0x24) = *(undefined4 *)(iVar2 + 0x24);
        }
        iVar3 = *(int *)(iVar2 + 0x38);
        if (iVar3 != 0) goto LAB_0002897a;
        goto LAB_00028984;
      }
    }
  }
  else if (local_38 == 0) {
    if (local_3c == 0) goto LAB_00028984;
LAB_0002894c:
    iVar3 = nl_addr_alloc_attr(local_3c,cVar1);
    if (iVar3 != 0) {
      if ((local_38 == 0) || (iVar7 = nl_addr_cmp(iVar3,*(undefined4 *)(iVar2 + 0x38)), iVar7 == 0))
      {
        nl_addr_put(*(undefined4 *)(iVar2 + 0x38));
        *(int *)(iVar2 + 0x38) = iVar3;
        *(uint *)(iVar2 + 0x20) = *(uint *)(iVar2 + 0x20) | 0x100;
        *(undefined4 *)(iVar2 + 0x24) = *(undefined4 *)(iVar2 + 0x24);
      }
      else {
        *(int *)(iVar2 + 0x34) = iVar3;
        *(uint *)(iVar2 + 0x20) = *(uint *)(iVar2 + 0x20) | 0x80;
        *(undefined4 *)(iVar2 + 0x24) = *(undefined4 *)(iVar2 + 0x24);
      }
      goto LAB_0002897a;
    }
  }
  else {
    iVar3 = nl_addr_alloc_attr(local_38,cVar1);
    *(int *)(iVar2 + 0x38) = iVar3;
    if (iVar3 != 0) {
      *(uint *)(iVar2 + 0x20) = *(uint *)(iVar2 + 0x20) | 0x100;
      *(undefined4 *)(iVar2 + 0x24) = *(undefined4 *)(iVar2 + 0x24);
      if (local_3c != 0) goto LAB_0002894c;
LAB_0002897a:
      nl_addr_set_prefixlen(iVar3,*(undefined1 *)(iVar2 + 0x29));
LAB_00028984:
      if (local_30 != 0) {
        iVar3 = nl_addr_alloc_attr(local_30,cVar1);
        *(int *)(iVar2 + 0x3c) = iVar3;
        if (iVar3 == 0) goto LAB_00028a10;
        *(uint *)(iVar2 + 0x20) = *(uint *)(iVar2 + 0x20) | 0x200;
        *(undefined4 *)(iVar2 + 0x24) = *(undefined4 *)(iVar2 + 0x24);
      }
      if (local_24 != 0) {
        iVar3 = nl_addr_alloc_attr(local_24,cVar1);
        *(int *)(iVar2 + 0x44) = iVar3;
        if (iVar3 == 0) goto LAB_00028a10;
        *(uint *)(iVar2 + 0x20) = *(uint *)(iVar2 + 0x20) | 0x400;
        *(undefined4 *)(iVar2 + 0x24) = *(undefined4 *)(iVar2 + 0x24);
      }
      if (local_2c != 0) {
        iVar3 = nl_addr_alloc_attr(local_2c,cVar1);
        *(int *)(iVar2 + 0x40) = iVar3;
        if (iVar3 == 0) goto LAB_00028a10;
        *(uint *)(iVar2 + 0x20) = *(uint *)(iVar2 + 0x20) | 0x800;
        *(undefined4 *)(iVar2 + 0x24) = *(undefined4 *)(iVar2 + 0x24);
      }
      iVar3 = __nl_cache_mngt_require("route/link");
      if ((iVar3 != 0) && (iVar3 = rtnl_link_get(iVar3,*(undefined4 *)(iVar2 + 0x30)), iVar3 != 0))
      {
        rtnl_addr_set_link(iVar2,iVar3);
        rtnl_link_put(iVar3);
      }
      iVar3 = (*(code *)*param_4)(iVar2,param_4);
      goto LAB_00028a00;
    }
  }
LAB_00028a10:
  iVar3 = -5;
LAB_00028a00:
  rtnl_addr_put(iVar2);
  return iVar3;
}
