// 功能：IPv6 TCP主动连接：解析sockaddr_in6地址与端口，查flowlabel和路由并选源地址，置状态为SYN_SENT后tcp_connect发SYN，IPv4映射地址走tcp_v4_connect。
// 名称：tcp_v6_connect
// 地址：0xc06b5d04
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc06b5fc4) */
/* WARNING: Removing unreachable block (ram,0xc06b60d4) */
/* WARNING: Removing unreachable block (ram,0xc06b60f6) */

uint tcp_v6_connect(int param_1,short *param_2,int param_3)

{
  undefined2 uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int iVar12;
  bool bVar13;
  undefined2 uStack_78;
  short sStack_76;
  undefined4 uStack_74;
  undefined4 auStack_68 [2];
  undefined4 uStack_60;
  undefined1 uStack_5a;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  short sStack_24;
  undefined2 uStack_22;

  puVar9 = (undefined4 *)0x0;
  if ((1 << *(sbyte *)(param_1 + 0x12) & 0xffffefbfU) != 0) {
    puVar9 = *(undefined4 **)(param_1 + 0x1c8);
  }
  if (param_3 < 0x18) {
    return 0xffffffea;
  }
  if (*param_2 != 10) {
    return 0xffffff9f;
  }
  __memzero(auStack_68,0x48);
  if (((int)((uint)*(byte *)((int)puVar9 + 0x3e) << 0x1e) < 0) &&
     (uStack_28 = *(uint *)(param_2 + 2) & 0xffffcf0f, (*(uint *)(param_2 + 2) & 0xffff0f00) != 0))
  {
    iVar6 = fl6_sock_lookup(param_1);
    if (iVar6 == 0) {
      return 0xffffffea;
    }
    piVar8 = (int *)(iVar6 + 8);
    HintPreloadData(piVar8);
    do {
      ExclusiveAccess(piVar8);
      bVar13 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar13);
    *piVar8 = *piVar8 + -1;
  }
  if (((*(int *)(param_2 + 6) == 0 && *(int *)(param_2 + 4) == 0) && *(int *)(param_2 + 8) == 0) &&
      *(int *)(param_2 + 10) == 0) {
    if ((*(int *)(param_1 + 0x38) == 0 && *(int *)(param_1 + 0x34) == 0) &&
        *(int *)(param_1 + 0x3c) == -0x10000) {
      param_2[4] = 0;
      param_2[5] = 0;
      param_2[6] = 0;
      param_2[7] = 0;
      param_2[8] = 0;
      param_2[9] = -1;
      param_2[10] = 0x7f;
      param_2[0xb] = 0x100;
    }
    else {
      param_2[4] = 0;
      param_2[5] = 0;
      param_2[6] = 0;
      param_2[7] = 0;
      param_2[8] = 0;
      param_2[9] = 0;
      param_2[10] = 0;
      param_2[0xb] = 0x100;
    }
  }
  uVar2 = __ipv6_addr_type(param_2 + 4);
  if ((int)(uVar2 << 0x1e) < 0) {
    return 0xffffff9b;
  }
  if ((int)(uVar2 << 0x1a) < 0) {
    if ((param_3 < 0x1c) || (iVar6 = *(int *)(param_2 + 0xc), iVar6 == 0)) {
      if (*(int *)(param_1 + 0x14) == 0) {
        return 0xffffffea;
      }
    }
    else {
      if ((*(int *)(param_1 + 0x14) != 0) && (iVar6 != *(int *)(param_1 + 0x14))) {
        return 0xffffffea;
      }
      *(int *)(param_1 + 0x14) = iVar6;
    }
  }
  if ((*(int *)(param_1 + 0x454) != 0) &&
     (((*(int *)(param_1 + 0x24) != *(int *)(param_2 + 4) ||
       *(int *)(param_1 + 0x28) != *(int *)(param_2 + 6)) ||
      *(int *)(param_1 + 0x2c) != *(int *)(param_2 + 8)) ||
      *(int *)(param_1 + 0x30) != *(int *)(param_2 + 10))) {
    *(undefined4 *)(param_1 + 0x458) = 0;
    *(undefined4 *)(param_1 + 0x454) = 0;
    *(undefined4 *)(param_1 + 0x4bc) = 0;
  }
  uVar3 = *(undefined4 *)(param_2 + 6);
  uVar4 = *(undefined4 *)(param_2 + 8);
  uVar7 = *(undefined4 *)(param_2 + 10);
  puVar10 = (undefined4 *)(param_1 + 0x24);
  *puVar10 = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(param_1 + 0x28) = uVar3;
  *(undefined4 *)(param_1 + 0x2c) = uVar4;
  *(undefined4 *)(param_1 + 0x30) = uVar7;
  puVar9[10] = uStack_28;
  if ((uVar2 & 0x1000) == 0) {
    uStack_5a = 6;
    uStack_48 = *puVar10;
    uStack_44 = *(undefined4 *)(param_1 + 0x28);
    uStack_40 = *(undefined4 *)(param_1 + 0x2c);
    uStack_3c = *(undefined4 *)(param_1 + 0x30);
    if ((((*(int *)(param_1 + 0x34) == 0 && *(int *)(param_1 + 0x38) == 0) &&
         *(int *)(param_1 + 0x3c) == 0) && *(int *)(param_1 + 0x40) == 0) ||
       (puVar11 = (undefined4 *)(param_1 + 0x34), puVar11 == (undefined4 *)0x0)) {
      uStack_38 = *puVar9;
      uStack_34 = puVar9[1];
      uStack_30 = puVar9[2];
      uStack_2c = puVar9[3];
      puVar11 = &uStack_38;
      iVar6 = puVar9[0x17];
      auStack_68[0] = *(undefined4 *)(param_1 + 0x14);
      sStack_24 = param_2[1];
      uStack_60 = *(undefined4 *)(param_1 + 0x140);
      uStack_22 = *(undefined2 *)(param_1 + 0x1d4);
      uVar3 = fl6_update_dst(auStack_68,iVar6,&uStack_78);
      uVar2 = ip6_dst_lookup_flow(param_1,auStack_68,uVar3);
      if (0xfffff000 < uVar2) goto LAB_c06b6066;
      *(undefined4 *)(param_1 + 0x34) = uStack_38;
      *(undefined4 *)(param_1 + 0x38) = uStack_34;
      *(undefined4 *)(param_1 + 0x3c) = uStack_30;
      *(undefined4 *)(param_1 + 0x40) = uStack_2c;
    }
    else {
      uStack_38 = *puVar11;
      uStack_34 = *(undefined4 *)(param_1 + 0x38);
      uStack_30 = *(undefined4 *)(param_1 + 0x3c);
      uStack_2c = *(undefined4 *)(param_1 + 0x40);
      auStack_68[0] = *(undefined4 *)(param_1 + 0x14);
      iVar6 = puVar9[0x17];
      uStack_60 = *(undefined4 *)(param_1 + 0x140);
      sStack_24 = param_2[1];
      uStack_22 = *(undefined2 *)(param_1 + 0x1d4);
      uVar3 = fl6_update_dst(auStack_68,iVar6,&uStack_78);
      uVar2 = ip6_dst_lookup_flow(param_1,auStack_68,uVar3);
      if (0xfffff000 < uVar2) goto LAB_c06b6066;
    }
    uVar3 = puVar11[1];
    uVar4 = puVar11[2];
    uVar7 = puVar11[3];
    iVar12 = 0x20;
    *puVar9 = *puVar11;
    puVar9[1] = uVar3;
    puVar9[2] = uVar4;
    puVar9[3] = uVar7;
    *(undefined4 *)(param_1 + 0x108) = 0x20;
    *(undefined4 *)(param_1 + 4) = 0x600007f;
    bVar13 = (1 << *(sbyte *)(param_1 + 0x12) & 0xffffefbfU) == 0;
    if (bVar13) {
      iVar12 = 0;
    }
    if (!bVar13) {
      iVar12 = *(int *)(param_1 + 0x1c8);
    }
    if (*(int *)(uVar2 + 0x90) << 1 < 0) {
      uVar5 = *(uint *)(uVar2 + 0x20);
    }
    else {
      uVar5 = uVar2;
      if (((int)((uint)*(ushort *)(uVar2 + 0x30) << 0x1b) < 0) &&
         (uVar5 = *(uint *)(uVar2 + 0x20), *(uint *)(uVar2 + 0x20) == 0)) {
        uVar5 = uVar2;
      }
    }
    uVar3 = 0;
    if (*(int *)(uVar5 + 0x58) != 0) {
      uVar3 = *(undefined4 *)(*(int *)(uVar5 + 0x58) + 0x14);
    }
    *(undefined4 *)(iVar12 + 0x48) = uVar3;
    sk_setup_caps(param_1,uVar2);
    *(undefined4 *)(iVar12 + 0x24) = 0;
    *(undefined2 *)(param_1 + 0x2da) = 0;
    if (iVar6 != 0) {
      *(short *)(param_1 + 0x2da) = *(short *)(iVar6 + 8) + *(short *)(iVar6 + 10);
    }
    *(undefined2 *)(param_1 + 0x46a) = 0x4c4;
    *(short *)(param_1 + 0xc) = param_2[1];
    tcp_set_state(param_1,2);
    uVar2 = inet6_hash_connect(&DAT_c0830178,param_1);
    if (uVar2 == 0) {
      iVar6 = prandom_u32();
      if (iVar6 == 0) {
        iVar6 = 1;
      }
      *(int *)(param_1 + 0x9c) = iVar6;
      if ((*(int *)(param_1 + 0x4bc) == 0) && (-1 < (int)((uint)*(byte *)(param_1 + 0x403) << 0x19))
         ) {
        uVar3 = secure_tcpv6_sequence_number
                          (puVar9,puVar10,*(undefined2 *)(param_1 + 0x1d4),
                           *(undefined2 *)(param_1 + 0xc));
        *(undefined4 *)(param_1 + 0x4bc) = uVar3;
      }
      uVar2 = tcp_connect(param_1);
      if (uVar2 == 0) {
        return 0;
      }
    }
    tcp_set_state(param_1,7);
    uVar3 = *(undefined4 *)(param_1 + 0xc4);
    *(undefined4 *)(param_1 + 0x5c) = 0xffffffff;
    *(undefined4 *)(param_1 + 0xc4) = 0;
    dst_release(uVar3);
  }
  else {
    uVar1 = *(undefined2 *)(param_1 + 0x2da);
    if ((param_1 != 0) && (*(int *)(param_1 + 0x50) << 0x15 < 0)) {
      printk(&DAT_c078afec);
    }
    if ((int)((uint)*(byte *)(param_1 + 0x13) << 0x1a) < 0) {
      return 0xffffff9b;
    }
    sStack_76 = param_2[1];
    uStack_74 = *(undefined4 *)(param_2 + 10);
    *(undefined ***)(param_1 + 0x2cc) = &PTR_ip_queue_xmit_1_c06fc2d0;
    *(undefined4 *)(param_1 + 0x1b4) = 0xc066be8d;
    uStack_78 = 2;
    uVar2 = tcp_v4_connect(param_1,&uStack_78,0x10);
    if (uVar2 == 0) {
      uVar3 = *(undefined4 *)(param_1 + 0x38);
      uVar4 = *(undefined4 *)(param_1 + 0x3c);
      uVar7 = *(undefined4 *)(param_1 + 0x40);
      *puVar9 = *(undefined4 *)(param_1 + 0x34);
      puVar9[1] = uVar3;
      puVar9[2] = uVar4;
      puVar9[3] = uVar7;
      return 0;
    }
    *(undefined2 *)(param_1 + 0x2da) = uVar1;
    *(undefined ***)(param_1 + 0x2cc) = &PTR_inet6_csk_xmit_1_c06fc29c;
    *(undefined4 *)(param_1 + 0x1b4) = 0xc06b68ad;
  }
LAB_c06b6066:
  *(undefined2 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0xf8) = 0;
  *(undefined4 *)(param_1 + 0xfc) = 0;
  return uVar2;
}
