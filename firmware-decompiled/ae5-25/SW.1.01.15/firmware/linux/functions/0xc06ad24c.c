// 功能：UDPv6 发送主流程：解析地址与控制消息、查路由、执行分片/攒包（cork），经 UDP 或 UDP-Lite 发送并返回长度。
// 名称：udpv6_sendmsg
// 地址：0xc06ad24c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint udpv6_sendmsg(int param_1,int *param_2,uint param_3)

{
  char cVar1;
  ushort uVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  byte bVar6;
  undefined4 uVar7;
  int *piVar8;
  short *psVar9;
  char cVar10;
  short sVar11;
  uint uVar12;
  int iVar13;
  short *psVar14;
  int *piVar15;
  uint uVar16;
  uint uVar17;
  int *piVar18;
  uint *puVar19;
  uint uVar20;
  bool bVar21;
  uint uStack_cc;
  undefined4 *puStack_c8;
  int iStack_c4;
  int *piStack_bc;
  undefined1 auStack_b8 [4];
  undefined2 uStack_b4;
  undefined4 uStack_b0;
  char cStack_ac;
  int *piStack_a8;
  undefined1 auStack_a4 [16];
  int aiStack_94 [2];
  short sStack_8c;
  short sStack_8a;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined1 uStack_62;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  undefined4 uStack_44;
  uint uStack_30;
  short sStack_2c;
  undefined2 uStack_2a;

  psVar14 = (short *)*param_2;
  uVar16 = param_2[1];
  piVar18 = (int *)0x0;
  if ((1 << *(sbyte *)(param_1 + 0x12) & 0xffffefbfU) != 0) {
    piVar18 = *(int **)(param_1 + 0x1c8);
  }
  if (*(int *)(param_1 + 0x264) == 0) {
    uStack_cc = (param_2[10] & 0xffffU) >> 0xf;
  }
  else {
    uStack_cc = 1;
  }
  uStack_b4 = *(undefined2 *)(param_1 + 0x17c);
  uStack_b0 = 0xffffffff;
  cStack_ac = -1;
  cVar1 = *(char *)(param_1 + 0x270);
  if (psVar14 == (short *)0x0) {
    iVar13 = *(int *)(param_1 + 0x260);
    if (iVar13 != 0) goto LAB_c06ad32a;
    if (*(char *)(param_1 + 0x12) != '\x01') {
      return 0xffffffa7;
    }
    psVar9 = (short *)(param_1 + 0x24);
    if (psVar9 != (short *)0x0) {
      if ((*(int *)(param_1 + 0x28) == 0 && *(int *)(param_1 + 0x24) == 0) &&
          *(int *)(param_1 + 0x2c) == -0x10000) {
        sVar11 = *(short *)(param_1 + 0xc);
LAB_c06ad2f6:
        uStack_70 = CONCAT22(sVar11,2);
        uStack_6c = *(undefined4 *)(psVar9 + 6);
        *param_2 = (int)&uStack_70;
        param_2[1] = 0x10;
        goto LAB_c06ad306;
      }
      goto LAB_c06ad32a;
    }
  }
  else {
    if (uVar16 < 2) {
      return 0xffffffea;
    }
    sVar11 = *psVar14;
    if (sVar11 == 2) {
LAB_c06ad306:
      if ((int)((uint)*(byte *)(param_1 + 0x13) << 0x1a) < 0) {
        return 0xffffff9b;
      }
      goto LAB_c06ad312;
    }
    if (sVar11 == 10) {
      if ((int)uVar16 < 0x18) {
        return 0xffffffea;
      }
      psVar9 = psVar14 + 4;
      if ((((*(int *)(psVar14 + 6) == 0 && *(int *)(psVar14 + 4) == 0) && *(int *)(psVar14 + 8) == 0
           ) && *(int *)(psVar14 + 10) == 0) &&
         ((piVar18[1] == 0 && *piVar18 == 0) && piVar18[2] == -0x10000)) {
        psVar14[4] = 0;
        psVar14[5] = 0;
        psVar14[6] = 0;
        psVar14[7] = 0;
        psVar14[8] = 0;
        psVar14[9] = -1;
        psVar14[10] = 0x7f;
        psVar14[0xb] = 0x100;
      }
      if (psVar9 == (short *)0x0) {
        iVar13 = *(int *)(param_1 + 0x260);
      }
      else {
        if (*(int *)(psVar14 + 8) == -0x10000 &&
            (*(int *)(psVar14 + 6) == 0 && *(int *)(psVar14 + 4) == 0)) {
          sVar11 = psVar14[1];
          goto LAB_c06ad2f6;
        }
        iVar13 = *(int *)(param_1 + 0x260);
      }
    }
    else {
      if (sVar11 != 0) {
        return 0xffffffea;
      }
      *param_2 = 0;
      param_2[1] = 0;
      iVar13 = *(int *)(param_1 + 0x260);
      psVar14 = (short *)0x0;
      uVar16 = 0;
    }
LAB_c06ad32a:
    if (iVar13 == 2) {
LAB_c06ad312:
      uVar16 = udp_sendmsg(param_1,param_2,param_3);
      return uVar16;
    }
  }
  if (0x7ffffff7 < param_3) {
    return 0xffffffa6;
  }
  uVar7 = 0xc06ac5ad;
  if (cVar1 == '\0') {
    uVar7 = 0xc065632d;
  }
  if (iVar13 == 0) {
LAB_c06ad4fa:
    __memzero(&uStack_70,0x48);
    if (psVar14 == (short *)0x0) {
      if (*(char *)(param_1 + 0x12) != '\x01') {
        return 0xffffffa7;
      }
      sStack_2c = *(short *)(param_1 + 0xc);
      puVar19 = (uint *)(param_1 + 0x24);
      uStack_30 = piVar18[10];
      iStack_c4 = 0;
      bVar3 = true;
    }
    else {
      sStack_2c = psVar14[1];
      if (sStack_2c == 0) {
        return 0xffffffea;
      }
      puVar19 = (uint *)(psVar14 + 4);
      if (((int)((uint)*(byte *)((int)piVar18 + 0x3e) << 0x1e) < 0) &&
         (uStack_30 = *(uint *)(psVar14 + 2) & 0xffffff0f,
         (*(uint *)(psVar14 + 2) & 0xffff0f00) != 0)) {
        iStack_c4 = fl6_sock_lookup(param_1);
        if (iStack_c4 == 0) {
          return 0xffffffea;
        }
      }
      else {
        iStack_c4 = 0;
      }
      if ((*(char *)(param_1 + 0x12) == '\x01') &&
         (((*(int *)(param_1 + 0x24) == *(int *)(psVar14 + 4) &&
           *(int *)(psVar14 + 6) == *(int *)(param_1 + 0x28)) &&
          *(int *)(param_1 + 0x2c) == *(int *)(psVar14 + 8)) &&
          *(int *)(psVar14 + 10) == *(int *)(param_1 + 0x30))) {
        puVar19 = (uint *)(param_1 + 0x24);
      }
      if (uVar16 < 0x1c) {
        bVar3 = false;
      }
      else if ((*(int *)(psVar14 + 0xc) == 0) ||
              ((uVar16 = __ipv6_addr_type(puVar19), -1 < (int)(uVar16 << 0x1a) &&
               (((uVar16 & 2) == 0 || ((uVar16 & 0x30) == 0)))))) {
        bVar3 = false;
      }
      else {
        uStack_70 = *(int *)(psVar14 + 0xc);
        bVar3 = false;
      }
    }
    puStack_c8 = &uStack_70;
    if ((uStack_70 == 0) && (uStack_70 = *(int *)(param_1 + 0x14), uStack_70 == 0)) {
      uStack_70 = piVar18[8];
    }
    uStack_68 = *(undefined4 *)(param_1 + 0x140);
    if (param_2[9] == 0) {
LAB_c06ad596:
      piVar8 = (int *)piVar18[0x17];
      if (piVar8 != (int *)0x0) {
        HintPreloadData(piVar8);
        do {
          ExclusiveAccess(piVar8);
          iVar13 = *piVar8;
          if (iVar13 == 0) goto LAB_c06ad5c0;
          bVar21 = (bool)hasExclusiveAccess(piVar8);
        } while (!bVar21);
        *piVar8 = iVar13 + 1;
LAB_c06ad5c0:
        if (iVar13 != 0) {
          piVar15 = piVar8;
          goto LAB_c06ad774;
        }
      }
      piVar8 = (int *)0x0;
      piVar15 = (int *)0x0;
LAB_c06ad774:
      if (iStack_c4 != 0) goto LAB_c06ad778;
    }
    else {
      piVar8 = aiStack_94;
      __memzero(piVar8,0x24);
      aiStack_94[1] = 0x24;
      piStack_a8 = piVar8;
      uVar16 = ip6_datagram_send_ctl(&DAT_c082e2c8,param_1,param_2,puStack_c8,&uStack_b0,auStack_b8)
      ;
      if ((int)uVar16 < 0) {
        if (iStack_c4 == 0) {
          return uVar16;
        }
        piVar18 = (int *)(iStack_c4 + 8);
        HintPreloadData(piVar18);
        do {
          ExclusiveAccess(piVar18);
          bVar3 = (bool)hasExclusiveAccess(piVar18);
        } while (!bVar3);
        *piVar18 = *piVar18 + -1;
        return uVar16;
      }
      if ((uStack_30 & 0xffff0f00) == 0 || iStack_c4 != 0) {
        if (sStack_8a == 0 && sStack_8c == 0) {
          bVar3 = false;
          goto LAB_c06ad596;
        }
        piVar15 = (int *)0x0;
        bVar3 = false;
        goto LAB_c06ad774;
      }
      iStack_c4 = fl6_sock_lookup(param_1);
      if (iStack_c4 == 0) {
        return 0xffffffea;
      }
      bVar3 = false;
      if (sStack_8c == 0 && sStack_8a == 0) goto LAB_c06ad596;
      bVar3 = false;
      piVar15 = (int *)0x0;
LAB_c06ad778:
      piStack_bc = aiStack_94;
      piVar8 = (int *)fl6_merge_options(piStack_bc,iStack_c4,piVar8);
    }
    piStack_bc = aiStack_94;
    puStack_c8 = &uStack_70;
    piStack_a8 = (int *)ipv6_fixup_options(piStack_bc,piVar8);
    uStack_62 = *(undefined1 *)(param_1 + 0xe1);
    if (((*puVar19 == 0 && puVar19[1] == 0) && puVar19[2] == 0) && puVar19[3] == 0) {
      uStack_44 = CONCAT13(1,(undefined3)uStack_44);
    }
    else {
      uStack_50 = *puVar19;
      uStack_4c = puVar19[1];
      uStack_48 = puVar19[2];
      uStack_44 = puVar19[3];
    }
    uStack_2a = *(undefined2 *)(param_1 + 0x1d4);
    iVar13 = fl6_update_dst(puStack_c8,piStack_a8,auStack_a4);
    if (iVar13 != 0) {
      bVar3 = false;
    }
    if (uStack_70 == 0) {
      if ((uStack_50 & 0xff) == 0xff) {
        uStack_70 = piVar18[0xe];
        bVar3 = false;
      }
      else {
        uStack_70 = piVar18[0xd];
      }
    }
    uVar16 = (uint)uStack_b0._2_2_;
    if ((int)uVar16 < 0) {
      uVar16 = (uint)*(byte *)((int)piVar18 + 0x41);
      uStack_b0 = (uint)CONCAT12(*(byte *)((int)piVar18 + 0x41),(short)uStack_b0);
    }
    uStack_30 = (uVar16 & 0xf) << 0xc | (uVar16 & 0xfff) >> 4 | uStack_30;
    uVar16 = ip6_sk_dst_lookup_flow(param_1,puStack_c8);
    if (0xfffff000 < uVar16) {
      uVar17 = 0;
      uVar12 = uVar16;
      goto LAB_c06ad472;
    }
    if ((short)uStack_b0 < 0) {
      if ((uStack_50 & 0xff) == 0xff) {
        uVar2 = *(ushort *)((int)piVar18 + 0x32);
      }
      else {
        uVar2 = *(ushort *)(piVar18 + 0xc);
      }
      iVar13 = (int)((uint)uVar2 << 0x10) >> 0x17;
      if (iVar13 < 0) {
        iVar13 = ip6_dst_hoplimit(uVar16);
      }
      uStack_b0 = CONCAT22(uStack_b0._2_2_,(short)iVar13);
    }
    puStack_c8 = &uStack_70;
    uVar12 = param_2[10];
    uVar17 = uVar16;
    if ((int)(uVar12 << 0x14) < 0) {
      *(undefined2 *)(uVar16 + 0x32) = 1;
      uVar12 = param_2[10];
      uVar20 = ((uVar12 ^ 0x10) & 0x1f) >> 4;
      if (param_3 != 0) {
        uVar20 = 1;
      }
      if (uVar20 == 0) {
        uVar12 = 0;
        goto LAB_c06ad472;
      }
    }
    uVar20 = param_3 + 8;
    if (uStack_cc != 0) {
      lock_sock_nested(param_1,0);
      if (*(int *)(param_1 + 0x260) != 0) {
        uVar12 = 0xffffffea;
        release_sock(param_1);
        goto LAB_c06ad472;
      }
      *(undefined4 *)(param_1 + 0x260) = 10;
      goto LAB_c06ad382;
    }
    uVar12 = ip6_make_skb(param_1,uVar7,param_2,uVar20,8,&uStack_b0,puStack_c8,uVar16,uVar12,
                          auStack_b8);
    if (uVar12 == 0) {
      uVar12 = 0;
    }
    else if (uVar12 < 0xfffff001) {
      uVar12 = udp_v6_send_skb(uVar12,puStack_c8);
    }
  }
  else {
    lock_sock_nested(param_1,0);
    if (*(int *)(param_1 + 0x260) == 0) {
      release_sock(param_1);
      goto LAB_c06ad4fa;
    }
    if (*(int *)(param_1 + 0x260) != 10) {
      release_sock(param_1);
      return 0xffffff9f;
    }
    bVar3 = false;
    uVar16 = 0;
    piVar15 = (int *)0x0;
    iStack_c4 = 0;
    uVar20 = param_3;
LAB_c06ad382:
    puStack_c8 = &uStack_70;
    uVar12 = (uint)cStack_ac;
    bVar21 = (int)uVar12 < 0;
    if (bVar21) {
      uVar12 = (uint)*(byte *)((int)piVar18 + 0x3f);
    }
    cVar10 = (char)uVar12;
    *(short *)(param_1 + 0x26a) = *(short *)(param_1 + 0x26a) + (short)uVar20;
    if (bVar21) {
      cVar10 = (char)((uVar12 & 7) >> 2);
    }
    if (bVar21) {
      cStack_ac = cVar10;
    }
    if (uStack_cc == 0) {
      uVar12 = ip6_append_data(param_1,uVar7,param_2,uVar20,8,&uStack_b0,puStack_c8,uVar16,
                               param_2[10],auStack_b8);
      if (uVar12 != 0) goto LAB_c06ad6a6;
      uVar12 = udp_v6_push_pending_frames(param_1);
LAB_c06ad6ac:
      if (0 < (int)uVar12) {
        if (uVar12 == 2) {
          bVar6 = 0;
        }
        else {
          bVar6 = *(byte *)((int)piVar18 + 0x3e) & 1;
        }
        uVar12 = 0xffffff97;
        if (bVar6 == 0) goto LAB_c06ad3ee;
      }
    }
    else {
      uVar12 = ip6_append_data(param_1,uVar7,param_2,uVar20,8,&uStack_b0,puStack_c8,uVar16,
                               param_2[10] | 0x8000,auStack_b8);
      if (uVar12 != 0) {
LAB_c06ad6a6:
        udp_v6_flush_pending_frames(param_1);
        goto LAB_c06ad6ac;
      }
      if (*(int *)(param_1 + 0xd4) == param_1 + 0xd4) {
        *(undefined4 *)(param_1 + 0x260) = 0;
      }
      else {
LAB_c06ad3ee:
        uVar12 = 0;
      }
    }
    release_sock(param_1);
  }
  uVar17 = 0;
  if (uVar16 != 0) {
    if (bVar3) {
      uVar17 = uStack_48 ^ *(uint *)(param_1 + 0x2c);
      bVar4 = uStack_50 != *(uint *)(param_1 + 0x24);
      bVar5 = uStack_4c != *(uint *)(param_1 + 0x28);
      bVar21 = uVar17 != 0;
      bVar3 = *(uint *)(param_1 + 0x30) != uStack_44;
      if (((!bVar4 && !bVar5) && !bVar21) && !bVar3) {
        uVar17 = param_1 + 0x24;
      }
      if (((bVar4 || bVar5) || bVar21) || bVar3) {
        uVar17 = 0;
      }
      iVar13 = 0;
      if ((1 << *(sbyte *)(param_1 + 0x12) & 0xffffefbfU) != 0) {
        iVar13 = *(int *)(param_1 + 0x1c8);
      }
      if (*(int *)(uVar16 + 0x90) << 1 < 0) {
        uVar20 = *(uint *)(uVar16 + 0x20);
      }
      else {
        uVar20 = uVar16;
        if (((int)((uint)*(ushort *)(uVar16 + 0x30) << 0x1b) < 0) &&
           (uVar20 = *(uint *)(uVar16 + 0x20), *(uint *)(uVar16 + 0x20) == 0)) {
          uVar20 = uVar16;
        }
      }
      uVar7 = 0;
      if (*(int *)(uVar20 + 0x58) != 0) {
        uVar7 = *(undefined4 *)(*(int *)(uVar20 + 0x58) + 0x14);
      }
      *(undefined4 *)(iVar13 + 0x48) = uVar7;
      sk_setup_caps(param_1,uVar16);
      *(uint *)(iVar13 + 0x24) = uVar17;
      uVar17 = 0;
    }
    else {
      dst_release(uVar16);
      uVar17 = 0;
    }
  }
LAB_c06ad472:
  dst_release(uVar17);
  if (iStack_c4 != 0) {
    piVar18 = (int *)(iStack_c4 + 8);
    HintPreloadData(piVar18);
    do {
      ExclusiveAccess(piVar18);
      bVar3 = (bool)hasExclusiveAccess(piVar18);
    } while (!bVar3);
    *piVar18 = *piVar18 + -1;
  }
  if (piVar15 != (int *)0x0) {
    HintPreloadData(piVar15);
    do {
      ExclusiveAccess(piVar15);
      iVar13 = *piVar15;
      bVar3 = (bool)hasExclusiveAccess(piVar15);
    } while (!bVar3);
    *piVar15 = iVar13 + -1;
    if (iVar13 + -1 == 0) {
      call_rcu_sched(piVar15 + 7,0x1c);
    }
  }
  if (uVar12 == 0) {
    return param_3;
  }
  if ((uVar12 == 0xffffff97) || (*(int *)(*(int *)(param_1 + 0x184) + 8) << 0x1d < 0)) {
    if (cVar1 == '\0') {
      disableIRQinterrupts();
      _DAT_00000018 = _DAT_00000018 + 1;
    }
    else {
      disableIRQinterrupts();
      _DAT_00000018 = _DAT_00000018 + 1;
    }
  }
  return uVar12;
}
