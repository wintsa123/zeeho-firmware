// 功能：AF_PACKET 发送入口：解析校验 sockaddr_ll 地址(至少20字节)并 dev_get_by_index 取设备，按 SOCK_RAW/SOCK_DGRAM 准备协议头与 skb（含 virtio-net 头解析、GSO、发送时间戳 cmsg），普通路径经 __dev_queue_xmit 发出，TX ring 路径用 packet_lookup_frame 找帧并设置状态、等待完成。
// 名称：packet_sendmsg
// 地址：0xc06c1f38
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint packet_sendmsg(int param_1,int *param_2,uint param_3)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  short sVar4;
  int extraout_r1;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  byte bVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int *piVar14;
  code *pcVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  char cVar23;
  char cVar24;
  char cVar25;
  char cVar26;
  bool bVar27;
  byte in_Q;
  uint in_cpsr;
  undefined8 uVar28;
  uint uStack_cc;
  uint uStack_c8;
  uint uStack_c4;
  int iStack_c0;
  uint uStack_b0;
  uint uStack_ac;
  uint uStack_a8;
  uint uStack_a4;
  uint uStack_80;
  uint uStack_7c;
  short sStack_78;
  undefined4 uStack_74;
  uint uStack_70;
  undefined2 uStack_6c;
  short asStack_68 [34];

  iVar16 = *(int *)(param_1 + 0x14);
  uStack_74 = *(uint *)(iVar16 + 0x260);
  if (uStack_74 == 0) {
    uStack_6c = 0;
    iStack_c0 = *param_2;
    uStack_70 = uStack_74;
    if (iStack_c0 == 0) {
      iVar5 = *(int *)(iVar16 + 0x334);
      if (iVar5 != 0) {
        disableIRQinterrupts();
        **(int **)(iVar5 + 0x29c) = **(int **)(iVar5 + 0x29c) + 1;
      }
      uStack_c4 = (uint)*(ushort *)(iVar16 + 0x308);
      iStack_c0 = 0;
    }
    else {
      uStack_80 = 0xffffffea;
      if ((uint)param_2[1] < 0x14) {
        return 0xffffffea;
      }
      if ((uint)param_2[1] < *(byte *)(iStack_c0 + 0xb) + 0xc) {
        return 0xffffffea;
      }
      uStack_c4 = (uint)*(ushort *)(iStack_c0 + 2);
      iVar5 = dev_get_by_index(&DAT_c082e2c8,*(undefined4 *)(iStack_c0 + 4));
      if (*(short *)(param_1 + 4) == 2) {
        if ((iVar5 != 0) && ((uint)param_2[1] < *(byte *)(iVar5 + 0x17f) + 0xc)) goto LAB_c06c22e6;
        iStack_c0 = iStack_c0 + 0xc;
      }
      else {
        iStack_c0 = 0;
      }
    }
    if (iVar5 == 0) {
      return 0xfffffffa;
    }
    uStack_80 = 0xffffff9c;
    if ((~*(uint *)(iVar5 + 0x140) & 1) != 0) goto LAB_c06c22e6;
    sStack_78 = *(short *)(iVar16 + 0x17c);
    uStack_7c = *(uint *)(iVar16 + 0x140);
    if ((param_2[9] != 0) && (uStack_80 = sock_cmsg_send(iVar16,param_2,&uStack_7c), uStack_80 != 0)
       ) goto LAB_c06c22e6;
    if (*(short *)(param_1 + 4) == 3) {
      uStack_cc = (uint)*(ushort *)(iVar5 + 0x156);
    }
    else {
      uStack_cc = 0;
    }
    bVar9 = *(byte *)(iVar16 + 0x2fc) & 4;
    if ((*(byte *)(iVar16 + 0x2fc) & 4) != 0) {
      if (param_3 < 10) {
        uStack_80 = 0xffffffea;
        goto LAB_c06c22e6;
      }
      param_3 = param_3 - 10;
      iVar21 = copy_from_iter(&uStack_74,10,param_2 + 2);
      if (iVar21 != 10) {
        uStack_80 = 0xfffffff2;
        goto LAB_c06c22e6;
      }
      uStack_80 = __packet_snd_vnet_parse(&uStack_74,param_3);
      if (uStack_80 != 0) goto LAB_c06c22e6;
      bVar9 = 1;
    }
    uStack_c8 = (*(uint *)(iVar16 + 0x50) & 0x3fffff) >> 0x15;
    if ((int)(*(uint *)(iVar16 + 0x50) << 10) < 0) {
      if (-1 < *(int *)(iVar5 + 0x144) << 0x11) {
        uStack_80 = 0xffffffa3;
        goto LAB_c06c22e6;
      }
      uStack_c8 = 4;
    }
    uStack_80 = 0xffffffa6;
    if ((uStack_74._1_1_ == '\0') && (*(int *)(iVar5 + 0x150) + 4 + uStack_cc + uStack_c8 < param_3)
       ) goto LAB_c06c22e6;
    uVar10 = (uint)*(ushort *)(iVar5 + 0x156);
    uVar17 = uVar10;
    if ((int)param_3 <= (int)uVar10) {
      uVar17 = param_3;
    }
    iVar21 = (*(ushort *)(iVar5 + 0x15a) + uVar10 & 0xfffffff0) + 0x10;
    uStack_80 = 0xffffff97;
    iVar6 = (uint)*(ushort *)(iVar5 + 0x15c) + iVar21;
    if ((int)uVar17 < (int)(uStack_74 >> 0x10)) {
      uVar17 = uStack_74 >> 0x10;
    }
    uVar10 = iVar6 + param_3;
    if (uVar10 < 0x1000 || uVar17 == 0) {
      iVar6 = 0;
      uVar17 = param_3;
    }
    else {
      uVar10 = iVar6 + uVar17;
      iVar6 = param_3 - uVar17;
    }
    iVar19 = sock_alloc_send_pskb(iVar16,uVar10,iVar6,param_2[10] & 0x40,&uStack_80,0);
    if (iVar19 == 0) goto LAB_c06c22e6;
    *(int *)(iVar19 + 0xa8) = *(int *)(iVar19 + 0xa8) + iVar21;
    *(int *)(iVar19 + 0x9c) = *(int *)(iVar19 + 0x9c) + iVar21;
    skb_put(iVar19,uVar17);
    *(int *)(iVar19 + 0x54) = *(int *)(iVar19 + 0x54) + iVar6;
    *(int *)(iVar19 + 0x58) = iVar6;
    sVar4 = (short)*(undefined4 *)(iVar19 + 0xa4);
    *(short *)(iVar19 + 0x98) = (short)*(int *)(iVar19 + 0xa8) - sVar4;
    uStack_80 = 0xffffffea;
    if (*(short *)(param_1 + 4) == 2) {
      if ((*(undefined4 **)(iVar5 + 0x13c) == (undefined4 *)0x0) ||
         (pcVar15 = (code *)**(undefined4 **)(iVar5 + 0x13c), pcVar15 == (code *)0x0))
      goto LAB_c06c2268;
      iVar21 = (*pcVar15)(iVar19,iVar5,(uStack_c4 & 0xff) << 8 | uStack_c4 >> 8,iStack_c0,0,param_3)
      ;
      if (-1 < iVar21) goto LAB_c06c226a;
    }
    else {
      if (uStack_cc == 0) {
LAB_c06c2268:
        iVar21 = 0;
      }
      else {
        iVar6 = *(int *)(iVar19 + 0xa8) - uStack_cc;
        *(int *)(iVar19 + 0xa8) = iVar6;
        *(uint *)(iVar19 + 0x9c) = *(int *)(iVar19 + 0x9c) - uStack_cc;
        if (uStack_cc <= param_3) goto LAB_c06c2268;
        iVar21 = 0;
        *(short *)(iVar19 + 0x98) = (short)iVar6 - sVar4;
      }
LAB_c06c226a:
      uStack_80 = skb_copy_datagram_from_iter(iVar19,iVar21,param_2 + 2,param_3);
      if (uStack_80 == 0) {
        if ((*(short *)(param_1 + 4) == 3) && ((int)param_3 < (int)(uint)*(ushort *)(iVar5 + 0x156))
           ) {
          if ((int)param_3 < (int)(uint)*(ushort *)(iVar5 + 0x158)) {
LAB_c06c28ee:
            uStack_80 = 0xffffffea;
            goto LAB_c06c22e0;
          }
          iVar6 = *(int *)(iVar19 + 0xa8);
          iVar21 = capable(0x11);
          if (iVar21 == 0) {
            if (((*(int *)(iVar5 + 0x13c) == 0) ||
                (pcVar15 = *(code **)(*(int *)(iVar5 + 0x13c) + 0x10), pcVar15 == (code *)0x0)) ||
               (iVar21 = (*pcVar15)(iVar6,param_3), iVar21 == 0)) goto LAB_c06c28ee;
          }
          else if (*(ushort *)(iVar5 + 0x156) != param_3) {
            __memzero(iVar6 + param_3);
          }
        }
        iVar21 = *(int *)(iVar19 + 0xa0);
        if (sStack_78 != 0) {
          __sock_tx_timestamp(sStack_78,iVar21 + 1);
        }
        if (*(int *)(iVar16 + 0x50) << 0xb < 0) {
          *(byte *)(iVar21 + 1) = *(byte *)(iVar21 + 1) | 0x10;
        }
        if (((uStack_74._1_1_ != '\0') ||
            (param_3 <= *(int *)(iVar5 + 0x150) + uStack_cc + uStack_c8)) ||
           ((*(short *)(iVar5 + 0x154) == 1 &&
            (uVar1 = (short)*(undefined4 *)(iVar19 + 0xa8) - (short)*(int *)(iVar19 + 0xa4),
            *(ushort *)(iVar19 + 0x9a) = uVar1,
            *(short *)(*(int *)(iVar19 + 0xa4) + (uint)uVar1 + 0xc) == 0x81)))) {
          *(int *)(iVar19 + 0x14) = iVar5;
          *(short *)(iVar19 + 0x94) = (short)uStack_c4;
          *(undefined4 *)(iVar19 + 0x70) = *(undefined4 *)(iVar16 + 0x13c);
          *(uint *)(iVar19 + 0x88) = uStack_7c;
          packet_pick_tx_queue(iVar5,iVar19);
          if (bVar9 != 0) {
            uStack_80 = packet_snd_vnet_gso(iVar19,&uStack_74);
            if (uStack_80 != 0) goto LAB_c06c22e0;
            param_3 = param_3 + 10;
            uStack_80 = 0;
          }
          if (*(short *)(iVar19 + 0x96) == -1) {
            __memzero(asStack_68,0x40);
            iVar21 = __skb_flow_dissect(iVar19,&DAT_c0800e30,asStack_68,0,0,0,0,0);
            sVar4 = (short)*(undefined4 *)(iVar19 + 0xa8);
            if (iVar21 == 0) {
              asStack_68[0] = (sVar4 - (short)*(undefined4 *)(iVar19 + 0xa4)) + (short)uStack_cc;
            }
            else {
              asStack_68[0] = (sVar4 - (short)*(undefined4 *)(iVar19 + 0xa4)) + asStack_68[0];
            }
            *(short *)(iVar19 + 0x96) = asStack_68[0];
          }
          if (uStack_c8 != 0) {
            *(byte *)(iVar19 + 0x65) = *(byte *)(iVar19 + 0x65) | 0x80;
          }
          iVar16 = (**(code **)(iVar16 + 0x338))(iVar19);
          if ((iVar16 < 1) || (iVar16 == 2)) {
            disableIRQinterrupts();
            **(int **)(iVar5 + 0x29c) = **(int **)(iVar5 + 0x29c) + -1;
            return param_3;
          }
          uStack_80 = 0xffffff97;
          goto LAB_c06c22e6;
        }
        uStack_80 = 0xffffffa6;
      }
    }
LAB_c06c22e0:
    kfree_skb(iVar19);
LAB_c06c22e6:
    disableIRQinterrupts();
    **(int **)(iVar5 + 0x29c) = **(int **)(iVar5 + 0x29c) + -1;
    return uStack_80;
  }
  iVar5 = *param_2;
  uVar17 = param_2[10];
  mutex_lock();
  if (*(int *)(iVar16 + 0x260) == 0) {
    uStack_7c = 0xfffffff0;
    iVar21 = extraout_r1;
    goto LAB_c06c20e6;
  }
  if (iVar5 == 0) {
    iVar21 = *(int *)(iVar16 + 0x334);
    iVar5 = extraout_r1;
    if (iVar21 != 0) {
      iVar5 = (uint)(byte)((iVar21 < 0) << 4 | 4U | in_Q) << 0x1b;
      disableIRQinterrupts();
      **(int **)(iVar21 + 0x29c) = **(int **)(iVar21 + 0x29c) + 1;
      in_Q = (in_cpsr >> 0x1b & 1) != 0;
      in_cpsr = in_cpsr & 0xffffff00;
    }
    uVar28 = CONCAT44(iVar5,iVar21);
    uStack_a4 = (uint)*(ushort *)(iVar16 + 0x308);
    uStack_c4 = 0;
LAB_c06c1f92:
    iVar21 = (int)uVar28;
    cVar25 = '\0';
    if (iVar21 == 0) {
      uStack_7c = 0xfffffffa;
      iVar21 = (int)((ulonglong)uVar28 >> 0x20);
      goto LAB_c06c20e6;
    }
    uStack_7c = 0xffffff9c;
    cVar24 = (*(uint *)(iVar21 + 0x140) & 2) != 0;
    iVar5 = *(uint *)(iVar21 + 0x140) << 0x1f;
    cVar26 = iVar5 == 0;
    cVar23 = '\0';
    if (iVar5 < 0) {
      uStack_70 = CONCAT22(uStack_70._2_2_,*(undefined2 *)(iVar16 + 0x17c));
      if (param_2[9] == 0) {
        sVar4 = *(short *)(*(int *)(iVar16 + 0x184) + 4);
      }
      else {
        uStack_7c = sock_cmsg_send(iVar16,param_2,&uStack_74);
        cVar23 = (int)uStack_7c < 0;
        cVar24 = '\x01';
        cVar25 = '\0';
        cVar26 = '\0';
        if (uStack_7c != 0) goto LAB_c06c20d2;
        sVar4 = *(short *)(*(int *)(iVar16 + 0x184) + 4);
      }
      if (sVar4 == 3) {
        uStack_b0 = (uint)*(ushort *)(iVar21 + 0x156);
      }
      else {
        uStack_b0 = 0;
      }
      uStack_c8 = (*(int *)(iVar16 + 0x26c) + 0x14) - *(int *)(iVar16 + 0x31c);
      uVar10 = *(int *)(iVar21 + 0x150) + 4 + uStack_b0;
      if ((uVar10 < uStack_c8) && ((*(byte *)(iVar16 + 0x2fc) & 4) == 0)) {
        uStack_c8 = uVar10;
      }
      uVar17 = uVar17 & 0x40;
      iVar6 = *(int *)(iVar16 + 0x264);
      iVar5 = 0;
      uStack_cc = 0;
      *(undefined4 *)(iVar16 + 0x328) = 0;
      uStack_ac = 0;
      uStack_a8 = 0;
LAB_c06c2044:
      iVar6 = packet_lookup_frame(iVar16,iVar16 + 0x260,iVar6,1);
      if (iVar6 != 0) {
        uVar10 = *(uint *)(iVar6 + 4);
        cVar25 = SBORROW4(uStack_c8,uVar10);
        if ((int)uStack_c8 < (int)uVar10) {
          printk(&DAT_c078ba40,uVar10,uStack_c8);
          uVar22 = 0xffffffa6;
          uVar11 = (uint)*(byte *)(iVar16 + 0x2fc);
          iVar5 = 0;
          goto LAB_c06c20b8;
        }
        uVar11 = (uint)*(byte *)(iVar16 + 0x2fc);
        if ((int)(uVar11 << 0x1b) < 0) {
          if (*(short *)(iVar16 + 0xe2) == 2) {
            uVar1 = *(ushort *)(iVar6 + 0xe);
          }
          else {
            uVar1 = *(ushort *)(iVar6 + 0xc);
          }
          uVar18 = (uint)uVar1;
          cVar25 = false;
          if (*(int *)(iVar16 + 0x31c) + -0x14 <= (int)uVar18 &&
              (int)uVar18 <= (int)(*(int *)(iVar16 + 0x26c) - uVar10)) goto LAB_c06c2074;
LAB_c06c20b2:
          uVar22 = 0xffffffea;
LAB_c06c20b6:
          iVar5 = 0;
        }
        else {
          uVar18 = *(int *)(iVar16 + 0x31c) - 0x14;
LAB_c06c2074:
          cVar25 = false;
          uVar22 = uVar10;
          if ((int)uVar10 < 0) goto LAB_c06c20b6;
          uVar1 = *(ushort *)(iVar21 + 0x156);
          uVar2 = *(ushort *)(iVar21 + 0x15a);
          uVar18 = uVar18 + iVar6;
          uVar3 = *(ushort *)(iVar21 + 0x15c);
          if ((int)(uVar11 << 0x1d) < 0) {
            cVar25 = SBORROW4(uVar10,10);
            uVar10 = uVar10 - 10;
            uStack_ac = uVar18;
            if ((int)uVar10 < 0) goto LAB_c06c20b2;
            iVar5 = __packet_snd_vnet_parse(uVar18,uVar10);
            cVar25 = '\0';
            if (iVar5 != 0) {
              uVar11 = (uint)*(byte *)(iVar16 + 0x2fc);
              uVar22 = 0xffffffea;
              iVar5 = 0;
              goto LAB_c06c20b8;
            }
            uStack_cc = (uint)*(ushort *)(uVar18 + 2);
            uVar22 = (uint)*(ushort *)(iVar21 + 0x156);
            uVar18 = uVar18 + 10;
          }
          else {
            uVar22 = (uint)uVar1;
          }
          iVar19 = ((uint)uVar2 + (uint)uVar1 & 0xfffffff0) + 0x10;
          if (uStack_cc < uVar22) {
            uStack_cc = uVar22;
          }
          iVar5 = sock_alloc_send_skb(iVar16,(uStack_cc - uVar22) + (uint)uVar3 + iVar19 + 0x14,
                                      uVar17 != 0,&uStack_7c);
          if (iVar5 == 0) {
            cVar24 = true;
            cVar25 = '\0';
            if ((int)uStack_a8 < 1) {
LAB_c06c2ae8:
              cVar25 = '\0';
              cVar24 = true;
              uVar8 = 1;
              iVar5 = 0;
              cVar26 = '\x01';
            }
            else {
              uVar8 = 1;
              cVar26 = '\0';
              uStack_7c = uStack_a8;
            }
LAB_c06c20c4:
            cVar23 = '\0';
            __packet_set_status(iVar16,iVar6,uVar8);
            kfree_skb(iVar5);
            goto LAB_c06c20d2;
          }
          iVar7 = *(int *)(iVar16 + 0x184);
          *(int *)(iVar5 + 0x14) = iVar21;
          *(short *)(iVar5 + 0x94) = (short)uStack_a4;
          iVar12 = *(int *)(iVar5 + 0xa0);
          *(undefined4 *)(iVar5 + 0x70) = *(undefined4 *)(iVar16 + 0x13c);
          *(undefined4 *)(iVar5 + 0x88) = *(undefined4 *)(iVar16 + 0x140);
          if ((uStack_70 & 0xffff) != 0) {
            __sock_tx_timestamp(uStack_70 & 0xffff,iVar12 + 1);
          }
          if (*(int *)(iVar16 + 0x50) << 0xb < 0) {
            *(byte *)(iVar12 + 1) = *(byte *)(iVar12 + 1) | 0x10;
          }
          *(int *)(*(int *)(iVar5 + 0xa0) + 0x24) = iVar6;
          iVar12 = *(int *)(iVar5 + 0xa8) + iVar19;
          *(int *)(iVar5 + 0xa8) = iVar12;
          *(short *)(iVar5 + 0x98) = (short)iVar12 - (short)*(undefined4 *)(iVar5 + 0xa4);
          *(int *)(iVar5 + 0x9c) = iVar19 + *(int *)(iVar5 + 0x9c);
          uVar22 = uVar10;
          if (*(short *)(iVar7 + 4) == 2) {
            if ((*(undefined4 **)(iVar21 + 0x13c) != (undefined4 *)0x0) &&
               (pcVar15 = (code *)**(undefined4 **)(iVar21 + 0x13c), pcVar15 != (code *)0x0)) {
              iVar19 = (*pcVar15)(iVar5,iVar21,(uStack_a4 & 0xff) << 8 | uStack_a4 >> 8,uStack_c4,0,
                                  uVar10);
              cVar25 = false;
              if (iVar19 < 0) goto LAB_c06c26d4;
            }
LAB_c06c23ac:
            uVar13 = uVar18 & 0xfff;
            piVar14 = (int *)(iVar16 + 200);
            *(uint *)(iVar5 + 0x58) = uVar22;
            uVar11 = 0x1000 - uVar13;
            if ((int)uVar22 <= (int)(0x1000 - uVar13)) {
              uVar11 = uVar22;
            }
            HintPreloadData(piVar14);
            *(uint *)(iVar5 + 0x54) = *(int *)(iVar5 + 0x54) + uVar22;
            *(uint *)(iVar5 + 0xac) = uVar22 + *(int *)(iVar5 + 0xac);
            do {
              ExclusiveAccess(piVar14);
              bVar27 = (bool)hasExclusiveAccess(piVar14);
            } while (!bVar27);
            *piVar14 = *piVar14 + uVar22;
            if (uVar22 != 0) {
              do {
                bVar9 = **(byte **)(iVar5 + 0xa0);
                uVar20 = (uint)bVar9;
                cVar25 = SBORROW4(uVar20,0x10);
                if (0x10 < uVar20) {
                  uVar22 = 0xfffffff2;
                  printk(&DAT_c078ba68,0x11);
                  uVar11 = (uint)*(byte *)(iVar16 + 0x2fc);
                  goto LAB_c06c20b8;
                }
                if (uVar18 < 0xff800000 && (_DAT_c0842508 + 0x800000U & 0xff800000) <= uVar18) {
                  iVar19 = vmalloc_to_page(uVar18);
                }
                else {
                  iVar19 = _DAT_c08424f8 + (uVar18 + 0x40000000 >> 0xc) * 0x20;
                }
                uVar18 = uVar18 + uVar11;
                flush_dcache_page(iVar19);
                if (*(int *)(iVar19 + 0x14) << 0x1f < 0) {
                  iVar7 = *(int *)(iVar19 + 0x14) + -1;
                }
                else {
                  iVar7 = iVar19;
                }
                piVar14 = (int *)(iVar7 + 0x10);
                HintPreloadData(piVar14);
                do {
                  ExclusiveAccess(piVar14);
                  bVar27 = (bool)hasExclusiveAccess(piVar14);
                } while (!bVar27);
                *piVar14 = *piVar14 + 1;
                uVar22 = uVar22 - uVar11;
                iVar7 = *(int *)(iVar5 + 0xa0) + uVar20 * 8;
                *(short *)(iVar7 + 0x2c) = (short)uVar13;
                uVar13 = 0;
                *(int *)(iVar7 + 0x28) = iVar19;
                *(short *)(iVar7 + 0x2e) = (short)uVar11;
                if (*(int *)(iVar19 + 0x14) << 0x1f < 0) {
                  iVar19 = *(int *)(iVar19 + 0x14) + -1;
                }
                if (*(int *)(iVar19 + 8) == -1) {
                  *(byte *)(iVar5 + 0x62) = *(byte *)(iVar5 + 0x62) | 0x80;
                }
                uVar11 = uVar22;
                if (0xfff < (int)uVar22) {
                  uVar11 = 0x1000;
                }
                **(char **)(iVar5 + 0xa0) = bVar9 + 1;
              } while (uVar22 != 0);
            }
            uVar22 = uVar10;
            if (*(short *)(iVar5 + 0x96) == -1) {
              __memzero(asStack_68,0x40);
              iVar19 = __skb_flow_dissect(iVar5,&DAT_c0800e30,asStack_68,0,0,0,0,0);
              sVar4 = (short)*(undefined4 *)(iVar5 + 0xa8);
              if (iVar19 == 0) {
                sVar4 = sVar4 - (short)*(undefined4 *)(iVar5 + 0xa4);
              }
              else {
                sVar4 = (sVar4 - (short)*(undefined4 *)(iVar5 + 0xa4)) + asStack_68[0];
              }
              *(short *)(iVar5 + 0x96) = sVar4;
            }
LAB_c06c25d8:
            uVar10 = *(int *)(iVar21 + 0x150) + uStack_b0;
            cVar25 = SBORROW4(uVar10,uVar22);
            if (uVar10 < uVar22) {
              uVar11 = (uint)*(byte *)(iVar16 + 0x2fc);
              if ((int)(uVar11 << 0x1d) < 0) goto LAB_c06c26c8;
              cVar25 = SBORROW4((uint)*(ushort *)(iVar21 + 0x154),1);
              if (*(ushort *)(iVar21 + 0x154) == 1) {
                uVar1 = (short)*(undefined4 *)(iVar5 + 0xa8) - (short)*(int *)(iVar5 + 0xa4);
                *(ushort *)(iVar5 + 0x9a) = uVar1;
                uVar10 = (uint)*(ushort *)(*(int *)(iVar5 + 0xa4) + (uint)uVar1 + 0xc);
                cVar25 = SBORROW4(uVar10,0x81);
                if (uVar10 == 0x81) goto LAB_c06c2616;
                uVar11 = (uint)*(byte *)(iVar16 + 0x2fc);
                uVar22 = 0xffffffa6;
              }
              else {
                uVar22 = 0xffffffa6;
              }
              goto LAB_c06c20b8;
            }
LAB_c06c2616:
            cVar24 = (*(byte *)(iVar16 + 0x2fc) & 8) != 0;
            uVar10 = in_cpsr;
            if ((int)((uint)*(byte *)(iVar16 + 0x2fc) << 0x1d) < 0) {
LAB_c06c26c8:
              iVar19 = packet_snd_vnet_gso(iVar5,uStack_ac);
              cVar24 = true;
              cVar25 = false;
              uVar10 = in_cpsr;
              if (iVar19 != 0) goto LAB_c06c26d4;
            }
            packet_pick_tx_queue(iVar21,iVar5);
            cVar26 = '\0';
            cVar23 = '\0';
            *(undefined4 *)(iVar5 + 0x4c) = 0xc06c14a9;
            __packet_set_status(iVar16,iVar6,2);
            bVar9 = cVar23 << 4 | cVar26 << 3 | cVar24 << 2 | cVar25 << 1 | in_Q;
            disableIRQinterrupts();
            **(int **)(iVar16 + 0x280) = **(int **)(iVar16 + 0x280) + 1;
            in_cpsr = uVar10 & 0xffffff00;
            in_Q = (uVar10 >> 0x1b & 1) != 0;
            uStack_7c = (**(code **)(iVar16 + 0x338))(iVar5,(uint)bVar9 << 0x1b);
            if (0 < (int)uStack_7c) {
              if (uStack_7c != 2) {
                uStack_7c = 0xffffff97;
                iVar19 = __packet_get_status(iVar16,iVar6);
                if (iVar19 == 0) goto LAB_c06c2ae8;
              }
              uStack_7c = 0;
            }
            iVar6 = *(int *)(iVar16 + 0x264);
            bVar27 = iVar6 != *(int *)(iVar16 + 0x270);
            if (bVar27) {
              iVar6 = iVar6 + 1;
            }
            uStack_a8 = uStack_a8 + uVar22;
            if (!bVar27) {
              iVar6 = 0;
            }
            *(int *)(iVar16 + 0x264) = iVar6;
            goto LAB_c06c2044;
          }
          if (uStack_cc == 0) goto LAB_c06c23ac;
          skb_push(iVar5,*(undefined2 *)(iVar21 + 0x156));
          uVar11 = uStack_cc;
          if ((int)uVar10 <= (int)uStack_cc) {
            uVar11 = uVar10;
          }
          skb_put(iVar5,uStack_cc - *(ushort *)(iVar21 + 0x156));
          uVar22 = skb_store_bits(iVar5,0,uVar18,uVar11);
          cVar25 = '\0';
          if (uVar22 != 0) {
            if ((int)uVar22 < 0) {
              uVar11 = (uint)*(byte *)(iVar16 + 0x2fc);
              goto LAB_c06c20b8;
            }
            goto LAB_c06c25d8;
          }
          if ((int)(uint)*(ushort *)(iVar21 + 0x156) <= (int)uVar11) {
LAB_c06c2534:
            if ((*(short *)(iVar5 + 0x94) == 0) && (*(short *)(iVar21 + 0x154) == 1)) {
              uVar1 = (short)*(undefined4 *)(iVar5 + 0xa8) - (short)*(int *)(iVar5 + 0xa4);
              *(ushort *)(iVar5 + 0x9a) = uVar1;
              *(undefined2 *)(iVar5 + 0x94) =
                   *(undefined2 *)(*(int *)(iVar5 + 0xa4) + (uint)uVar1 + 0xc);
            }
            uVar18 = uVar18 + uVar11;
            uVar22 = uVar10 - uVar11;
            goto LAB_c06c23ac;
          }
          cVar25 = SBORROW4(uVar11,(uint)*(ushort *)(iVar21 + 0x158));
          if ((int)(uint)*(ushort *)(iVar21 + 0x158) <= (int)uVar11) {
            iVar7 = *(int *)(iVar5 + 0xa8);
            iVar19 = capable(0x11);
            if (iVar19 != 0) {
              if (*(ushort *)(iVar21 + 0x156) != uVar11) {
                __memzero(iVar7 + uVar11);
              }
              goto LAB_c06c2534;
            }
            cVar25 = false;
            if (*(int *)(iVar21 + 0x13c) != 0) {
              pcVar15 = *(code **)(*(int *)(iVar21 + 0x13c) + 0x10);
              cVar25 = false;
              if (pcVar15 != (code *)0x0) {
                iVar19 = (*pcVar15)(iVar7,uVar11);
                cVar25 = false;
                if (iVar19 != 0) goto LAB_c06c2534;
              }
            }
          }
LAB_c06c26d4:
          uVar11 = (uint)*(byte *)(iVar16 + 0x2fc);
          uVar22 = 0xffffffea;
        }
LAB_c06c20b8:
        cVar24 = (uVar11 & 0x10) != 0;
        if (-1 < (int)(uVar11 << 0x1c)) {
          uVar8 = 4;
          cVar26 = '\0';
          uStack_7c = uVar22;
          goto LAB_c06c20c4;
        }
        __packet_set_status(iVar16,iVar6,0);
        if (*(int *)(iVar16 + 0x264) == *(int *)(iVar16 + 0x270)) {
          iVar6 = 0;
        }
        else {
          iVar6 = *(int *)(iVar16 + 0x264) + 1;
        }
        *(int *)(iVar16 + 0x264) = iVar6;
        kfree_skb(iVar5);
        iVar6 = *(int *)(iVar16 + 0x264);
        goto LAB_c06c2044;
      }
      if (!(iVar5 != 0 && uVar17 == 0)) {
        cVar23 = false;
        if (uVar17 != 0) {
          cVar26 = false;
          goto LAB_c06c2784;
        }
LAB_c06c2778:
        piVar14 = *(int **)(iVar16 + 0x280);
        cVar23 = (int)piVar14 < 0;
        cVar26 = true;
        if (piVar14 == (int *)0x0) goto LAB_c06c2784;
        cVar23 = *piVar14 < 0;
        cVar26 = true;
        if (*piVar14 == 0) goto LAB_c06c2784;
        iVar6 = *(int *)(iVar16 + 0x264);
        goto LAB_c06c2044;
      }
      if (param_2[10] << 0x19 < 0) {
        uVar8 = 0;
      }
      else {
        uVar8 = *(undefined4 *)(iVar16 + 0x150);
      }
      iVar6 = wait_for_completion_interruptible_timeout(iVar16 + 0x328,uVar8);
      cVar23 = iVar6 < 0;
      cVar26 = iVar6 == 0;
      if (0 < iVar6) goto LAB_c06c2778;
      if ((bool)cVar26) {
        uStack_a8 = 0xffffff92;
      }
      else {
        uStack_a8 = 0xfffffe00;
      }
LAB_c06c2784:
      cVar25 = '\0';
      cVar24 = '\x01';
      uStack_7c = uStack_a8;
    }
  }
  else {
    uStack_7c = 0xffffffea;
    iVar21 = extraout_r1;
    if (((uint)param_2[1] < 0x14) ||
       (iVar21 = iVar5, (uint)param_2[1] < *(byte *)(iVar5 + 0xb) + 0xc)) goto LAB_c06c20e6;
    uStack_a4 = (uint)*(ushort *)(iVar5 + 2);
    uVar28 = dev_get_by_index(&DAT_c082e2c8,*(undefined4 *)(iVar5 + 4));
    iVar21 = (int)uVar28;
    if (*(short *)(*(int *)(iVar16 + 0x184) + 4) != 2) {
      uStack_c4 = 0;
      goto LAB_c06c1f92;
    }
    if (iVar21 == 0) {
LAB_c06c2866:
      uStack_c4 = iVar5 + 0xc;
      goto LAB_c06c1f92;
    }
    uVar10 = param_2[1];
    uVar22 = *(byte *)(iVar21 + 0x17f) + 0xc;
    cVar25 = SBORROW4(uVar10,uVar22);
    cVar23 = (int)(uVar10 - uVar22) < 0;
    cVar26 = uVar10 == uVar22;
    cVar24 = '\0';
    if (uVar22 <= uVar10) goto LAB_c06c2866;
  }
LAB_c06c20d2:
  disableIRQinterrupts();
  **(int **)(iVar21 + 0x29c) = **(int **)(iVar21 + 0x29c) + -1;
  iVar21 = (uint)(byte)(cVar23 << 4 | cVar26 << 3 | cVar24 << 2 | cVar25 << 1 | in_Q) << 0x1b;
LAB_c06c20e6:
  mutex_unlock(iVar16 + 0x2ec,iVar21);
  return uStack_7c;
}
