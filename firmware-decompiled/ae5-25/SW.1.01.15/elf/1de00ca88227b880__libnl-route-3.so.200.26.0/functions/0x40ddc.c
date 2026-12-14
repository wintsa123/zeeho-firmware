// 功能：实现 rtnl_neigh_parse：解析输入并执行相应处理流程；调用 rtnl_neigh_alloc、nlmsg_data、nlmsg_parse、nl_addr_alloc_attr、nl_addr_guess_family，使用字符串 "route/link"，并访问全局量 DAT_00071d48，根据条件分支处理。
// 名称：rtnl_neigh_parse
// 地址：0x40ddc
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int rtnl_neigh_parse(int param_1,int *param_2)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined1 auStack_48 [4];
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_24;

  iVar3 = rtnl_neigh_alloc();
  if (iVar3 != 0) {
    *(uint *)(iVar3 + 0x14) = (uint)*(ushort *)(param_1 + 4);
    pbVar4 = (byte *)nlmsg_data(param_1);
    iVar5 = nlmsg_parse(param_1,0xc,auStack_48,0xb,&DAT_00071d48);
    if (iVar5 < 0) goto LAB_00040ef0;
    uVar9 = *(undefined4 *)(pbVar4 + 4);
    uVar2 = *(undefined2 *)(pbVar4 + 8);
    *(uint *)(iVar3 + 0x28) = (uint)*pbVar4;
    *(undefined4 *)(iVar3 + 0x2c) = uVar9;
    *(undefined2 *)(iVar3 + 0x30) = uVar2;
    *(byte *)(iVar3 + 0x32) = pbVar4[10];
    bVar1 = pbVar4[0xb];
    *(uint *)(iVar3 + 0x20) = *(uint *)(iVar3 + 0x20) | 0xe3;
    *(undefined4 *)(iVar3 + 0x24) = *(undefined4 *)(iVar3 + 0x24);
    *(byte *)(iVar3 + 0x33) = bVar1;
    if (local_40 != 0) {
      iVar5 = nl_addr_alloc_attr(local_40,0);
      *(int *)(iVar3 + 0x34) = iVar5;
      if (iVar5 == 0) goto LAB_00040eec;
      uVar9 = nl_addr_guess_family();
      nl_addr_set_family(iVar5,uVar9);
      *(uint *)(iVar3 + 0x20) = *(uint *)(iVar3 + 0x20) | 4;
      *(undefined4 *)(iVar3 + 0x24) = *(undefined4 *)(iVar3 + 0x24);
    }
    if (local_44 == 0) {
LAB_00040e8a:
      if (local_3c != 0) {
        puVar6 = (undefined4 *)nla_data();
        uVar8 = *puVar6;
        uVar11 = puVar6[1];
        uVar10 = puVar6[2];
        uVar9 = puVar6[3];
        *(uint *)(iVar3 + 0x20) = *(uint *)(iVar3 + 0x20) | 0x10;
        *(undefined4 *)(iVar3 + 0x24) = *(undefined4 *)(iVar3 + 0x24);
        *(undefined4 *)(iVar3 + 0x40) = uVar8;
        *(undefined4 *)(iVar3 + 0x44) = uVar11;
        *(undefined4 *)(iVar3 + 0x48) = uVar10;
        *(undefined4 *)(iVar3 + 0x4c) = uVar9;
      }
      if (local_38 != 0) {
        uVar9 = nla_get_u32();
        *(uint *)(iVar3 + 0x20) = *(uint *)(iVar3 + 0x20) | 0x100;
        *(undefined4 *)(iVar3 + 0x24) = *(undefined4 *)(iVar3 + 0x24);
        *(undefined4 *)(iVar3 + 0x3c) = uVar9;
      }
      if (local_34 != 0) {
        uVar2 = nla_get_u16();
        *(uint *)(iVar3 + 0x20) = *(uint *)(iVar3 + 0x20) | 0x400;
        *(undefined4 *)(iVar3 + 0x24) = *(undefined4 *)(iVar3 + 0x24);
        *(undefined2 *)(iVar3 + 0x5c) = uVar2;
      }
      if (*(int *)(iVar3 + 0x28) == 7) {
        if (local_24 == 0) {
          iVar5 = nl_cache_mngt_require_safe("route/link");
          if (iVar5 != 0) {
            iVar7 = rtnl_link_get(iVar5,*(undefined4 *)(iVar3 + 0x2c));
            if (iVar7 != 0) {
              *(undefined4 *)(iVar3 + 0x58) = *(undefined4 *)(iVar7 + 0x60);
              rtnl_link_put();
              *(uint *)(iVar3 + 0x20) = *(uint *)(iVar3 + 0x20) | 0x200;
              *(undefined4 *)(iVar3 + 0x24) = *(undefined4 *)(iVar3 + 0x24);
            }
            nl_cache_put(iVar5);
          }
        }
        else {
          uVar9 = nla_get_u32();
          *(uint *)(iVar3 + 0x20) = *(uint *)(iVar3 + 0x20) | 0x200;
          *(undefined4 *)(iVar3 + 0x24) = *(undefined4 *)(iVar3 + 0x24);
          *(undefined4 *)(iVar3 + 0x58) = uVar9;
        }
      }
      *param_2 = iVar3;
      return 0;
    }
    iVar5 = nl_addr_alloc_attr(local_44,0);
    *(int *)(iVar3 + 0x38) = iVar5;
    if (iVar5 != 0) {
      uVar9 = nl_addr_guess_family();
      nl_addr_set_family(iVar5,uVar9);
      *(uint *)(iVar3 + 0x20) = *(uint *)(iVar3 + 0x20) | 8;
      *(undefined4 *)(iVar3 + 0x24) = *(undefined4 *)(iVar3 + 0x24);
      goto LAB_00040e8a;
    }
  }
LAB_00040eec:
  iVar5 = -5;
LAB_00040ef0:
  rtnl_neigh_put(iVar3);
  return iVar5;
}
