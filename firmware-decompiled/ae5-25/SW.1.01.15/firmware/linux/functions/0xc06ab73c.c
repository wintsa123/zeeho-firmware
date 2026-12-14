// 功能：发送 NDP 重定向：校验收包接口与地址、构造含目标链路层地址选项的 ICMPv6 Redirect 并发送。
// 名称：ndisc_send_redirect
// 地址：0xc06ab73c
// 组件：Linux
// 反编译器：Ghidra 12.2

void ndisc_send_redirect(int param_1,int *param_2)

{
  bool bVar1;
  undefined4 uVar2;
  short sVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined1 *puVar8;
  code *pcVar9;
  int *piVar10;
  int iVar11;
  undefined4 *puVar12;
  int iVar13;
  undefined4 *puStack_d8;
  undefined4 uStack_d4;
  undefined4 *puStack_d0;
  undefined4 *puStack_cc;
  undefined1 auStack_c6 [2];
  undefined4 uStack_c4;
  undefined1 auStack_c0 [16];
  int iStack_b0;
  int iStack_ac;
  int iStack_a8;
  int iStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined2 uStack_80;
  undefined1 auStack_70 [76];

  iVar11 = *(int *)(param_1 + 0x14);
  uStack_c4 = 0;
  if ((*(int *)(iVar11 + 0x144) << 0xb < 0) &&
     (iVar11 = __dev_get_by_index(&DAT_c082e2c8,*(undefined4 *)(param_1 + 0x18)), iVar11 == 0)) {
    return;
  }
  puStack_d0 = (undefined4 *)ipv6_get_lladdr(iVar11,auStack_c0,0x40);
  if (puStack_d0 != (undefined4 *)0x0) {
    return;
  }
  iVar13 = (uint)*(ushort *)(param_1 + 0x98) + *(int *)(param_1 + 0xa4);
  if (*(int *)(iVar13 + 0x24) != param_2[3] ||
      ((*param_2 != *(int *)(iVar13 + 0x18) || param_2[1] != *(int *)(iVar13 + 0x1c)) ||
      param_2[2] != *(int *)(iVar13 + 0x20))) {
    sVar3 = __ipv6_addr_type(param_2);
    if (sVar3 != 0x21) {
      return;
    }
    iVar13 = (uint)*(ushort *)(param_1 + 0x98) + *(int *)(param_1 + 0xa4);
  }
  uStack_d4 = *(undefined4 *)(iVar11 + 0xc0);
  puStack_d8 = (undefined4 *)(iVar13 + 8);
  icmpv6_flow_init(0,auStack_70,0x89,auStack_c0);
  uVar4 = ip6_route_output_flags(&DAT_c082e2c8,0,auStack_70);
  if ((undefined4 *)(int)*(short *)(uVar4 + 0x34) == (undefined4 *)0x0) {
    puStack_d8 = (undefined4 *)(int)*(short *)(uVar4 + 0x34);
    uVar4 = xfrm_lookup(&DAT_c082e2c8,uVar4,auStack_70);
    if (0xfffff000 < uVar4) {
      return;
    }
    if (-1 < *(int *)(uVar4 + 0x90) << 0x1e) {
      iVar13 = *(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98);
      uStack_90 = *(undefined4 *)(iVar13 + 8);
      uStack_8c = *(undefined4 *)(iVar13 + 0xc);
      uStack_88 = *(undefined4 *)(iVar13 + 0x10);
      uStack_84 = *(undefined4 *)(iVar13 + 0x14);
      uStack_80 = 10;
      iVar13 = inet_getpeer(0,&uStack_90,1);
      iVar5 = inet_peer_xrlim_allow(iVar13,100);
      if (iVar13 != 0) {
        inet_putpeer(iVar13);
      }
      if (iVar5 != 0) {
        if (*(char *)(iVar11 + 0x17f) == '\0') {
          uVar6 = 0x4b0;
          puVar12 = (undefined4 *)0x0;
          puStack_cc = (undefined4 *)0x0;
        }
        else {
          uVar6 = *(uint *)(param_1 + 0x48) & 0xfffffffe;
          uVar7 = (**(code **)(*(int *)(uVar6 + 0x10) + 0x38))(uVar6,0,param_2);
          if (uVar7 == 0 || 0xfffff000 < uVar7) goto LAB_c06ab800;
          *(int *)(((uint)&puStack_d8 & 0xffffe000) + 4) =
               *(int *)(((uint)&puStack_d8 & 0xffffe000) + 4) + 0x200;
          puVar12 = (undefined4 *)(*(byte *)(uVar7 + 0x49) & 0xde);
          if ((*(byte *)(uVar7 + 0x49) & 0xde) == 0) {
            __local_bh_enable_ip(0xc06aba02,0x200);
            uVar6 = 0x4b0;
            puStack_cc = puVar12;
          }
          else {
            mmiocpy(&uStack_90,(void *)(uVar7 + 0x50),(uint)*(byte *)(iVar11 + 0x17f));
            __local_bh_enable_ip(0xc06ab8b6,0x200);
            if (*(short *)(iVar11 + 0x154) == 0x20) {
              iVar13 = 2;
            }
            else {
              iVar13 = 0;
            }
            puVar12 = (undefined4 *)(*(byte *)(iVar11 + 0x17f) + 9 + iVar13 & 0xfffffff8);
            if ((*(int *)(iVar11 + 0x138) != 0) &&
               (pcVar9 = *(code **)(*(int *)(iVar11 + 0x138) + 0xc), pcVar9 != (code *)0x0)) {
              puStack_d8 = &uStack_c4;
              iVar13 = (*pcVar9)(iVar11,0x89,uVar7,auStack_c6);
              puVar12 = (undefined4 *)((int)puVar12 + iVar13);
            }
            uVar6 = 0x4b0 - (int)puVar12;
            puStack_cc = &uStack_90;
          }
          piVar10 = (int *)(uVar7 + 0x14);
          HintPreloadData(piVar10);
          do {
            ExclusiveAccess(piVar10);
            iVar13 = *piVar10;
            bVar1 = (bool)hasExclusiveAccess(piVar10);
          } while (!bVar1);
          *piVar10 = iVar13 + -1;
          if (iVar13 + -1 == 0) {
            neigh_destroy(uVar7);
          }
        }
        uVar7 = *(int *)(param_1 + 0x54) + 8;
        if (uVar6 <= uVar7) {
          uVar7 = uVar6;
        }
        uVar6 = uVar7 & 0xfffffff8;
        iVar11 = ndisc_alloc_skb(iVar11,(int)puVar12 + uVar6 + 0x28);
        if (iVar11 != 0) {
          puVar8 = (undefined1 *)skb_put(iVar11,0x28);
          iVar13 = *(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98);
          iStack_b0 = *param_2;
          iStack_ac = param_2[1];
          iStack_a8 = param_2[2];
          iStack_a4 = param_2[3];
          uStack_a0 = *(undefined4 *)(iVar13 + 0x18);
          uStack_9c = *(undefined4 *)(iVar13 + 0x1c);
          uStack_98 = *(undefined4 *)(iVar13 + 0x20);
          uStack_94 = *(undefined4 *)(iVar13 + 0x24);
          mmioset(puVar8,0,0x28);
          uVar2 = uStack_c4;
          *puVar8 = 0x89;
          *(int *)(puVar8 + 8) = iStack_b0;
          *(int *)(puVar8 + 0xc) = iStack_ac;
          *(int *)(puVar8 + 0x10) = iStack_a8;
          *(int *)(puVar8 + 0x14) = iStack_a4;
          *(undefined4 *)(puVar8 + 0x18) = uStack_a0;
          *(undefined4 *)(puVar8 + 0x1c) = uStack_9c;
          *(undefined4 *)(puVar8 + 0x20) = uStack_98;
          *(undefined4 *)(puVar8 + 0x24) = uStack_94;
          if (puStack_cc != (undefined4 *)0x0) {
            puStack_d8 = puStack_d0;
            if (*(short *)(*(int *)(iVar11 + 0x14) + 0x154) == 0x20) {
              puStack_d8 = (undefined4 *)0x2;
            }
            __ndisc_fill_addr_option
                      (iVar11,2,puStack_cc,*(undefined1 *)(*(int *)(iVar11 + 0x14) + 0x17f));
            iVar13 = *(int *)(*(int *)(iVar11 + 0x14) + 0x138);
            if ((iVar13 != 0) && (pcVar9 = *(code **)(iVar13 + 0x10), pcVar9 != (code *)0x0)) {
              (*pcVar9)(*(int *)(iVar11 + 0x14),iVar11,0x89,uVar2);
            }
          }
          if (uVar6 != 0) {
            puVar8 = (undefined1 *)skb_put(iVar11,uVar6);
            __memzero(puVar8,8);
            puVar8[1] = (char)((int)uVar7 >> 3);
            *puVar8 = 4;
            skb_copy_bits(param_1,((uint)*(ushort *)(param_1 + 0x98) + *(int *)(param_1 + 0xa4)) -
                                  *(int *)(param_1 + 0xa8),puVar8 + 8,uVar6 - 8);
          }
          *(uint *)(iVar11 + 0x48) = uVar4;
          ndisc_send_skb(iVar11,*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98) + 8,
                         auStack_c0);
          return;
        }
      }
    }
  }
LAB_c06ab800:
  dst_release(uVar4);
  return;
}
