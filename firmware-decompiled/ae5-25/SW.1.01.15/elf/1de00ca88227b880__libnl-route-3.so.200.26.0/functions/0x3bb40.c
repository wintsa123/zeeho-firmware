// 功能：内部函数：作为内部辅助例程执行数据处理；调用 nla_len、rtnl_link_vf_alloc、nla_data、nla_ok、nla_parse，操作全局量 DAT_00071abc、LAB_0003bdc2，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003bb40
// 地址：0x3bb40
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int FUN_0003bb40(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  undefined4 *puVar9;
  ushort uVar10;
  uint uVar11;
  undefined8 uVar12;
  undefined4 local_7c;
  undefined4 local_78;
  int local_74;
  int local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined1 auStack_54 [4];
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_24;

  local_74 = 0;
  local_7c = nla_len(*(undefined4 *)(param_2 + 0x58));
  piVar1 = (int *)rtnl_link_vf_alloc();
  *(int **)(param_1 + 0x3c8) = piVar1;
  if (piVar1 == (int *)0x0) {
    return -5;
  }
  uVar2 = nla_data(*(undefined4 *)(param_2 + 0x58));
  do {
    iVar3 = nla_ok(uVar2,local_7c);
    if (iVar3 == 0) {
      return 0;
    }
    uVar4 = nla_data(uVar2);
    uVar5 = nla_len(uVar2);
    iVar3 = nla_parse(auStack_54,0xc,uVar4,uVar5,&DAT_00071abc);
    if (iVar3 < 0) {
      return iVar3;
    }
    piVar6 = (int *)rtnl_link_vf_alloc();
    if (piVar6 == (int *)0x0) {
      return -5;
    }
    if (local_50 != 0) {
      piVar7 = (int *)nla_data();
      iVar3 = *piVar7;
      piVar6[3] = piVar6[3] | 1;
      piVar6[4] = iVar3;
      iVar3 = nl_addr_build(0x1a,piVar7 + 1,6);
      piVar6[0xb] = iVar3;
      if (iVar3 == 0) {
        rtnl_link_vf_put(piVar6);
        return -5;
      }
      nl_addr_set_family(iVar3,0x1a);
      piVar6[3] = piVar6[3] | 2;
    }
    if (local_24 == 0) {
      if ((local_4c != 0) && (iVar8 = nla_data(), *(int *)(iVar8 + 4) != 0)) {
        iVar3 = rtnl_link_vf_vlan_alloc(&local_74,1);
        if (iVar3 < 0) goto LAB_0003bdc2;
        uVar4 = *(undefined4 *)(iVar8 + 8);
        uVar11 = piVar6[3];
        puVar9 = *(undefined4 **)(local_74 + 8);
        *puVar9 = *(undefined4 *)(iVar8 + 4);
        puVar9[1] = uVar4;
        *(undefined2 *)(puVar9 + 2) = 0x8100;
        piVar6[0x1f] = local_74;
        piVar6[3] = uVar11 | 4;
      }
    }
    else {
      uVar4 = nla_data();
      local_78 = nla_len(local_24);
      iVar3 = nla_ok(uVar4);
      if (iVar3 != 0) {
        iVar8 = nla_data(uVar4);
        uVar4 = nla_next(uVar4,&local_78);
        nla_ok(uVar4,local_78);
        iVar3 = rtnl_link_vf_vlan_alloc(&local_70,1);
        if (iVar3 < 0) goto LAB_0003bdc2;
        uVar4 = *(undefined4 *)(iVar8 + 8);
        uVar10 = *(ushort *)(iVar8 + 0xc);
        puVar9 = *(undefined4 **)(local_70 + 8);
        *puVar9 = *(undefined4 *)(iVar8 + 4);
        puVar9[1] = uVar4;
        if (uVar10 == 0) {
          uVar10 = 0x8100;
        }
        else {
          uVar10 = uVar10 << 8 | uVar10 >> 8;
        }
        *(ushort *)(puVar9 + 2) = uVar10;
        local_74 = local_70;
      }
      piVar6[0x1f] = local_74;
      piVar6[3] = piVar6[3] | 4;
    }
    if (local_48 != 0) {
      iVar3 = nla_data();
      if (*(int *)(iVar3 + 4) != 0) {
        piVar6[0xe] = *(int *)(iVar3 + 4);
        piVar6[3] = piVar6[3] | 8;
      }
    }
    if (local_44 != 0) {
      iVar3 = nla_data();
      iVar3 = *(int *)(iVar3 + 4);
      if (iVar3 != -1) {
        piVar6[3] = piVar6[3] | 0x10;
        piVar6[0x10] = (uint)(iVar3 != 0);
      }
    }
    if (local_40 != 0) {
      iVar3 = nla_data();
      iVar3 = *(int *)(iVar3 + 4);
      piVar6[3] = piVar6[3] | 0x80;
      piVar6[10] = iVar3;
    }
    if (local_3c != 0) {
      iVar3 = nla_data();
      if (*(int *)(iVar3 + 8) != 0) {
        piVar6[0xc] = *(int *)(iVar3 + 8);
        piVar6[3] = piVar6[3] | 0x20;
      }
      if (*(int *)(iVar3 + 4) != 0) {
        piVar6[0xd] = *(int *)(iVar3 + 4);
        piVar6[3] = piVar6[3] | 0x40;
      }
    }
    if (local_38 != 0) {
      iVar3 = nla_data();
      iVar3 = *(int *)(iVar3 + 4);
      if (iVar3 != -1) {
        piVar6[3] = piVar6[3] | 0x100;
        piVar6[0xf] = (uint)(iVar3 != 0);
      }
    }
    if (local_34 != 0) {
      iVar3 = nla_parse_nested(&local_6c,8,local_34,&DAT_00071b0c);
      if (iVar3 < 0) {
LAB_0003bdc2:
        rtnl_link_vf_put(piVar6);
        return iVar3;
      }
      uVar12 = nla_get_u64(local_6c);
      *(undefined8 *)(piVar6 + 0x12) = uVar12;
      uVar12 = nla_get_u64(local_68);
      *(undefined8 *)(piVar6 + 0x14) = uVar12;
      uVar12 = nla_get_u64(local_64);
      *(undefined8 *)(piVar6 + 0x16) = uVar12;
      uVar12 = nla_get_u64(local_60);
      *(undefined8 *)(piVar6 + 0x18) = uVar12;
      uVar12 = nla_get_u64(local_5c);
      *(undefined8 *)(piVar6 + 0x1a) = uVar12;
      uVar12 = nla_get_u64(local_58);
      piVar6[3] = piVar6[3] | 8;
      *(undefined8 *)(piVar6 + 0x1c) = uVar12;
    }
    if (local_30 != 0) {
      iVar3 = nla_data();
      iVar3 = *(int *)(iVar3 + 4);
      if (iVar3 != -1) {
        piVar6[3] = piVar6[3] | 0x400;
        piVar6[0x1e] = (uint)(iVar3 != 0);
      }
    }
    iVar3 = *piVar1;
    *piVar1 = (int)piVar6;
    piVar6[1] = (int)piVar1;
    *(int **)(iVar3 + 4) = piVar6;
    *piVar6 = iVar3;
    uVar2 = nla_next(uVar2,&local_7c);
    piVar1 = piVar6;
  } while( true );
}
