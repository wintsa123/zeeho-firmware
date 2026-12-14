// 功能：TCPv6三次握手完成创建子套接字：tcp_v4_syn_recv_sock建立child，复制IPv6地址与选项，查路由并设置dst缓存，初始化拥塞控制后加入ehash与监听队列。
// 名称：tcp_v6_syn_recv_sock
// 地址：0xc06b57d0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 *
tcp_v6_syn_recv_sock
          (int param_1,int param_2,int param_3,int param_4,undefined4 param_5,undefined1 *param_6)

{
  code *pcVar1;
  byte bVar2;
  ushort uVar3;
  bool bVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 uVar7;
  ushort uVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int *piVar12;
  int iVar13;
  undefined4 *puVar14;
  void *__src;
  undefined1 auStack_70 [76];

  __src = (void *)0x0;
  if ((1 << *(sbyte *)(param_1 + 0x12) & 0xffffefbfU) != 0) {
    __src = *(void **)(param_1 + 0x1c8);
  }
  if (*(short *)(param_2 + 0x94) == 8) {
    puVar5 = (undefined4 *)tcp_v4_syn_recv_sock(param_1,param_2,param_3,param_4,param_5,param_6);
    if (puVar5 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    puVar14 = puVar5 + 0x164;
    puVar5[0x72] = puVar14;
    if ((1 << *(sbyte *)((int)puVar5 + 0x12) & 0xffffefbfU) == 0) {
      puVar14 = (undefined4 *)0x0;
    }
    mmiocpy(puVar14,__src,0x70);
    uVar10 = puVar5[0xe];
    uVar7 = puVar5[0xf];
    uVar11 = puVar5[0x10];
    *puVar14 = puVar5[0xd];
    puVar14[1] = uVar10;
    puVar14[2] = uVar7;
    puVar14[3] = uVar11;
    puVar5[0x6d] = 0xc066be8d;
    puVar5[0xb3] = &PTR_ip_queue_xmit_1_c06fc2d0;
    puVar14[0x14] = 0;
    puVar14[0x15] = 0;
    puVar14[0x16] = 0;
    puVar14[0x17] = 0;
    puVar14[0x18] = 0;
    uVar6 = *(uint *)(param_2 + 0x48) & 0xfffffffe;
    if ((uVar6 == 0) || (iVar13 = *(int *)(uVar6 + 0x60), iVar13 == 0)) {
      iVar13 = *(int *)(param_2 + 0x74);
    }
    puVar14[0xe] = iVar13;
    bVar2 = *(byte *)(*(int *)(param_2 + 0xa4) + (uint)*(ushort *)(param_2 + 0x98) + 8);
    puVar14[0x11] = 0;
    *(ushort *)((int)puVar14 + 0x32) = *(ushort *)((int)puVar14 + 0x32) & 0x7f | (ushort)bVar2 << 7;
    if ((int)((uint)*(byte *)((int)__src + 0x3e) << 0x1d) < 0) {
      puVar14[10] = 0;
    }
    tcp_sync_mss(puVar5,puVar5[0xb1]);
    return puVar5;
  }
  if (*(uint *)(param_1 + 0x138) < *(uint *)(param_1 + 0x134)) {
    iRam00000050 = iRam00000050 + 1;
  }
  else {
    if ((param_4 == 0) &&
       (param_4 = inet6_csk_route_req(param_1,auStack_70,param_3,6), param_4 == 0))
    goto LAB_c06b5b36;
    puVar5 = (undefined4 *)tcp_create_openreq_child(param_1,param_3,param_2);
    if (puVar5 != (undefined4 *)0x0) {
      puVar5[0x42] = 0x20;
      iVar13 = 0;
      if ((1 << (uint)*(byte *)((int)puVar5 + 0x12) & 0xffffefbfU) != 0) {
        iVar13 = puVar5[0x72];
      }
      if (*(int *)(param_4 + 0x90) << 1 < 0) {
        iVar9 = *(int *)(param_4 + 0x20);
      }
      else {
        iVar9 = param_4;
        if (((int)((uint)*(ushort *)(param_4 + 0x30) << 0x1b) < 0) &&
           (iVar9 = *(int *)(param_4 + 0x20), *(int *)(param_4 + 0x20) == 0)) {
          iVar9 = param_4;
        }
      }
      uVar10 = 0;
      if (*(int *)(iVar9 + 0x58) != 0) {
        uVar10 = *(undefined4 *)(*(int *)(iVar9 + 0x58) + 0x14);
      }
      *(undefined4 *)(iVar13 + 0x48) = uVar10;
      sk_setup_caps(puVar5,param_4);
      *(undefined4 *)(iVar13 + 0x24) = 0;
      inet6_sk_rx_dst_set(puVar5,param_2);
      puVar14 = puVar5 + 0x164;
      puVar5[0x72] = puVar14;
      if ((1 << *(sbyte *)((int)puVar5 + 0x12) & 0xffffefbfU) == 0) {
        puVar14 = (undefined4 *)0x0;
      }
      mmiocpy(puVar14,__src,0x70);
      uVar10 = *(undefined4 *)(param_3 + 0x28);
      uVar7 = *(undefined4 *)(param_3 + 0x2c);
      uVar11 = *(undefined4 *)(param_3 + 0x30);
      puVar5[9] = *(undefined4 *)(param_3 + 0x24);
      puVar5[10] = uVar10;
      puVar5[0xb] = uVar7;
      puVar5[0xc] = uVar11;
      uVar10 = *(undefined4 *)(param_3 + 0x38);
      uVar7 = *(undefined4 *)(param_3 + 0x3c);
      uVar11 = *(undefined4 *)(param_3 + 0x40);
      *puVar14 = *(undefined4 *)(param_3 + 0x34);
      puVar14[1] = uVar10;
      puVar14[2] = uVar7;
      puVar14[3] = uVar11;
      uVar10 = *(undefined4 *)(param_3 + 0x38);
      uVar7 = *(undefined4 *)(param_3 + 0x3c);
      uVar11 = *(undefined4 *)(param_3 + 0x40);
      puVar5[0xd] = *(undefined4 *)(param_3 + 0x34);
      puVar5[0xe] = uVar10;
      puVar5[0xf] = uVar7;
      puVar5[0x10] = uVar11;
      uVar10 = *(undefined4 *)(param_3 + 0x14);
      puVar5[0x76] = 0;
      puVar5[5] = uVar10;
      puVar14[0x14] = 0;
      puVar14[0x15] = 0;
      puVar14[0x16] = 0;
      *(undefined2 *)(puVar14 + 0xf) = *(undefined2 *)((int)__src + 0x3c);
      puVar14[0x17] = 0;
      puVar14[0x18] = 0;
      puVar14[0xe] = *(undefined4 *)(param_2 + 0x30);
      *(ushort *)((int)puVar14 + 0x32) =
           *(ushort *)((int)puVar14 + 0x32) & 0x7f |
           (ushort)*(byte *)(*(int *)(param_2 + 0xa4) + (uint)*(ushort *)(param_2 + 0x98) + 7) << 7;
      puVar14[0x11] =
           *(uint *)(*(int *)(param_2 + 0xa4) + (uint)*(ushort *)(param_2 + 0x98)) & 0xffffff0f;
      if ((int)((uint)*(byte *)((int)__src + 0x3e) << 0x1d) < 0) {
        puVar14[10] = *(uint *)(*(int *)(param_2 + 0xa4) + (uint)*(ushort *)(param_2 + 0x98)) &
                      0xffff0f00;
      }
      if ((*(int *)(param_3 + 0xb0) == 0) && (*(int *)((int)__src + 0x5c) == 0)) {
        *(undefined2 *)((int)puVar5 + 0x2da) = 0;
      }
      else {
        iVar13 = ipv6_dup_options(puVar5);
        puVar14[0x17] = iVar13;
        *(undefined2 *)((int)puVar5 + 0x2da) = 0;
        if (iVar13 != 0) {
          *(short *)((int)puVar5 + 0x2da) = *(short *)(iVar13 + 10) + *(short *)(iVar13 + 8);
        }
      }
      tcp_ca_openreq_child(puVar5,param_4);
      uVar10 = (**(code **)(*(int *)(param_4 + 0x10) + 0x14))(param_4);
      tcp_sync_mss(puVar5,uVar10);
      uVar6 = *(uint *)((*(uint *)(param_4 + 0x14) & 0xfffffffc) + 0x1c);
      if (uVar6 == 0) {
        uVar6 = (**(code **)(*(int *)(param_4 + 0x10) + 0x10))(param_4);
      }
      *(ushort *)(puVar5 + 0x100) = (ushort)uVar6;
      uVar3 = *(ushort *)(param_1 + 0x468);
      uVar8 = (ushort)uVar6;
      if (uVar3 != 0 && (uint)uVar3 < (uVar6 & 0xffff)) {
        uVar8 = uVar3;
      }
      *(ushort *)(puVar5 + 0x100) = uVar8;
      tcp_initialize_rcv_mss(puVar5);
      puVar5[0x73] = 0x600007f;
      *puVar5 = 0x600007f;
      puVar5[1] = 0x600007f;
      iVar13 = __inet_inherit_port(param_1,puVar5);
      if (-1 < iVar13) {
        iVar13 = inet_ehash_nolisten(puVar5,param_5);
        *param_6 = (char)iVar13;
        if (iVar13 == 0) {
          return puVar5;
        }
        puVar5[0x163] = *(undefined4 *)(param_3 + 0x9c);
        *(undefined4 *)(param_3 + 0x9c) = 0;
        if (*(int *)(param_3 + 0xb4) == 0) {
          return puVar5;
        }
        uVar10 = skb_clone(*(int *)(param_3 + 0xb4),*(uint *)(param_1 + 0xe8) & 0x2000 | 0x2080020);
        puVar14[0x18] = uVar10;
        consume_skb(*(undefined4 *)(param_3 + 0xb4));
        *(undefined4 *)(param_3 + 0xb4) = 0;
        iVar13 = puVar14[0x18];
        if (iVar13 == 0) {
          return puVar5;
        }
        *(undefined4 *)(iVar13 + 0x18) = *(undefined4 *)(iVar13 + 0x30);
        *(undefined4 *)(iVar13 + 0x1c) = *(undefined4 *)(iVar13 + 0x34);
        *(undefined4 *)(iVar13 + 0x20) = *(undefined4 *)(iVar13 + 0x38);
        *(undefined4 *)(iVar13 + 0x24) = *(undefined4 *)(iVar13 + 0x3c);
        *(undefined4 *)(iVar13 + 0x28) = *(undefined4 *)(iVar13 + 0x40);
        iVar13 = puVar14[0x18];
        if (*(code **)(iVar13 + 0x4c) == (code *)0x0) {
          if (*(int *)(iVar13 + 0x10) != 0) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(2,0xc06b5ba6);
            (*pcVar1)();
          }
        }
        else {
          (**(code **)(iVar13 + 0x4c))(iVar13);
        }
        piVar12 = puVar5 + 0x22;
        *(undefined4 **)(iVar13 + 0x10) = puVar5;
        HintPreloadData(piVar12);
        *(undefined4 *)(iVar13 + 0x4c) = 0xc061830d;
        do {
          ExclusiveAccess(piVar12);
          bVar4 = (bool)hasExclusiveAccess(piVar12);
        } while (!bVar4);
        *piVar12 = *piVar12 + *(int *)(iVar13 + 0xac);
        if (*(int *)(puVar5[8] + 0x5c) == 0) {
          return puVar5;
        }
        puVar5[0x26] = puVar5[0x26] - *(int *)(iVar13 + 0xac);
        return puVar5;
      }
      inet_csk_prepare_forced_close(puVar5);
      tcp_done(puVar5);
      goto LAB_c06b5b36;
    }
  }
  dst_release(param_4);
LAB_c06b5b36:
  piVar12 = (int *)(param_1 + 0xa8);
  HintPreloadData(piVar12);
  do {
    ExclusiveAccess(piVar12);
    bVar4 = (bool)hasExclusiveAccess(piVar12);
  } while (!bVar4);
  *piVar12 = *piVar12 + 1;
  iRam00000054 = iRam00000054 + 1;
  return (undefined4 *)0x0;
}
