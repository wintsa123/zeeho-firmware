// 功能：实现 rtnl_link_info_parse：解析输入并执行相应处理流程；调用 nla_strlcpy、nla_data、nla_len、memset、nla_memcpy，操作全局量 LAB_0002d5fa、LAB_0002d76c，根据条件分支处理，读写参数对象字段。
// 名称：rtnl_link_info_parse
// 地址：0x2d3ac
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_link_info_parse(int param_1,int param_2)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  void *pvVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 local_e0;
  undefined4 uStack_dc;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;

  if (*(int *)(param_2 + 0xc) == 0) {
    return 0xfffffff2;
  }
  nla_strlcpy(param_1 + 0x28,*(int *)(param_2 + 0xc),0x10);
  if (*(int *)(param_2 + 0x1c) != 0) {
    puVar2 = (undefined4 *)nla_data();
    uVar7 = puVar2[1];
    uVar5 = puVar2[2];
    *(undefined4 *)(param_1 + 0xb0) = *puVar2;
    uVar6 = puVar2[3];
    *(undefined4 *)(param_1 + 0xb8) = uVar7;
    uVar7 = puVar2[4];
    *(undefined4 *)(param_1 + 0xc0) = uVar5;
    uVar5 = puVar2[5];
    *(undefined4 *)(param_1 + 200) = uVar6;
    uVar6 = puVar2[6];
    *(undefined4 *)(param_1 + 0xd0) = uVar7;
    uVar7 = puVar2[7];
    *(undefined4 *)(param_1 + 0xd8) = uVar5;
    uVar5 = puVar2[8];
    *(undefined4 *)(param_1 + 0xe0) = uVar6;
    uVar6 = puVar2[9];
    *(undefined4 *)(param_1 + 0xe8) = uVar7;
    uVar7 = puVar2[10];
    *(undefined4 *)(param_1 + 0x160) = uVar5;
    *(undefined4 *)(param_1 + 0x158) = uVar6;
    *(undefined4 *)(param_1 + 0x110) = uVar7;
    *(undefined4 *)(param_1 + 0xb4) = 0;
    *(undefined4 *)(param_1 + 0xbc) = 0;
    *(undefined4 *)(param_1 + 0xc4) = 0;
    *(undefined4 *)(param_1 + 0xcc) = 0;
    *(undefined4 *)(param_1 + 0xd4) = 0;
    *(undefined4 *)(param_1 + 0xdc) = 0;
    *(undefined4 *)(param_1 + 0xe4) = 0;
    *(undefined4 *)(param_1 + 0xec) = 0;
    *(undefined4 *)(param_1 + 0x164) = 0;
    *(undefined4 *)(param_1 + 0x15c) = 0;
    *(undefined4 *)(param_1 + 0x114) = 0;
    uVar7 = puVar2[0xc];
    uVar5 = puVar2[0xd];
    *(undefined4 *)(param_1 + 0x118) = puVar2[0xb];
    uVar6 = puVar2[0xe];
    *(undefined4 *)(param_1 + 0x11c) = 0;
    *(undefined4 *)(param_1 + 0x120) = uVar7;
    uVar7 = puVar2[0xf];
    *(undefined4 *)(param_1 + 0x124) = 0;
    *(undefined4 *)(param_1 + 0x128) = uVar5;
    uVar5 = puVar2[0x10];
    *(undefined4 *)(param_1 + 0x100) = uVar6;
    uVar6 = puVar2[0x11];
    *(undefined4 *)(param_1 + 0x130) = uVar7;
    uVar7 = puVar2[0x12];
    *(undefined4 *)(param_1 + 0x134) = 0;
    *(undefined4 *)(param_1 + 0x138) = uVar5;
    uVar5 = puVar2[0x13];
    *(undefined4 *)(param_1 + 0x13c) = 0;
    *(undefined4 *)(param_1 + 0x140) = uVar6;
    uVar6 = puVar2[0x14];
    *(undefined4 *)(param_1 + 0x108) = uVar7;
    uVar7 = puVar2[0x15];
    *(undefined4 *)(param_1 + 300) = 0;
    *(undefined4 *)(param_1 + 0x148) = uVar5;
    *(undefined4 *)(param_1 + 0x14c) = 0;
    *(undefined4 *)(param_1 + 0x150) = uVar6;
    *(undefined4 *)(param_1 + 0x154) = 0;
    *(undefined4 *)(param_1 + 0x104) = 0;
    *(undefined4 *)(param_1 + 0x144) = 0;
    *(undefined4 *)(param_1 + 0x10c) = 0;
    *(undefined4 *)(param_1 + 0xf0) = uVar7;
    *(undefined4 *)(param_1 + 0xf4) = 0;
    uVar6 = puVar2[0x16];
    uVar5 = *(undefined4 *)(param_2 + 0x1c);
    *(undefined4 *)(param_1 + 0xfc) = 0;
    *(undefined4 *)(param_1 + 0xf8) = uVar6;
    uVar3 = nla_len(uVar5);
    if (uVar3 < 0x60) {
      uVar5 = 0;
    }
    else {
      uVar5 = puVar2[0x17];
    }
    *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 0x4000;
    *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x24);
    *(undefined4 *)(param_1 + 0x2a8) = uVar5;
    *(undefined4 *)(param_1 + 0x2ac) = 0;
  }
  iVar8 = *(int *)(param_2 + 0x5c);
  if (iVar8 != 0) {
    pvVar4 = memset(&local_e0,0,0xc0);
    nla_memcpy(pvVar4,iVar8,0xc0);
    *(undefined4 *)(param_1 + 0xb0) = local_e0;
    *(undefined4 *)(param_1 + 0xb4) = uStack_dc;
    *(undefined4 *)(param_1 + 0xb8) = local_d8;
    *(undefined4 *)(param_1 + 0xbc) = uStack_d4;
    *(undefined4 *)(param_1 + 0xc0) = local_d0;
    *(undefined4 *)(param_1 + 0xc4) = uStack_cc;
    *(undefined4 *)(param_1 + 200) = local_c8;
    *(undefined4 *)(param_1 + 0xcc) = uStack_c4;
    *(undefined4 *)(param_1 + 0xd0) = local_c0;
    *(undefined4 *)(param_1 + 0xd4) = uStack_bc;
    *(undefined4 *)(param_1 + 0xd8) = local_b8;
    *(undefined4 *)(param_1 + 0xdc) = uStack_b4;
    *(undefined4 *)(param_1 + 0xe0) = local_b0;
    *(undefined4 *)(param_1 + 0xe4) = uStack_ac;
    *(undefined4 *)(param_1 + 0xe8) = local_a8;
    *(undefined4 *)(param_1 + 0xec) = uStack_a4;
    *(undefined4 *)(param_1 + 0x160) = local_a0;
    *(undefined4 *)(param_1 + 0x164) = uStack_9c;
    *(undefined4 *)(param_1 + 0x158) = local_98;
    *(undefined4 *)(param_1 + 0x15c) = uStack_94;
    *(undefined4 *)(param_1 + 0x110) = local_90;
    *(undefined4 *)(param_1 + 0x114) = uStack_8c;
    *(undefined4 *)(param_1 + 0x118) = local_88;
    *(undefined4 *)(param_1 + 0x11c) = uStack_84;
    *(undefined4 *)(param_1 + 0x120) = local_80;
    *(undefined4 *)(param_1 + 0x124) = uStack_7c;
    *(undefined4 *)(param_1 + 0x128) = local_78;
    *(undefined4 *)(param_1 + 300) = uStack_74;
    *(undefined4 *)(param_1 + 0x100) = local_70;
    *(undefined4 *)(param_1 + 0x104) = uStack_6c;
    *(undefined4 *)(param_1 + 0x130) = local_68;
    *(undefined4 *)(param_1 + 0x134) = uStack_64;
    *(undefined4 *)(param_1 + 0x138) = local_60;
    *(undefined4 *)(param_1 + 0x13c) = uStack_5c;
    *(undefined4 *)(param_1 + 0x140) = local_58;
    *(undefined4 *)(param_1 + 0x144) = uStack_54;
    *(undefined4 *)(param_1 + 0x108) = local_50;
    *(undefined4 *)(param_1 + 0x10c) = uStack_4c;
    *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 0x4000;
    *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x24);
    *(undefined4 *)(param_1 + 0x148) = local_48;
    *(undefined4 *)(param_1 + 0x14c) = uStack_44;
    *(undefined4 *)(param_1 + 0x150) = local_40;
    *(undefined4 *)(param_1 + 0x154) = uStack_3c;
    *(undefined4 *)(param_1 + 0xf0) = local_38;
    *(undefined4 *)(param_1 + 0xf4) = uStack_34;
    *(undefined4 *)(param_1 + 0xf8) = local_30;
    *(undefined4 *)(param_1 + 0xfc) = uStack_2c;
    *(undefined4 *)(param_1 + 0x2a8) = local_28;
    *(undefined4 *)(param_1 + 0x2ac) = uStack_24;
  }
  if (*(int *)(param_2 + 0x34) != 0) {
    uVar5 = nla_get_u32();
    *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 4;
    *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x24);
    *(undefined4 *)(param_1 + 0x58) = uVar5;
  }
  if (*(int *)(param_2 + 0x10) != 0) {
    uVar5 = nla_get_u32();
    *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 1;
    *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x24);
    *(undefined4 *)(param_1 + 0x4c) = uVar5;
  }
  if (*(int *)(param_2 + 4) == 0) {
LAB_0002d5fa:
    if (*(int *)(param_2 + 8) != 0) {
      iVar8 = nl_addr_alloc_attr(*(int *)(param_2 + 8),0);
      *(int *)(param_1 + 0x68) = iVar8;
      if (iVar8 == 0) goto LAB_0002d76c;
      uVar5 = nl_addr_guess_family();
      nl_addr_set_family(iVar8,uVar5);
      *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 0x100;
      *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x24);
    }
    if (*(int *)(param_2 + 0x14) != 0) {
      uVar5 = nla_get_u32();
      *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 2;
      *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x24);
      *(undefined4 *)(param_1 + 0x50) = uVar5;
    }
    if (*(int *)(param_2 + 0x94) != 0) {
      uVar5 = nla_get_s32();
      *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x20);
      *(uint *)(param_1 + 0x24) = *(uint *)(param_1 + 0x24) | 1;
      *(undefined4 *)(param_1 + 0x54) = uVar5;
    }
    if (*(int *)(param_2 + 0x3c) != 0) {
      uVar5 = nla_get_u32();
      *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 8;
      *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x24);
      *(undefined4 *)(param_1 + 0x5c) = uVar5;
    }
    if (*(int *)(param_2 + 0x18) != 0) {
      nla_strlcpy(param_1 + 0x6c,*(int *)(param_2 + 0x18),0x20);
      *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 0x20;
      *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x24);
    }
    if (*(int *)(param_2 + 0x38) != 0) {
      nla_memcpy(param_1 + 0x90,*(int *)(param_2 + 0x38),0x20);
      *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 0x40;
      *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x24);
    }
    if (*(int *)(param_2 + 0x28) != 0) {
      uVar5 = nla_get_u32();
      *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 0x10;
      *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x24);
      *(undefined4 *)(param_1 + 0x60) = uVar5;
    }
    if (*(int *)(param_2 + 0x84) != 0) {
      uVar1 = nla_get_u8();
      *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 0x2000000;
      *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x24);
      *(undefined1 *)(param_1 + 0x39c) = uVar1;
    }
    if (*(int *)(param_2 + 0x8c) != 0) {
      uVar5 = nla_get_u32();
      *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x20);
      *(uint *)(param_1 + 0x24) = *(uint *)(param_1 + 0x24) | 4;
      *(undefined4 *)(param_1 + 0x3a0) = uVar5;
    }
    if (*(int *)(param_2 + 0x40) != 0) {
      uVar1 = nla_get_u8();
      *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 0x10000;
      *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x24);
      *(undefined1 *)(param_1 + 0x2b8) = uVar1;
    }
    if (*(int *)(param_2 + 0x44) != 0) {
      uVar1 = nla_get_u8();
      *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 0x20000;
      *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x24);
      *(undefined1 *)(param_1 + 0x2b9) = uVar1;
    }
    if (*(int *)(param_2 + 0x50) != 0) {
      iVar8 = nla_strdup();
      *(int *)(param_1 + 0x380) = iVar8;
      if (iVar8 == 0) goto LAB_0002d76c;
      *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 0x80000;
      *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x24);
    }
    if (*(int *)(param_2 + 0x70) != 0) {
      uVar5 = nla_get_u32();
      *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 0x20000000;
      *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x24);
      *(undefined4 *)(param_1 + 0x3c0) = uVar5;
    }
    uVar5 = 0;
    if (*(int *)(param_2 + 0x4c) != 0) {
      uVar6 = nla_get_u32();
      *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 0x40000000;
      *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x24);
      uVar5 = 0;
      *(undefined4 *)(param_1 + 0x3c4) = uVar6;
    }
  }
  else {
    iVar8 = nl_addr_alloc_attr(*(int *)(param_2 + 4),0);
    *(int *)(param_1 + 100) = iVar8;
    if (iVar8 != 0) {
      uVar5 = nl_addr_guess_family();
      nl_addr_set_family(iVar8,uVar5);
      *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 0x80;
      *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x24);
      goto LAB_0002d5fa;
    }
LAB_0002d76c:
    uVar5 = 0xfffffffb;
  }
  return uVar5;
}
