// 功能：实现 rtnl_tc_msg_parse：解析输入并执行相应处理流程；调用 nlmsg_parse、nla_strlcpy、rtnl_tc_set_kind、nla_get_u32、rtnl_tc_set_chain，使用字符串 "route/link"，并访问全局量 DAT_00072b1c，根据条件分支处理。
// 名称：rtnl_tc_msg_parse
// 地址：0x4c190
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int rtnl_tc_msg_parse(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  byte *pbVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined1 auStack_90 [4];
  int local_8c;
  int local_88;
  int local_84;
  int local_80;
  undefined1 auStack_74 [32];
  undefined1 auStack_54 [4];
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_38;
  int local_28;

  *(uint *)(param_2 + 0x14) = (uint)*(ushort *)(param_1 + 4);
  iVar1 = nlmsg_parse(param_1,0x14,auStack_54,0xe,&DAT_00072b1c);
  if (iVar1 < 0) {
    return iVar1;
  }
  if (local_50 == 0) {
    return -0xe;
  }
  nla_strlcpy(auStack_74,local_50,0x20);
  rtnl_tc_set_kind(param_2,auStack_74);
  if (local_28 != 0) {
    uVar2 = nla_get_u32();
    rtnl_tc_set_chain(param_2,uVar2);
  }
  pbVar3 = (byte *)nlmsg_data(param_1);
  uVar6 = *(undefined4 *)(pbVar3 + 4);
  uVar8 = *(undefined4 *)(pbVar3 + 8);
  uVar7 = *(undefined4 *)(pbVar3 + 0xc);
  uVar2 = *(undefined4 *)(pbVar3 + 0x10);
  *(uint *)(param_2 + 0x28) = (uint)*pbVar3;
  *(undefined4 *)(param_2 + 0x2c) = uVar6;
  *(undefined4 *)(param_2 + 0x30) = uVar8;
  *(undefined4 *)(param_2 + 0x34) = uVar7;
  *(undefined4 *)(param_2 + 0x38) = uVar2;
  *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) | 0x37;
  *(undefined4 *)(param_2 + 0x24) = *(undefined4 *)(param_2 + 0x24);
  if (local_4c == 0) {
LAB_0004c220:
    if (local_38 == 0) {
      if (local_48 != 0) {
        puVar4 = (undefined4 *)nla_data();
        uVar6 = puVar4[1];
        uVar8 = puVar4[2];
        uVar2 = puVar4[5];
        *(undefined4 *)(param_2 + 0x78) = *puVar4;
        *(undefined4 *)(param_2 + 0x7c) = uVar6;
        uVar6 = puVar4[6];
        uVar7 = puVar4[7];
        uVar9 = puVar4[8];
        *(undefined4 *)(param_2 + 0x70) = uVar8;
        *(undefined4 *)(param_2 + 0x80) = uVar2;
        uVar8 = puVar4[3];
        uVar2 = puVar4[4];
        *(undefined4 *)(param_2 + 0x84) = 0;
        *(undefined4 *)(param_2 + 0x88) = uVar6;
        *(undefined4 *)(param_2 + 0x8c) = 0;
        *(undefined4 *)(param_2 + 0x90) = uVar7;
        *(undefined4 *)(param_2 + 0x74) = 0;
        *(undefined4 *)(param_2 + 0x94) = 0;
        *(undefined4 *)(param_2 + 0x98) = uVar9;
        *(undefined4 *)(param_2 + 0x9c) = 0;
        *(undefined4 *)(param_2 + 0xa0) = uVar8;
        *(undefined4 *)(param_2 + 0xb0) = uVar2;
        *(undefined4 *)(param_2 + 0xa4) = 0;
        *(undefined4 *)(param_2 + 0xb4) = 0;
        *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) | 0x80;
        *(undefined4 *)(param_2 + 0x24) = *(undefined4 *)(param_2 + 0x24);
      }
LAB_0004c2b4:
      if (local_44 != 0) goto LAB_0004c2b8;
    }
    else {
      iVar1 = nla_parse_nested(auStack_90,6,local_38,&DAT_00072b78);
      if (iVar1 < 0) {
        return iVar1;
      }
      if (local_8c != 0) {
        puVar4 = (undefined4 *)nla_data();
        uVar6 = *puVar4;
        uVar7 = puVar4[1];
        uVar2 = puVar4[2];
        *(undefined4 *)(param_2 + 0x74) = 0;
        *(undefined4 *)(param_2 + 0x78) = uVar6;
        *(undefined4 *)(param_2 + 0x7c) = uVar7;
        *(undefined4 *)(param_2 + 0x70) = uVar2;
      }
      if (local_88 != 0) {
        puVar4 = (undefined4 *)nla_data();
        uVar2 = puVar4[1];
        *(undefined4 *)(param_2 + 0x80) = *puVar4;
        *(undefined4 *)(param_2 + 0x84) = 0;
        *(undefined4 *)(param_2 + 0x88) = uVar2;
        *(undefined4 *)(param_2 + 0x8c) = 0;
      }
      if (local_84 != 0) {
        puVar4 = (undefined4 *)nla_data();
        uVar8 = puVar4[1];
        uVar7 = puVar4[2];
        uVar2 = puVar4[3];
        uVar6 = puVar4[4];
        *(undefined4 *)(param_2 + 0x90) = *puVar4;
        *(undefined4 *)(param_2 + 0x98) = uVar8;
        *(undefined4 *)(param_2 + 0xa0) = uVar7;
        *(undefined4 *)(param_2 + 0xa8) = uVar2;
        *(undefined4 *)(param_2 + 0xb0) = uVar6;
        *(undefined4 *)(param_2 + 0x94) = 0;
        *(undefined4 *)(param_2 + 0x9c) = 0;
        *(undefined4 *)(param_2 + 0xa4) = 0;
        *(undefined4 *)(param_2 + 0xac) = 0;
        *(undefined4 *)(param_2 + 0xb4) = 0;
      }
      *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) | 0x80;
      *(undefined4 *)(param_2 + 0x24) = *(undefined4 *)(param_2 + 0x24);
      if (local_80 == 0) goto LAB_0004c2b4;
LAB_0004c2b8:
      iVar1 = nl_data_alloc_attr();
      *(int *)(param_2 + 0xb8) = iVar1;
      if (iVar1 == 0) goto LAB_0004c36e;
      *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) | 0x100;
      *(undefined4 *)(param_2 + 0x24) = *(undefined4 *)(param_2 + 0x24);
    }
    iVar1 = rtnl_tc_get_ops(param_2);
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0x20) != 0)) {
      iVar5 = rtnl_tc_data(param_2);
      if (iVar5 == 0) goto LAB_0004c36e;
      iVar1 = (**(code **)(iVar1 + 0x20))(param_2,iVar5);
      if (iVar1 < 0) {
        return iVar1;
      }
    }
    iVar1 = __nl_cache_mngt_require("route/link");
    if ((iVar1 != 0) && (iVar1 = rtnl_link_get(iVar1,*(undefined4 *)(param_2 + 0x2c)), iVar1 != 0))
    {
      rtnl_tc_set_link(param_2,iVar1);
      rtnl_link_put(iVar1);
    }
    iVar1 = 0;
  }
  else {
    iVar1 = nl_data_alloc_attr();
    *(int *)(param_2 + 0x6c) = iVar1;
    if (iVar1 != 0) {
      *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) | 0x40;
      *(undefined4 *)(param_2 + 0x24) = *(undefined4 *)(param_2 + 0x24);
      goto LAB_0004c220;
    }
LAB_0004c36e:
    iVar1 = -5;
  }
  return iVar1;
}
