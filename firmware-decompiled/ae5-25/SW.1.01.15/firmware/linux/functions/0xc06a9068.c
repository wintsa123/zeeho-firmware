// 功能：实现 IPv6 setsockopt 主逻辑：处理组播成员、单播跳数、流量标签、接收控制消息、组播源过滤与 PMTU 等选项并更新 socket 状态。
// 名称：do_ipv6_setsockopt.constprop.0
// 地址：0xc06a9068
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined1 * do_ipv6_setsockopt_constprop_0(int param_1,int param_2,uint param_3,uint param_4)

{
  bool bVar1;
  char cVar2;
  undefined1 *puVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  uint extraout_r1_05;
  uint extraout_r1_06;
  uint extraout_r1_07;
  uint extraout_r1_08;
  undefined4 extraout_r1_09;
  undefined4 extraout_r1_10;
  undefined4 extraout_r1_11;
  undefined4 extraout_r1_12;
  undefined4 extraout_r1_13;
  undefined4 extraout_r1_14;
  uint extraout_r2;
  undefined4 *puVar8;
  uint uVar9;
  undefined1 uVar10;
  int *piVar11;
  undefined4 *puVar12;
  uint uVar13;
  int iVar14;
  bool bVar15;
  undefined *puVar16;
  undefined4 *puVar17;
  undefined1 *puVar18;
  uint uVar19;
  int iVar20;
  bool bVar21;
  byte in_Q;
  ulonglong uVar22;
  ulonglong uVar23;
  undefined8 uVar24;
  undefined1 *puStack_190;
  undefined1 *puStack_18c;
  uint uStack_188;
  uint uStack_184;
  uint uStack_180;
  uint uStack_17c;
  undefined1 auStack_174 [8];
  undefined1 auStack_16c [8];
  int *piStack_164;
  undefined1 auStack_160 [32];
  int *piStack_140;
  uint uStack_13c;
  undefined4 uStack_130;
  uint uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  int iStack_120;
  undefined4 auStack_11c [28];
  short asStack_ac [64];
  undefined4 auStack_2c [2];

  iVar20 = param_2 + -1;
  iVar14 = 0;
  if ((1 << (uint)*(byte *)(param_1 + 0x12) & 0xffffefbfU) != 0) {
    iVar14 = *(int *)(param_1 + 0x1c8);
  }
  bVar1 = 3 < param_4;
  bVar21 = param_3 != 0;
  bVar15 = bVar21 && bVar1;
  switch(param_2) {
  case 1:
  case 0x14:
  case 0x15:
  case 0x1b:
  case 0x1c:
  case 0x2a:
  case 0x2b:
  case 0x2c:
  case 0x2d:
  case 0x2e:
  case 0x2f:
  case 0x30:
    goto switchD_c06a909e_caseD_1;
  default:
    if (bVar21 && bVar1) {
      bVar15 = false;
      goto LAB_c06a9200;
    }
    lock_sock_nested(param_1,0);
    uVar13 = extraout_r1;
    switch(param_2) {
    case 2:
      if (param_4 < 4) goto LAB_c06a9c0a;
      uVar19 = 0;
      uVar13 = extraout_r1;
      goto switchD_c06a9240_caseD_1;
    case 3:
      if (param_4 < 4) goto LAB_c06a9c0a;
      uVar19 = 0;
      uVar13 = extraout_r1;
      goto switchD_c06a9240_caseD_2;
    case 4:
      if (param_4 < 4) goto LAB_c06a9c0a;
      uVar19 = 0;
      uVar13 = extraout_r1;
      goto switchD_c06a9240_caseD_3;
    case 5:
      if (param_4 < 4) goto LAB_c06a9c0a;
      uVar19 = 0;
      uVar13 = extraout_r1;
      goto switchD_c06a9240_caseD_4;
    case 6:
      goto switchD_c06a90ea_caseD_6;
    default:
      goto switchD_c06a90ea_caseD_7;
    case 8:
      if (param_4 < 4) goto LAB_c06a9c0a;
      uVar19 = 0;
      uVar13 = extraout_r1;
      goto switchD_c06a9240_caseD_7;
    case 0xb:
      uVar19 = 0;
      uVar13 = extraout_r1;
      goto switchD_c06a9240_caseD_a;
    case 0x10:
      goto switchD_c06a90ea_caseD_10;
    case 0x11:
      if (*(short *)(param_1 + 0xe2) == 1) goto switchD_c06a90ea_caseD_7;
      if (param_4 < 4) goto LAB_c06a9c0a;
      uStack_184 = 0;
      goto LAB_c06a9816;
    case 0x12:
      goto switchD_c06a90ea_caseD_12;
    case 0x13:
      uVar19 = 0;
      uStack_17c = 0;
      uStack_184 = 0;
      goto switchD_c06a9240_caseD_12;
    case 0x14:
    case 0x15:
      goto switchD_c06a90ea_caseD_14;
    case 0x16:
      goto switchD_c06a90ea_caseD_16;
    case 0x17:
      goto switchD_c06a90ea_caseD_17;
    case 0x18:
      uVar19 = 0;
      uStack_184 = 0;
      uVar13 = extraout_r1;
      goto switchD_c06a9240_caseD_17;
    case 0x19:
      if (param_4 < 4) goto LAB_c06a9c0a;
      *(byte *)(iVar14 + 0x3e) = *(byte *)(iVar14 + 0x3e) & 0xfe;
LAB_c06a9854:
      skb_queue_purge(param_1 + 0x11c);
      uVar22 = (ulonglong)extraout_r1_06 << 0x20;
      goto LAB_c06a9346;
    case 0x1a:
      if (param_4 < 4) goto LAB_c06a9c0a;
      uVar19 = 0;
      uVar13 = extraout_r1;
switchD_c06a9240_caseD_19:
      bVar15 = false;
      if (*(short *)(param_1 + 0xe) != 0) {
LAB_c06a9c0a:
        release_sock(param_1);
        return &DAT_ffffffea;
      }
LAB_c06a9832:
      uVar22 = (ulonglong)uVar13 << 0x20;
      *(byte *)(param_1 + 0x13) = *(byte *)(param_1 + 0x13) & 0xdf | (byte)((uVar19 & 1) << 5);
      goto LAB_c06a9346;
    case 0x1b:
    case 0x1c:
      goto switchD_c06a90ea_caseD_1b;
    case 0x20:
      goto switchD_c06a90ea_caseD_20;
    case 0x21:
      uVar19 = 0;
      uVar13 = extraout_r1;
      goto switchD_c06a9240_caseD_20;
    case 0x22:
    case 0x23:
      goto switchD_c06a90ea_caseD_22;
    case 0x2a:
    case 0x2d:
      goto switchD_c06a90ea_caseD_2a;
    case 0x2b:
    case 0x2c:
    case 0x2e:
    case 0x2f:
      goto switchD_c06a90ea_caseD_2b;
    case 0x30:
      goto switchD_c06a90ea_caseD_30;
    case 0x31:
      if (param_4 < 4) goto LAB_c06a9c0a;
      uVar19 = 0;
      uVar13 = extraout_r1;
      goto switchD_c06a9240_caseD_30;
    case 0x32:
      goto switchD_c06a90ea_caseD_32;
    case 0x33:
      if (param_4 < 4) goto LAB_c06a9c0a;
      uVar19 = 0;
      uVar13 = extraout_r1;
      goto switchD_c06a9240_caseD_32;
    case 0x35:
      if (param_4 < 4) goto LAB_c06a9c0a;
      uVar19 = 0;
      uVar13 = extraout_r1;
      goto switchD_c06a9240_caseD_34;
    case 0x36:
    case 0x37:
    case 0x39:
    case 0x3b:
      goto switchD_c06a90ea_caseD_36;
    case 0x38:
      if (param_4 < 4) goto LAB_c06a9c0a;
      uVar19 = 0;
      uVar13 = extraout_r1;
      goto switchD_c06a9240_caseD_37;
    case 0x3a:
      if (param_4 < 4) goto LAB_c06a9c0a;
      uVar19 = 0;
      uVar13 = extraout_r1;
      goto switchD_c06a9240_caseD_39;
    case 0x3c:
      uVar19 = 0;
      uVar13 = extraout_r1;
      goto switchD_c06a9240_caseD_3b;
    case 0x3e:
      *(byte *)(iVar14 + 0x3f) = *(byte *)(iVar14 + 0x3f) & 0xfb;
      release_sock(param_1);
      return (undefined1 *)0x0;
    case 0x42:
      uVar19 = 0;
      uVar13 = extraout_r1;
      goto switchD_c06a9240_caseD_41;
    case 0x43:
      if (param_4 < 4) goto LAB_c06a9c0a;
      uStack_184 = 0;
LAB_c06a9ce6:
      uVar10 = (undefined1)uStack_184;
LAB_c06a9c42:
      *(undefined1 *)(iVar14 + 0x41) = uVar10;
      break;
    case 0x46:
      *(byte *)(iVar14 + 0x3f) = *(byte *)(iVar14 + 0x3f) & 0xe7 | 0x10;
      release_sock(param_1);
      return (undefined1 *)0x0;
    case 0x48:
      uStack_184 = 0;
      goto switchD_c06a9240_caseD_47;
    case 0x49:
      if (param_4 < 4) goto LAB_c06a9c0a;
      uStack_184 = 0;
      goto LAB_c06a9c6e;
    case 0x4a:
      uVar19 = 0;
      uVar13 = extraout_r1;
      goto switchD_c06a9240_caseD_49;
    case 0x4b:
      uVar13 = extraout_r1;
      if (param_4 < 4) goto LAB_c06a9c0a;
LAB_c06a9ca2:
      uVar23 = (ulonglong)uVar13 << 0x20;
      goto LAB_c06a9a58;
    case 0x4c:
      uStack_184 = 0;
      uVar13 = extraout_r1;
      goto switchD_c06a9240_caseD_4b;
    }
LAB_c06a9c46:
    uVar22 = (ulonglong)uVar13 << 0x20;
    goto LAB_c06a9346;
  }
switchD_c06a9e92_caseD_6:
  puVar18 = (undefined1 *)0xffffffa4;
  release_sock(param_1);
  goto LAB_c06a92e6;
switchD_c06a909e_caseD_1:
  if (!bVar21 || !bVar1) {
    rtnl_lock();
    lock_sock_nested(param_1,0);
    uVar13 = extraout_r1_00;
    switch(iVar20) {
    case 0:
      break;
    case 1:
      if (3 < param_4) {
        uVar19 = 0;
        bVar15 = true;
        goto switchD_c06a9240_caseD_1;
      }
      break;
    case 2:
      if (3 < param_4) {
        uVar19 = 0;
        bVar15 = true;
        goto switchD_c06a9240_caseD_2;
      }
      break;
    case 3:
      if (3 < param_4) {
        uVar19 = 0;
        bVar15 = true;
        goto switchD_c06a9240_caseD_3;
      }
      break;
    case 4:
      if (3 < param_4) {
        uVar19 = 0;
        bVar15 = true;
        goto switchD_c06a9240_caseD_4;
      }
      break;
    case 5:
      bVar15 = true;
      goto switchD_c06a90ea_caseD_6;
    default:
      goto switchD_c06a9e92_caseD_6;
    case 7:
      if (3 < param_4) {
        uVar19 = 0;
        bVar15 = true;
        goto switchD_c06a9240_caseD_7;
      }
      break;
    case 10:
      uVar19 = 0;
      bVar15 = true;
      goto switchD_c06a9240_caseD_a;
    case 0xf:
      bVar15 = true;
switchD_c06a90ea_caseD_10:
      uStack_184 = 0;
      goto switchD_c06a9240_caseD_f;
    case 0x10:
      if (*(short *)(param_1 + 0xe2) != 1) {
        if (3 < param_4) {
          bVar15 = true;
          uStack_184 = 0;
          goto LAB_c06a9816;
        }
        break;
      }
      goto switchD_c06a9e92_caseD_6;
    case 0x11:
      bVar15 = true;
switchD_c06a90ea_caseD_12:
      uStack_184 = 0;
      goto switchD_c06a9240_caseD_11;
    case 0x12:
      bVar15 = true;
      uVar19 = 0;
      uStack_17c = 0;
      uStack_184 = 0;
      goto switchD_c06a9240_caseD_12;
    case 0x13:
    case 0x14:
      bVar15 = true;
      goto switchD_c06a90ea_caseD_14;
    case 0x15:
      bVar15 = true;
switchD_c06a90ea_caseD_16:
      uStack_184 = 0;
      goto switchD_c06a9240_caseD_15;
    case 0x16:
      bVar15 = true;
switchD_c06a90ea_caseD_17:
      uStack_184 = 0;
      goto switchD_c06a9240_caseD_16;
    case 0x17:
      bVar15 = true;
      uVar19 = 0;
      uStack_184 = 0;
      goto switchD_c06a9240_caseD_17;
    case 0x18:
      if (3 < param_4) {
        bVar15 = true;
        *(byte *)(iVar14 + 0x3e) = *(byte *)(iVar14 + 0x3e) & 0xfe;
        goto LAB_c06a9854;
      }
      break;
    case 0x19:
      uVar19 = 0;
      if (3 < param_4) goto LAB_c06a9826;
      break;
    case 0x1a:
    case 0x1b:
      bVar15 = true;
      goto switchD_c06a90ea_caseD_1b;
    case 0x1f:
      bVar15 = true;
      goto switchD_c06a90ea_caseD_20;
    case 0x20:
      uVar19 = 0;
      bVar15 = true;
      goto switchD_c06a9240_caseD_20;
    case 0x21:
    case 0x22:
      bVar15 = true;
      goto switchD_c06a90ea_caseD_22;
    case 0x29:
    case 0x2c:
      bVar15 = true;
      goto switchD_c06a90ea_caseD_2a;
    case 0x2a:
    case 0x2b:
    case 0x2d:
    case 0x2e:
      bVar15 = true;
      goto switchD_c06a90ea_caseD_2b;
    case 0x2f:
      bVar15 = true;
      goto switchD_c06a90ea_caseD_30;
    }
switchD_c06a919a_caseD_0:
    release_sock(param_1);
    goto LAB_c06a9578;
  }
LAB_c06a9200:
  iVar4 = __get_user_4(param_3,*(int *)(((uint)&puStack_190 & 0xffffe000) + 8) + -1);
  if (iVar4 != 0) {
    return (undefined1 *)0xfffffff2;
  }
  uStack_188 = (uint)(extraout_r2 != 0);
  puVar18 = (undefined1 *)0x0;
  uStack_184 = extraout_r2;
  uStack_180 = extraout_r2;
  uStack_17c = uStack_188;
  if (bVar15) {
    rtnl_lock();
    lock_sock_nested(param_1,0);
    uVar13 = extraout_r1_08;
    uVar19 = uStack_188;
    switch(iVar20) {
    case 0:
      goto switchD_c06a9240_caseD_0;
    case 1:
      goto switchD_c06a9240_caseD_1;
    case 2:
      goto switchD_c06a9240_caseD_2;
    case 3:
      goto switchD_c06a9240_caseD_3;
    case 4:
      goto switchD_c06a9240_caseD_4;
    case 5:
      goto switchD_c06a90ea_caseD_6;
    default:
      goto switchD_c06a9e92_caseD_6;
    case 7:
      goto switchD_c06a9240_caseD_7;
    case 10:
      goto switchD_c06a9240_caseD_a;
    case 0xf:
      goto switchD_c06a9240_caseD_f;
    case 0x10:
      goto switchD_c06a9240_caseD_10;
    case 0x11:
      goto switchD_c06a9240_caseD_11;
    case 0x12:
      goto switchD_c06a9240_caseD_12;
    case 0x13:
    case 0x14:
      goto switchD_c06a90ea_caseD_14;
    case 0x15:
      goto switchD_c06a9240_caseD_15;
    case 0x16:
      goto switchD_c06a9240_caseD_16;
    case 0x17:
      goto switchD_c06a9240_caseD_17;
    case 0x18:
      goto switchD_c06a9240_caseD_18;
    case 0x19:
      uVar13 = extraout_r1_08;
      uVar19 = uStack_188;
LAB_c06a9826:
      if (*(short *)(param_1 + 0xe) == 0) {
        bVar15 = true;
        goto LAB_c06a9832;
      }
      break;
    case 0x1a:
    case 0x1b:
      goto switchD_c06a90ea_caseD_1b;
    case 0x1f:
      goto switchD_c06a90ea_caseD_20;
    case 0x20:
      goto switchD_c06a9240_caseD_20;
    case 0x21:
    case 0x22:
      goto switchD_c06a90ea_caseD_22;
    case 0x29:
    case 0x2c:
      goto switchD_c06a90ea_caseD_2a;
    case 0x2a:
    case 0x2b:
    case 0x2d:
    case 0x2e:
      goto switchD_c06a90ea_caseD_2b;
    case 0x2f:
      goto switchD_c06a90ea_caseD_30;
    case 0x30:
      goto switchD_c06a9240_caseD_30;
    case 0x31:
      goto switchD_c06a90ea_caseD_32;
    case 0x32:
      goto switchD_c06a9240_caseD_32;
    case 0x34:
      goto switchD_c06a9240_caseD_34;
    case 0x35:
    case 0x36:
    case 0x38:
    case 0x3a:
      goto switchD_c06a90ea_caseD_36;
    case 0x37:
      goto switchD_c06a9240_caseD_37;
    case 0x39:
      goto switchD_c06a9240_caseD_39;
    case 0x3b:
      goto switchD_c06a9240_caseD_3b;
    case 0x3d:
      *(byte *)(iVar14 + 0x3f) = *(byte *)(iVar14 + 0x3f) & 0xfb | (byte)((uStack_188 & 1) << 2);
      release_sock(param_1);
      goto LAB_c06a92e6;
    case 0x41:
      goto switchD_c06a9240_caseD_41;
    case 0x42:
      if (uStack_180 + 1 < 0x101) goto LAB_c06a9c38;
      break;
    case 0x45:
      *(byte *)(iVar14 + 0x3f) =
           *(byte *)(iVar14 + 0x3f) & 0xf7 | (byte)((uStack_188 & 1) << 3) | 0x10;
      release_sock(param_1);
      goto LAB_c06a92e6;
    case 0x47:
      goto switchD_c06a9240_caseD_47;
    case 0x48:
      if (uStack_180 < 0x100) goto LAB_c06a9c6e;
      break;
    case 0x49:
      goto switchD_c06a9240_caseD_49;
    case 0x4a:
      goto switchD_c06a9240_caseD_4a;
    case 0x4b:
      goto switchD_c06a9240_caseD_4b;
    }
    goto switchD_c06a919a_caseD_0;
  }
  lock_sock_nested(param_1,0);
  uVar13 = extraout_r1_01;
  uVar19 = uStack_188;
  switch(iVar20) {
  case 0:
switchD_c06a9240_caseD_0:
    if (uStack_180 == 2) {
      if (*(short *)(param_1 + 0xe2) == 3) {
LAB_c06a9d48:
        uVar22 = CONCAT44(uVar13,0xffffffa4);
      }
      else {
        cVar2 = *(char *)(param_1 + 0xe1);
        if (cVar2 == -0x78 || cVar2 == '\x11') {
          if (*(int *)(param_1 + 0x260) == 10) {
            uVar22 = CONCAT44(uVar13,0xfffffff0);
          }
          else if (*(char *)(param_1 + 0x12) == '\x01') {
            if (((int)((uint)*(byte *)(param_1 + 0x13) << 0x1a) < 0) ||
               (uVar13 = *(uint *)(param_1 + 0x28),
               *(int *)(param_1 + 0x2c) != -0x10000 ||
               (*(int *)(param_1 + 0x24) != 0 || uVar13 != 0))) goto LAB_c06a9342;
            fl6_free_socklist(param_1);
            __ipv6_sock_mc_close(param_1);
            if (*(char *)(param_1 + 0xe1) == '\x06') {
              *(int *)(((uint)&puStack_190 & 0xffffe000) + 4) =
                   *(int *)(((uint)&puStack_190 & 0xffffe000) + 4) + 0x200;
              sock_prot_inuse_add(&DAT_c082e2c8,*(undefined4 *)(param_1 + 0x20),0xffffffff);
              sock_prot_inuse_add(&DAT_c082e2c8,&PTR_tcp_close_1_c083009c,1);
              __local_bh_enable_ip(0xc06aa194,0x200);
              *(undefined ***)(param_1 + 0x20) = &PTR_tcp_close_1_c083009c;
              *(undefined ***)(param_1 + 0x2cc) = &PTR_ip_queue_xmit_1_c06f9904;
              *(undefined **)(*(int *)(param_1 + 0x184) + 0x18) = &DAT_c06f9f4c;
              *(undefined2 *)(param_1 + 0x10) = (undefined2)uStack_180;
              tcp_sync_mss(param_1,*(undefined4 *)(param_1 + 0x2c4));
            }
            else {
              puVar16 = &DAT_c0830368;
              if (*(char *)(param_1 + 0xe1) == -0x78) {
                puVar16 = &DAT_c0830450;
              }
              *(int *)(((uint)&puStack_190 & 0xffffe000) + 4) =
                   *(int *)(((uint)&puStack_190 & 0xffffe000) + 4) + 0x200;
              sock_prot_inuse_add(&DAT_c082e2c8,*(undefined4 *)(param_1 + 0x20),0xffffffff);
              sock_prot_inuse_add(&DAT_c082e2c8,puVar16,1);
              __local_bh_enable_ip(0xc06a9ae0,0x200);
              *(undefined **)(param_1 + 0x20) = puVar16;
              *(undefined **)(*(int *)(param_1 + 0x184) + 0x18) = &DAT_c06f9ef4;
              *(undefined2 *)(param_1 + 0x10) = (undefined2)uStack_180;
            }
            piVar5 = (int *)(iVar14 + 0x5c);
            HintPreloadData(piVar5);
            do {
              ExclusiveAccess(piVar5);
              piVar11 = (int *)*piVar5;
              bVar1 = (bool)hasExclusiveAccess(piVar5);
            } while (!bVar1);
            *piVar5 = 0;
            if (piVar11 != (int *)0x0) {
              piVar5 = (int *)(param_1 + 0xcc);
              HintPreloadData(piVar5);
              do {
                ExclusiveAccess(piVar5);
                bVar1 = (bool)hasExclusiveAccess(piVar5);
              } while (!bVar1);
              *piVar5 = *piVar5 - piVar11[1];
              HintPreloadData(piVar11);
              do {
                ExclusiveAccess(piVar11);
                iVar20 = *piVar11;
                bVar1 = (bool)hasExclusiveAccess(piVar11);
              } while (!bVar1);
              *piVar11 = iVar20 + -1;
              if (iVar20 + -1 == 0) {
                call_rcu_sched(piVar11 + 7,0x1c);
              }
            }
            puVar17 = (undefined4 *)(iVar14 + 0x60);
            HintPreloadData(puVar17);
            do {
              ExclusiveAccess(puVar17);
              uVar6 = *puVar17;
              bVar1 = (bool)hasExclusiveAccess(puVar17);
            } while (!bVar1);
            *puVar17 = 0;
            kfree_skb(uVar6);
            *(undefined4 *)(param_1 + 0x1b8) = 0xc0679e3d;
            module_put(0);
            uVar22 = (ulonglong)extraout_r1_07 << 0x20;
          }
          else {
            uVar22 = CONCAT44(uVar13,0xffffff95);
          }
        }
        else {
          if (cVar2 != '\x06') goto LAB_c06a9d48;
          if (*(undefined ***)(param_1 + 0x20) == &PTR_tcp_close_1_c0833184) {
            uVar22 = CONCAT44(uVar13,0xffffffa4);
          }
          else {
            uVar22 = CONCAT44(uVar13,0xfffffff0);
          }
        }
      }
      goto LAB_c06a9346;
    }
    break;
  case 1:
switchD_c06a9240_caseD_1:
    uVar22 = (ulonglong)uVar13 << 0x20;
    *(byte *)(iVar14 + 0x3c) = *(byte *)(iVar14 + 0x3c) & 0xf7 | (byte)((uVar19 & 1) << 3);
    goto LAB_c06a9346;
  case 2:
switchD_c06a9240_caseD_2:
    uVar22 = (ulonglong)uVar13 << 0x20;
    *(byte *)(iVar14 + 0x3c) = *(byte *)(iVar14 + 0x3c) & 0x7f | (byte)((uVar19 & 1) << 7);
    goto LAB_c06a9346;
  case 3:
switchD_c06a9240_caseD_3:
    uVar22 = (ulonglong)uVar13 << 0x20;
    *(byte *)(iVar14 + 0x3d) = *(byte *)(iVar14 + 0x3d) & 0xfd | (byte)((uVar19 & 1) << 1);
    goto LAB_c06a9346;
  case 4:
switchD_c06a9240_caseD_4:
    uVar22 = (ulonglong)uVar13 << 0x20;
    *(byte *)(iVar14 + 0x3c) = *(byte *)(iVar14 + 0x3c) & 0xfd | (byte)((uVar19 & 1) << 1);
    goto LAB_c06a9346;
  case 5:
switchD_c06a90ea_caseD_6:
    __memzero(&uStack_130,0x48);
    uStack_130 = *(undefined4 *)(param_1 + 0x14);
    uStack_128 = *(undefined4 *)(param_1 + 0x140);
    if (param_4 == 0) {
      piVar5 = (int *)0x0;
LAB_c06a9d62:
      uVar24 = ipv6_update_options(param_1,piVar5);
      uVar13 = (uint)((ulonglong)uVar24 >> 0x20);
      piVar5 = (int *)uVar24;
      if (piVar5 == (int *)0x0) goto LAB_c06a9c46;
      puVar18 = (undefined1 *)0x0;
    }
    else {
      uVar13 = extraout_r1_05;
      if (0x10000 < param_4) {
LAB_c06a96ac:
        uVar22 = CONCAT44(uVar13,&DAT_ffffffea);
        goto LAB_c06a9346;
      }
      uVar24 = sock_kmalloc(param_1,param_4 + 0x24,0x24000c0);
      uVar13 = (uint)((ulonglong)uVar24 >> 0x20);
      piVar5 = (int *)uVar24;
      if (piVar5 == (int *)0x0) goto LAB_c06a9d7a;
      piVar11 = piVar5 + 9;
      __memzero();
      *piVar5 = 1;
      piVar5[1] = param_4 + 0x24;
      uVar13 = *(uint *)(((uint)&puStack_190 & 0xffffe000) + 8);
      if (!CARRY4(param_3,param_4) && param_3 + param_4 <= uVar13) {
        uVar13 = 0;
      }
      uVar19 = param_4;
      if (uVar13 == 0) {
        uVar19 = arm_copy_from_user(piVar11,param_3,param_4);
        if (uVar19 == 0) {
          puStack_18c = auStack_174;
          puStack_190 = auStack_16c;
          piStack_164 = piVar5;
          piStack_140 = piVar11;
          uStack_13c = param_4;
          puVar18 = (undefined1 *)
                    ip6_datagram_send_ctl(&DAT_c082e2c8,param_1,auStack_160,&uStack_130);
          puVar3 = puVar18;
          goto joined_r0xc06a93f4;
        }
        piVar11 = (int *)((int)piVar11 + (param_4 - uVar19));
      }
      __memzero(piVar11,uVar19);
      puVar18 = (undefined1 *)0xfffffff2;
    }
LAB_c06a93f8:
    piVar11 = (int *)(param_1 + 0xcc);
    HintPreloadData(piVar11);
    do {
      ExclusiveAccess(piVar11);
      uVar22 = CONCAT44(*piVar11 - piVar5[1],puVar18);
      bVar1 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar1);
    *piVar11 = *piVar11 - piVar5[1];
    HintPreloadData(piVar5);
    do {
      ExclusiveAccess(piVar5);
      iVar14 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar14 + -1;
    if (iVar14 + -1 == 0) {
      call_rcu_sched(piVar5 + 7,0x1c);
      uVar22 = CONCAT44(extraout_r1_03,puVar18);
    }
    goto LAB_c06a9346;
  default:
switchD_c06a90ea_caseD_7:
    release_sock(param_1);
    return (undefined1 *)0xffffffa4;
  case 7:
switchD_c06a9240_caseD_7:
    uVar22 = (ulonglong)uVar13 << 0x20;
    *(byte *)(iVar14 + 0x3c) = *(byte *)(iVar14 + 0x3c) & 0xdf | (byte)((uVar19 & 1) << 5);
    goto LAB_c06a9346;
  case 10:
switchD_c06a9240_caseD_a:
    if (3 < param_4) {
      uVar22 = (ulonglong)uVar13 << 0x20;
      *(byte *)(iVar14 + 0x3d) = *(byte *)(iVar14 + 0x3d) & 0xfb | (byte)((uVar19 & 1) << 2);
      goto LAB_c06a9346;
    }
    break;
  case 0xf:
switchD_c06a9240_caseD_f:
    if ((3 < param_4) && (uStack_184 + 1 < 0x101)) {
      uVar22 = (ulonglong)uVar13 << 0x20;
      *(ushort *)(iVar14 + 0x30) =
           *(ushort *)(iVar14 + 0x30) & 0x7f | (ushort)((uStack_184 & 0x1ff) << 7);
      goto LAB_c06a9346;
    }
    break;
  case 0x10:
switchD_c06a9240_caseD_10:
    if (*(short *)(param_1 + 0xe2) == 1) goto LAB_c06a9d48;
    if (uStack_180 != 0) {
      uVar24 = dev_get_by_index_rcu(&DAT_c082e2c8,uStack_180);
      uVar13 = (uint)((ulonglong)uVar24 >> 0x20);
      if ((int)uVar24 == 0) {
        uVar22 = CONCAT44(uVar13,0xffffffed);
        goto LAB_c06a9346;
      }
      if (*(uint *)(param_1 + 0x14) != 0 && uStack_180 != *(uint *)(param_1 + 0x14)) break;
    }
LAB_c06a9816:
    uVar22 = (ulonglong)uVar13 << 0x20;
    *(uint *)(iVar14 + 0x38) = uStack_184;
    goto LAB_c06a9346;
  case 0x11:
switchD_c06a9240_caseD_11:
    if (*(short *)(param_1 + 0xe2) == 1) goto LAB_c06a9d48;
    if ((3 < param_4) && (uStack_184 + 1 < 0x101)) {
      uVar22 = (ulonglong)uVar13 << 0x20;
      uVar13 = uStack_184;
      if (uStack_184 == 0xffffffff) {
        uVar13 = 1;
      }
      *(ushort *)(iVar14 + 0x32) =
           *(ushort *)(iVar14 + 0x32) & 0x7f | (ushort)((uVar13 & 0x1ff) << 7);
      goto LAB_c06a9346;
    }
    break;
  case 0x12:
switchD_c06a9240_caseD_12:
    if (3 < param_4 && uStack_184 == uStack_17c) {
      *(byte *)(iVar14 + 0x32) = *(byte *)(iVar14 + 0x32) & 0xfe | (byte)uVar19 & 1;
      uVar22 = (ulonglong)uStack_17c << 0x20;
      goto LAB_c06a9346;
    }
    break;
  case 0x13:
  case 0x14:
switchD_c06a90ea_caseD_14:
    if (0x13 < param_4) {
      iVar14 = (uint)*(byte *)(param_1 + 0x1e4) << 0x1e;
      if (iVar14 < 0) {
        uVar22 = CONCAT44(iVar14,0xffffffb9);
      }
      else {
        uVar13 = *(uint *)(((uint)&puStack_190 & 0xffffe000) + 8);
        if (param_3 < 0xffffffec && param_3 + 0x14 <= uVar13) {
          uVar13 = 0;
        }
        if (uVar13 == 0) {
          iVar14 = arm_copy_from_user(&uStack_130,param_3,0x14);
          if (iVar14 == 0) {
            if (param_2 == 0x14) {
              uVar22 = ipv6_sock_mc_join(param_1,iStack_120,&uStack_130);
            }
            else {
              uVar22 = ipv6_sock_mc_drop(param_1,iStack_120,&uStack_130);
            }
            goto LAB_c06a9346;
          }
        }
        else {
          iVar14 = 0x14;
        }
        __memzero((0x14 - iVar14) + (int)&uStack_130);
        uVar22 = CONCAT44(extraout_r1_14,0xfffffff2);
      }
      goto LAB_c06a9346;
    }
    break;
  case 0x15:
switchD_c06a9240_caseD_15:
    if (3 < param_4) {
      uVar22 = ip6_ra_control(param_1,uStack_184);
      goto LAB_c06a9346;
    }
    break;
  case 0x16:
switchD_c06a9240_caseD_16:
    if ((3 < param_4) && (uStack_184 < 6)) {
      uVar22 = (ulonglong)uVar13 << 0x20;
      *(byte *)(iVar14 + 0x3e) = *(byte *)(iVar14 + 0x3e) & 199 | (byte)((uStack_184 & 7) << 3);
      goto LAB_c06a9346;
    }
    break;
  case 0x17:
switchD_c06a9240_caseD_17:
    if (3 < param_4) {
      if ((int)uStack_184 < 0x500) {
        uVar19 = uVar19 & 1;
      }
      else {
        uVar19 = 0;
      }
      if (uVar19 == 0) {
        *(uint *)(iVar14 + 0x2c) = uStack_184;
        uVar22 = (ulonglong)uVar13 << 0x20;
        goto LAB_c06a9346;
      }
    }
    break;
  case 0x18:
switchD_c06a9240_caseD_18:
    uVar22 = (ulonglong)uVar13 << 0x20;
    *(byte *)(iVar14 + 0x3e) = *(byte *)(iVar14 + 0x3e) & 0xfe | (byte)uStack_188 & 1;
    if (uStack_180 == 0) goto LAB_c06a9854;
    goto LAB_c06a9346;
  case 0x19:
    goto switchD_c06a9240_caseD_19;
  case 0x1a:
  case 0x1b:
switchD_c06a90ea_caseD_1b:
    if (0x13 < param_4) {
      puVar12 = *(undefined4 **)(((uint)&puStack_190 & 0xffffe000) + 8);
      puVar8 = (undefined4 *)(param_3 + 0x14);
      puVar17 = puVar8;
      if (param_3 < 0xffffffec) {
        puVar17 = (undefined4 *)((int)puVar8 + (-1 - (int)puVar12));
      }
      if (param_3 < 0xffffffec && puVar8 <= puVar12) {
        puVar12 = (undefined4 *)0x0;
      }
      if (puVar12 == (undefined4 *)0x0) {
        iVar14 = arm_copy_from_user(&uStack_130,param_3,0x14);
        puVar17 = &uStack_130;
        puVar8 = (undefined4 *)((0x14 - iVar14) + (int)puVar17);
        if (iVar14 == 0) {
          if (param_2 == 0x1b) {
            uVar22 = ipv6_sock_ac_join(param_1,iStack_120);
          }
          else {
            uVar22 = ipv6_sock_ac_drop(param_1,iStack_120);
          }
          goto LAB_c06a9346;
        }
      }
      else {
        puVar8 = &uStack_130;
        iVar14 = 0x14;
      }
LAB_c06aa032:
      __memzero(puVar8,iVar14,puVar17);
      uVar22 = CONCAT44(extraout_r1_10,0xfffffff2);
      goto LAB_c06a9346;
    }
    break;
  case 0x1f:
switchD_c06a90ea_caseD_20:
    uVar22 = ipv6_flowlabel_opt(param_1,param_3,param_4);
    goto LAB_c06a9346;
  case 0x20:
switchD_c06a9240_caseD_20:
    if (3 < param_4) {
      uVar22 = (ulonglong)uVar13 << 0x20;
      *(byte *)(iVar14 + 0x3e) = *(byte *)(iVar14 + 0x3e) & 0xfd | (byte)((uVar19 & 1) << 1);
      goto LAB_c06a9346;
    }
    break;
  case 0x21:
  case 0x22:
switchD_c06a90ea_caseD_22:
    uVar24 = ns_capable(DAT_c082e2f8,0xc);
    uVar6 = (undefined4)((ulonglong)uVar24 >> 0x20);
    if ((int)uVar24 == 0) {
LAB_c06a9506:
      uVar22 = CONCAT44(uVar6,0xffffffff);
    }
    else {
      uVar22 = xfrm_user_policy(param_1,param_2,param_3,param_4);
    }
    goto LAB_c06a9346;
  case 0x29:
  case 0x2c:
switchD_c06a90ea_caseD_2a:
    if (0x83 < param_4) {
      puVar12 = *(undefined4 **)(((uint)&puStack_190 & 0xffffe000) + 8);
      puVar8 = (undefined4 *)(param_3 + 0x84);
      puVar17 = puVar8;
      if (param_3 < 0xffffff7c) {
        puVar17 = (undefined4 *)((int)puVar8 + (-1 - (int)puVar12));
      }
      if (param_3 < 0xffffff7c && puVar8 <= puVar12) {
        puVar12 = (undefined4 *)0x0;
      }
      if (puVar12 == (undefined4 *)0x0) {
        uVar24 = arm_copy_from_user(&uStack_130,param_3,0x84);
        uVar13 = (uint)((ulonglong)uVar24 >> 0x20);
        iVar14 = (int)uVar24;
        puVar17 = &uStack_130;
        puVar8 = (undefined4 *)((0x84 - iVar14) + (int)puVar17);
        if (iVar14 == 0) {
          if ((uStack_12c & 0xffff) != 10) goto LAB_c06a9342;
          if (param_2 == 0x2a) {
            uVar22 = ipv6_sock_mc_join(param_1,uStack_130,&uStack_124);
          }
          else {
            uVar22 = ipv6_sock_mc_drop();
          }
          goto LAB_c06a9346;
        }
      }
      else {
        puVar8 = &uStack_130;
        iVar14 = 0x84;
      }
      goto LAB_c06aa032;
    }
    break;
  case 0x2a:
  case 0x2b:
  case 0x2d:
  case 0x2e:
switchD_c06a90ea_caseD_2b:
    if (0x103 < param_4) {
      puVar17 = &uStack_130;
      uVar13 = *(uint *)(((uint)&puStack_190 & 0xffffe000) + 8);
      if (param_3 < 0xfffffefc && param_3 + 0x104 <= uVar13) {
        uVar13 = 0;
      }
      if (uVar13 == 0) {
        uVar24 = arm_copy_from_user(puVar17,param_3,0x104);
        uVar13 = (uint)((ulonglong)uVar24 >> 0x20);
        iVar20 = (int)uVar24;
        if (iVar20 == 0) {
          if (((short)uStack_12c != 10) || (asStack_ac[0] != 10)) goto LAB_c06a9342;
          uVar6 = 0;
          if (param_2 == 0x2b) {
            uVar7 = 1;
          }
          else {
            uVar7 = uVar6;
            if (param_2 != 0x2c) {
              if (param_2 == 0x2e) {
                uVar22 = ipv6_sock_mc_join(param_1,uStack_130,&uStack_124);
                if (((int)uVar22 != 0) && ((int)uVar22 != -0x62)) goto LAB_c06a9346;
                uVar6 = 1;
                uVar7 = 1;
              }
              else {
                uVar6 = 1;
              }
            }
          }
          uVar22 = ip6_mc_source(uVar7,uVar6,param_1,puVar17);
          goto LAB_c06a9346;
        }
        puVar17 = (undefined4 *)((int)puVar17 + (0x104 - iVar20));
      }
      else {
        iVar20 = 0x104;
      }
LAB_c06aa0d4:
      __memzero(puVar17,iVar20);
      uVar22 = CONCAT44(extraout_r1_12,0xfffffff2);
      goto LAB_c06a9346;
    }
    break;
  case 0x2f:
switchD_c06a90ea_caseD_30:
    if (0x8b < param_4) {
      if (param_4 < 0x2801) {
        uVar24 = __kmalloc(param_4,0x24000c0);
        uVar13 = (uint)((ulonglong)uVar24 >> 0x20);
        iVar14 = (int)uVar24;
        if (iVar14 != 0) {
          uVar13 = *(uint *)(((uint)&puStack_190 & 0xffffe000) + 8);
          if (!CARRY4(param_3,param_4) && param_3 + param_4 <= uVar13) {
            uVar13 = 0;
          }
          iVar20 = iVar14;
          uVar19 = param_4;
          if (uVar13 == 0) {
            uVar19 = arm_copy_from_user(iVar14,param_3,param_4);
            if (uVar19 == 0) {
              uVar13 = *(uint *)(iVar14 + 0x88);
              if ((uVar13 < 0x1ffffff) && (uVar13 < 0x41)) {
                if (param_4 < uVar13 * 0x80 + 0x8c) {
                  kfree(iVar14);
                  uVar22 = CONCAT44(extraout_r1_04,&DAT_ffffffea);
                }
                else {
                  uVar6 = ip6_mc_msfilter(param_1,iVar14);
                  kfree(iVar14);
                  uVar22 = CONCAT44(extraout_r1_13,uVar6);
                }
              }
              else {
                kfree(iVar14);
                uVar22 = CONCAT44(extraout_r1_09,0xffffff97);
              }
              goto LAB_c06a9346;
            }
            iVar20 = iVar14 + (param_4 - uVar19);
          }
          __memzero(iVar20,uVar19);
          kfree(iVar14);
          uVar22 = CONCAT44(extraout_r1_11,0xfffffff2);
          goto LAB_c06a9346;
        }
      }
LAB_c06a9d7a:
      uVar22 = CONCAT44(uVar13,0xffffff97);
      goto LAB_c06a9346;
    }
    break;
  case 0x30:
switchD_c06a9240_caseD_30:
    uVar22 = (ulonglong)uVar13 << 0x20;
    *(byte *)(iVar14 + 0x3c) = *(byte *)(iVar14 + 0x3c) & 0xfb | (byte)((uVar19 & 1) << 2);
    goto LAB_c06a9346;
  case 0x31:
switchD_c06a90ea_caseD_32:
    if ((0x13 < param_4) && (param_3 != 0)) {
      puVar17 = &uStack_130;
      uVar13 = *(uint *)(((uint)&puStack_190 & 0xffffe000) + 8);
      if (param_3 < 0xffffffec && param_3 + 0x14 <= uVar13) {
        uVar13 = 0;
      }
      if (uVar13 == 0) {
        iVar20 = arm_copy_from_user(puVar17,param_3,0x14);
        if (iVar20 == 0) {
          if ((*(int *)(param_1 + 0x14) == 0) || (*(int *)(param_1 + 0x14) == iStack_120)) {
            *(int *)(iVar14 + 0x20) = iStack_120;
            uVar22 = (ulonglong)uStack_12c << 0x20;
            *(undefined4 *)(iVar14 + 0x10) = uStack_130;
            *(uint *)(iVar14 + 0x14) = uStack_12c;
            *(undefined4 *)(iVar14 + 0x18) = uStack_128;
            *(undefined4 *)(iVar14 + 0x1c) = uStack_124;
            goto LAB_c06a9346;
          }
          break;
        }
        puVar17 = (undefined4 *)((int)puVar17 + (0x14 - iVar20));
      }
      else {
        iVar20 = 0x14;
      }
      goto LAB_c06aa0d4;
    }
    break;
  case 0x32:
switchD_c06a9240_caseD_32:
    uVar22 = (ulonglong)uVar13 << 0x20;
    *(byte *)(iVar14 + 0x3c) = *(byte *)(iVar14 + 0x3c) & 0xef | (byte)((uVar19 & 1) << 4);
    goto LAB_c06a9346;
  case 0x34:
switchD_c06a9240_caseD_34:
    uVar22 = (ulonglong)uVar13 << 0x20;
    *(byte *)(iVar14 + 0x3c) = *(byte *)(iVar14 + 0x3c) & 0xbf | (byte)((uVar19 & 1) << 6);
    goto LAB_c06a9346;
  case 0x35:
  case 0x36:
  case 0x38:
  case 0x3a:
switchD_c06a90ea_caseD_36:
    if (param_2 != 0x39) {
      uVar24 = ns_capable(DAT_c082e2f8,0xd);
      uVar6 = (undefined4)((ulonglong)uVar24 >> 0x20);
      if ((int)uVar24 == 0) goto LAB_c06a9506;
    }
    if (param_4 == 0) {
      uVar13 = 0;
LAB_c06a93b6:
      piVar5 = (int *)ipv6_renew_options(param_1,*(undefined4 *)(iVar14 + 0x5c),param_2,uVar13);
      kfree(uVar13);
      uVar22 = CONCAT44(extraout_r1_02,piVar5);
      if ((int *)0xfffff000 < piVar5) goto LAB_c06a9346;
      if (piVar5 != (int *)0x0 && param_2 == 0x39) {
        puVar18 = &DAT_ffffffea;
        puVar3 = (undefined1 *)piVar5[5];
joined_r0xc06a93f4:
        if (puVar3 != (undefined1 *)0x0) goto LAB_c06a93f8;
      }
      goto LAB_c06a9d62;
    }
    if ((param_4 - 2 < 0x7f7 && param_3 != 0) && ((param_4 & 7) == 0)) {
      uVar22 = memdup_user(param_3,param_4);
      uVar13 = (uint)uVar22;
      if (0xfffff000 < uVar13) goto LAB_c06a9346;
      if ((*(byte *)(uVar13 + 1) + 1) * 8 <= param_4) goto LAB_c06a93b6;
      kfree();
    }
    break;
  case 0x37:
switchD_c06a9240_caseD_37:
    uVar22 = (ulonglong)uVar13 << 0x20;
    *(byte *)(iVar14 + 0x3c) = *(byte *)(iVar14 + 0x3c) & 0xfe | (byte)uVar19 & 1;
    goto LAB_c06a9346;
  case 0x39:
switchD_c06a9240_caseD_39:
    uVar22 = (ulonglong)uVar13 << 0x20;
    *(byte *)(iVar14 + 0x3d) = *(byte *)(iVar14 + 0x3d) & 0xfe | (byte)uVar19 & 1;
    goto LAB_c06a9346;
  case 0x3b:
switchD_c06a9240_caseD_3b:
    if (3 < param_4) {
      uVar22 = (ulonglong)uVar13 << 0x20;
      *(byte *)(iVar14 + 0x3d) = *(byte *)(iVar14 + 0x3d) & 0xef | (byte)((uVar19 & 1) << 4);
      goto LAB_c06a9346;
    }
    break;
  case 0x3d:
    *(byte *)(iVar14 + 0x3f) = *(byte *)(iVar14 + 0x3f) & 0xfb | (byte)((uStack_188 & 1) << 2);
    release_sock(param_1);
    return (undefined1 *)0x0;
  case 0x41:
switchD_c06a9240_caseD_41:
    if (3 < param_4) {
      uVar22 = (ulonglong)uVar13 << 0x20;
      *(byte *)(iVar14 + 0x3d) = *(byte *)(iVar14 + 0x3d) & 0xf7 | (byte)((uVar19 & 1) << 3);
      goto LAB_c06a9346;
    }
    break;
  case 0x42:
    if (0x100 < uStack_180 + 1) goto LAB_c06a9c0a;
LAB_c06a9c38:
    if (uStack_180 != 0xffffffff) goto LAB_c06a9ce6;
    uVar10 = 0;
    goto LAB_c06a9c42;
  case 0x45:
    *(byte *)(iVar14 + 0x3f) =
         *(byte *)(iVar14 + 0x3f) & 0xf7 | (byte)((uStack_188 & 1) << 3) | 0x10;
    release_sock(param_1);
    return (undefined1 *)0x0;
  case 0x47:
switchD_c06a9240_caseD_47:
    if (3 < param_4) {
      uVar13 = uStack_184 & 0x103;
      if (uVar13 == 2) {
LAB_c06a994e:
        uVar19 = 0xfffffffc;
LAB_c06a9952:
        uVar9 = uStack_184 & 0x404;
        if (uVar9 == 4) {
          uVar13 = uVar13 | 4;
        }
        else if (uVar9 == 0x400) {
          uVar19 = uVar19 & 0xfffffffb;
        }
        else if (uVar9 != 0) break;
        if (((uStack_184 & 0x808) == 0x800) || (-1 < (int)(uStack_184 << 0x14))) {
          uVar19 = uVar19 & (*(ushort *)(iVar14 + 0x3e) & 0x3ff) >> 7;
          uVar22 = (ulonglong)uVar19 << 0x20;
          *(ushort *)(iVar14 + 0x3e) =
               *(ushort *)(iVar14 + 0x3e) & 0xfc7f | (ushort)((uVar13 & 7 | uVar19) << 7);
          goto LAB_c06a9346;
        }
      }
      else if (uVar13 < 3) {
        if (uVar13 == 0) {
          uVar19 = 0xffffffff;
          goto LAB_c06a9952;
        }
        if (uVar13 == 1) goto LAB_c06a994e;
      }
      else if (uVar13 == 0x100) {
        uVar19 = 0xfffffffc;
        uVar13 = 0;
        goto LAB_c06a9952;
      }
    }
    break;
  case 0x48:
    if (0xff < uStack_180) goto LAB_c06a9c0a;
LAB_c06a9c6e:
    *(char *)(iVar14 + 0x40) = (char)uStack_184;
    goto LAB_c06a9c46;
  case 0x49:
switchD_c06a9240_caseD_49:
    if (3 < param_4) {
      uVar22 = (ulonglong)uVar13 << 0x20;
      *(byte *)(iVar14 + 0x3d) = *(byte *)(iVar14 + 0x3d) & 0xdf | (byte)((uVar19 & 1) << 5);
      goto LAB_c06a9346;
    }
    break;
  case 0x4a:
switchD_c06a9240_caseD_4a:
    if (uStack_180 == 0) goto LAB_c06a9ca2;
    uVar23 = ns_capable(DAT_c082e2f8,0xc);
    if ((int)uVar23 == 0) {
      uVar23 = ns_capable(DAT_c082e2f8,0xd);
      uVar6 = (undefined4)(uVar23 >> 0x20);
      if ((int)uVar23 == 0) goto LAB_c06a9506;
    }
LAB_c06a9a58:
    uVar22 = uVar23 & 0xffffffff00000000;
    *(byte *)(param_1 + 0x1e4) = *(byte *)(param_1 + 0x1e4) & 0xdf | (byte)(((uint)uVar23 & 1) << 5)
    ;
    goto LAB_c06a9346;
  case 0x4b:
switchD_c06a9240_caseD_4b:
    if (param_4 != 4) break;
    uVar19 = uStack_184 << 0x18 | (uStack_184 >> 8 & 0xff) << 0x10 |
             (uStack_184 >> 0x10 & 0xff) << 8 | uStack_184 >> 0x18;
    uVar22 = CONCAT44(uVar13,uVar19);
    if (uStack_184 == 0) {
      *(uint *)(iVar14 + 0x34) = uVar19;
      goto LAB_c06a9346;
    }
    uVar24 = dev_get_by_index(&DAT_c082e2c8,uVar19);
    uVar13 = (uint)((ulonglong)uVar24 >> 0x20);
    iVar20 = (int)uVar24;
    if (iVar20 != 0) {
      uVar13 = (uint)(byte)((iVar20 < 0) << 4 | 4U | in_Q) << 0x1b;
      disableIRQinterrupts();
      **(int **)(iVar20 + 0x29c) = **(int **)(iVar20 + 0x29c) + -1;
      if (*(int *)(param_1 + 0x14) == 0) {
        *(uint *)(iVar14 + 0x34) = uVar19;
        uVar22 = (ulonglong)uVar13 << 0x20;
        goto LAB_c06a9346;
      }
      goto LAB_c06a96ac;
    }
LAB_c06a9342:
    uVar22 = CONCAT44(uVar13,&DAT_ffffff9d);
LAB_c06a9346:
    puVar18 = (undefined1 *)uVar22;
    release_sock(param_1,(int)(uVar22 >> 0x20));
    if (!bVar15) {
      return puVar18;
    }
LAB_c06a92e6:
    rtnl_unlock();
    return puVar18;
  }
  release_sock(param_1);
  if (!bVar15) {
    return &DAT_ffffffea;
  }
LAB_c06a9578:
  rtnl_unlock();
  return &DAT_ffffffea;
}
