// 功能：TCP 发送主循环：在拥塞窗口和发送预算内从写队列取 skb，按 MSS 分段/TSO 发送，处理 Nagle、零窗口、TSQ 与丢失探测，最后安排定时器。
// 名称：tcp_write_xmit
// 地址：0xc0668730
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0668f7e) */
/* WARNING: Removing unreachable block (ram,0xc0668f8c) */

bool tcp_write_xmit(int param_1,uint param_2,uint param_3,int param_4,undefined4 param_5)

{
  code *pcVar1;
  longlong lVar2;
  undefined2 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  int extraout_r1;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int *piVar13;
  uint uVar14;
  uint uVar15;
  int *piVar16;
  undefined4 *puVar17;
  int *piVar18;
  int iVar19;
  byte bVar20;
  uint uVar21;
  int iVar22;
  int iVar23;
  int *piVar24;
  bool bVar25;
  byte in_Q;
  uint in_cpsr;
  undefined8 uVar26;
  ulonglong uVar27;
  int iStack_58;

  if ((((param_4 == 0) && (*(int *)(param_1 + 0x2f0) != 0)) && (*(int *)(param_1 + 0x2fc) == 0)) &&
     ((((*(byte *)(param_1 + 0x2d4) & 0x3f) == 0 && (10 < *(uint *)(param_1 + 0x470))) &&
      ((*(uint *)(param_1 + 0x464) & 0xff0004) == 0)))) {
    uVar8 = tcp_current_mss();
    uVar9 = tcp_mtu_to_mss(param_1,*(int *)(param_1 + 0x2f4) + *(int *)(param_1 + 0x2f8) >> 1);
    iVar23 = *(int *)(param_1 + 0x2f4);
    iVar22 = *(int *)(param_1 + 0x44c);
    iVar19 = *(int *)(param_1 + 0x3e4);
    iVar12 = *(int *)(param_1 + 0x2f8);
    iVar4 = tcp_mtu_to_mss(param_1,iVar23);
    if ((iVar4 < (int)uVar9) || (iVar23 - iVar12 < 0)) {
      iVar4 = tcp_current_mss(param_1);
      iVar19 = *(int *)(param_1 + 0x2cc);
      *(undefined4 *)(param_1 + 0x2fc) = 0;
      *(uint *)(param_1 + 0x2f4) =
           *(ushort *)(param_1 + 0x46a) + 0x14 + (uint)*(ushort *)(iVar19 + 0x18);
      iVar4 = (uint)*(ushort *)(param_1 + 0x360) + (uint)*(ushort *)(param_1 + 0x2da) +
              (uint)*(ushort *)(iVar19 + 0x18) + iVar4;
      if (((*(ushort *)(iVar19 + 0x1a) != 0) && (*(int *)(param_1 + 0xc4) != 0)) &&
         (*(int *)((*(uint *)(*(int *)(param_1 + 0xc4) + 0x14) & 0xfffffffc) + 0x2c) << 0x1c < 0)) {
        iVar4 = iVar4 + (uint)*(ushort *)(iVar19 + 0x1a);
      }
      *(int *)(param_1 + 0x2f8) = iVar4;
      *(undefined4 *)(param_1 + 0x300) = 0xffff8ad0;
      iStack_58 = 0;
      goto LAB_c0668774;
    }
    uVar14 = iVar22 * iVar19 + iVar19 + uVar9;
    if ((uVar14 <= (uint)(*(int *)(param_1 + 0x4bc) - *(int *)(param_1 + 900))) &&
       (uVar14 <= *(uint *)(param_1 + 0x3dc))) {
      if ((int)(((*(uint *)(param_1 + 0x3dc) + *(int *)(param_1 + 0x398)) - *(int *)(param_1 + 900))
               - uVar14) < 0) {
        return false;
      }
      iVar4 = ((*(int *)(param_1 + 0x438) + *(int *)(param_1 + 0x43c)) - *(int *)(param_1 + 0x4cc))
              - *(int *)(param_1 + 0x4c8);
      if (*(uint *)(param_1 + 0x470) < iVar4 + 2U) {
        if (iVar4 != 0) {
          return false;
        }
      }
      else {
        piVar18 = *(int **)(param_1 + 0x194);
        piVar16 = (int *)(param_1 + 0xd4);
        if (piVar18 != piVar16) {
          piVar24 = (int *)*piVar18;
          uVar14 = uVar9;
          while (piVar13 = piVar24, (uint)piVar18[0x15] < uVar14) {
            if (((*(byte *)((int)piVar18 + 0x27) & 3) != 0) ||
               ((*(byte *)(piVar18[0x28] + 1) & 0x43) != 0)) goto LAB_c0668770;
            uVar14 = uVar14 - piVar18[0x15];
            if (piVar13 == piVar16) break;
            piVar24 = (int *)*piVar13;
            piVar18 = piVar13;
          }
        }
        puVar6 = (undefined4 *)sk_stream_alloc_skb(param_1,uVar9,0x2080020,0);
        if (puVar6 != (undefined4 *)0x0) {
          *(int *)(param_1 + 0xe4) = *(int *)(param_1 + 0xe4) + puVar6[0x2b];
          if (*(int *)(*(int *)(param_1 + 0x20) + 0x5c) != 0) {
            *(int *)(param_1 + 0x98) = *(int *)(param_1 + 0x98) - puVar6[0x2b];
          }
          piVar18 = *(int **)(param_1 + 0x194);
          iVar4 = piVar18[6];
          puVar6[0x1b] = 0;
          *(undefined2 *)(puVar6 + 9) = 0x10;
          puVar6[6] = iVar4;
          puVar6[7] = uVar9 + iVar4;
          *(byte *)((int)puVar6 + 0x65) =
               *(byte *)((int)puVar6 + 0x65) & 0xfc | *(byte *)((int)piVar18 + 0x65) & 3;
          puVar17 = (undefined4 *)piVar18[1];
          *puVar6 = piVar18;
          puVar6[1] = puVar17;
          *puVar17 = puVar6;
          piVar18[1] = (int)puVar6;
          *(int *)(param_1 + 0xdc) = *(int *)(param_1 + 0xdc) + 1;
          if (piVar18 == *(int **)(param_1 + 0x194)) {
            *(undefined4 **)(param_1 + 0x194) = puVar6;
          }
          if (piVar18 == *(int **)(param_1 + 0x52c)) {
            *(undefined4 **)(param_1 + 0x52c) = puVar6;
          }
          if (piVar18 != piVar16) {
            iVar4 = 0;
            piVar24 = (int *)*piVar18;
            while( true ) {
              uVar14 = uVar9 - iVar4;
              if (piVar18[0x15] <= (int)(uVar9 - iVar4)) {
                uVar14 = piVar18[0x15];
              }
              bVar20 = *(byte *)((int)puVar6 + 0x65) & 3;
              if ((*(byte *)((int)puVar6 + 0x65) & 3) == 0) {
                uVar7 = skb_put(puVar6,uVar14);
                uVar11 = skb_copy_and_csum_bits(piVar18,bVar20,uVar7,uVar14,bVar20);
                if (iVar4 << 0x1f < 0) {
                  uVar11 = uVar11 >> 8 | uVar11 << 0x18;
                }
                puVar6[0x1b] = puVar6[0x1b] + uVar11 + (uint)CARRY4(puVar6[0x1b],uVar11);
              }
              else {
                uVar7 = skb_put(puVar6,uVar14);
                skb_copy_bits(piVar18,0,uVar7,uVar14);
              }
              if (uVar14 < (uint)piVar18[0x15]) {
                *(byte *)(puVar6 + 9) = *(byte *)(piVar18 + 9) & 0xf6 | *(byte *)(puVar6 + 9);
                if (*(char *)piVar18[0x28] == '\0') {
                  skb_pull();
                  if ((*(byte *)((int)piVar18 + 0x65) & 3) != 3) {
                    iVar19 = csum_partial(piVar18[0x2a],piVar18[0x15],0);
                    piVar18[0x1b] = iVar19;
                  }
                }
                else {
                  __pskb_trim_head(piVar18,uVar14);
                  if ((uVar8 < (uint)piVar18[0x15]) && ((*(byte *)((int)piVar18 + 0x65) & 3) != 0))
                  {
                    uVar3 = __udivsi3(piVar18[0x15] + (uVar8 - 1),uVar8);
                    *(short *)((int)piVar18 + 0x22) = (short)uVar8;
                    *(undefined2 *)(piVar18 + 8) = uVar3;
                  }
                  else {
                    piVar18[8] = 1;
                  }
                }
                piVar18[6] = piVar18[6] + uVar14;
              }
              else {
                *(byte *)(puVar6 + 9) = *(byte *)(puVar6 + 9) | *(byte *)(piVar18 + 9);
                *(byte *)((int)puVar6 + 0x27) =
                     *(byte *)((int)puVar6 + 0x27) & 0xfd | *(byte *)((int)piVar18 + 0x27) & 2;
                tcp_skb_collapse_tstamp(puVar6,piVar18);
                *(int *)(param_1 + 0xdc) = *(int *)(param_1 + 0xdc) + -1;
                iVar19 = *piVar18;
                piVar13 = (int *)piVar18[1];
                *piVar18 = 0;
                piVar18[1] = 0;
                *(int **)(iVar19 + 4) = piVar13;
                *piVar13 = iVar19;
                *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) | 0x4000;
                *(int *)(param_1 + 0xe4) = *(int *)(param_1 + 0xe4) - piVar18[0x2b];
                if ((*(int *)(*(int *)(param_1 + 0x20) + 0x5c) != 0) &&
                   (iVar19 = piVar18[0x2b] + *(int *)(param_1 + 0x98),
                   *(int *)(param_1 + 0x98) = iVar19, 0x1fffff < iVar19)) {
                  __sk_mem_reclaim(param_1,0x100000);
                }
                __kfree_skb(piVar18);
              }
              iVar4 = iVar4 + uVar14;
              if (((int)uVar9 <= iVar4) || (piVar24 == piVar16)) break;
              piVar18 = piVar24;
              piVar24 = (int *)*piVar24;
            }
          }
          tcp_init_tso_segs(puVar6,puVar6[0x15]);
          iVar4 = __tcp_transmit_skb(param_1,puVar6,1,0x2080020,*(undefined4 *)(param_1 + 0x378));
          if (iVar4 == 0) {
            *(int *)(param_1 + 0x470) = *(int *)(param_1 + 0x470) + -1;
            tcp_event_new_data_sent(param_1,puVar6);
            uVar8 = (uint)*(ushort *)(*(int *)(param_1 + 0x2cc) + 0x1a);
            iVar4 = (uint)*(ushort *)(param_1 + 0x360) + (uint)*(ushort *)(param_1 + 0x2da) +
                    (uint)*(ushort *)(*(int *)(param_1 + 0x2cc) + 0x18) + puVar6[0x15];
            if (((uVar8 != 0) && (*(int *)(param_1 + 0xc4) != 0)) &&
               (*(int *)((*(uint *)(*(int *)(param_1 + 0xc4) + 0x14) & 0xfffffffc) + 0x2c) << 0x1c <
                0)) {
              iVar4 = iVar4 + uVar8;
            }
            *(int *)(param_1 + 0x2fc) = iVar4;
            iStack_58 = 1;
            *(undefined4 *)(param_1 + 0x578) = puVar6[6];
            *(undefined4 *)(param_1 + 0x57c) = puVar6[7];
            goto LAB_c0668774;
          }
        }
      }
    }
  }
LAB_c0668770:
  iStack_58 = 0;
LAB_c0668774:
  uVar26 = tcp_tso_segs(param_1,param_2);
  uVar8 = (uint)((ulonglong)uVar26 >> 0x20);
  uVar9 = (uint)uVar26;
  do {
    piVar18 = *(int **)(param_1 + 0x194);
    if (piVar18 == (int *)0x0) break;
    iVar4 = tcp_init_tso_segs(piVar18,param_2);
    if (iVar4 == 0) {
LAB_c0668db0:
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc0668db0);
      (*pcVar1)();
    }
    if (((int)((uint)*(byte *)(param_1 + 0x403) << 0x19) < 0) &&
       (*(char *)(param_1 + 0x404) == '\x02')) {
      uVar27 = sched_clock();
      uVar8 = (uint)(uVar27 >> 0x20);
      lVar2 = (uVar27 & 0xffffffff) * 0x8d4fdf3b;
      uVar14 = (uint)((ulonglong)lVar2 >> 0x20);
      bVar25 = 0x72b020c4 < (uint)lVar2;
      uVar27 = (uVar27 & 0xffffffff) * 0x83126e97 +
               (ulonglong)
               CONCAT14(0x7ced9168 < uVar14 || CARRY4(uVar14 + 0x83126e97,(uint)bVar25),
                        uVar14 + 0x83126e97 + (uint)bVar25);
      uVar14 = (uint)(uVar27 >> 0x20);
      uVar11 = (uint)((ulonglong)uVar8 * 0x8d4fdf3b + (uVar27 & 0xffffffff) >> 0x20);
      lVar2 = (ulonglong)uVar8 * 0x83126e97 +
              (ulonglong)CONCAT14(CARRY4(uVar11,uVar14),uVar11 + uVar14);
      piVar18[3] = -30000;
      piVar18[2] = (uint)lVar2 >> 9 | (int)((ulonglong)lVar2 >> 0x20) << 0x17;
    }
    else {
      uVar14 = *(byte *)(piVar18 + 9) & 1;
      if ((-1 < (int)((uint)*(byte *)(piVar18 + 9) << 0x1f)) || (uVar11 = 1, (short)piVar18[8] != 1)
         ) {
        uVar8 = *(uint *)(param_1 + 0x4c8);
        iVar19 = *(int *)(param_1 + 0x43c) + *(int *)(param_1 + 0x438);
        uVar11 = *(uint *)(param_1 + 0x470);
        if ((iVar19 - uVar8) - *(int *)(param_1 + 0x4cc) < uVar11) {
          uVar5 = uVar11 >> 1;
          uVar11 = (uVar8 + *(int *)(param_1 + 0x4cc) + uVar11) - iVar19;
          if (uVar5 == 0) {
            uVar5 = 1;
          }
          if (uVar5 <= uVar11) {
            uVar11 = uVar5;
          }
        }
        else {
          if (param_4 != 2) break;
          uVar11 = 1;
        }
      }
      uVar21 = piVar18[0x15];
      iVar19 = piVar18[7];
      iVar12 = *(int *)(param_1 + 0x398);
      uVar5 = *(uint *)(param_1 + 0x3dc);
      if (param_2 < uVar21) {
        iVar19 = piVar18[6];
      }
      if (param_2 < uVar21) {
        iVar19 = iVar19 + param_2;
      }
      uVar8 = (iVar12 + uVar5) - iVar19;
      if ((int)uVar8 < 0) break;
      if (iVar4 == 1) {
        if ((*piVar18 == param_1 + 0xd4) && ((param_3 & 4) == 0)) {
          if (*(int *)(param_1 + 0x450) != iVar12) {
            uVar14 = 1;
          }
          uVar14 = uVar14 ^ 1;
          if (param_2 <= uVar21) {
            uVar14 = 0;
          }
          if (uVar14 != 0) {
            uVar8 = param_3 << 0x1e;
            if ((int)uVar8 < 0) break;
            if ((((param_3 == 0) && (*(int *)(param_1 + 0x438) != 0)) &&
                (iVar12 - *(int *)(param_1 + 0x39c) < 0)) &&
               (-1 < *(int *)(param_1 + 900) - *(int *)(param_1 + 0x39c))) {
              bVar25 = false;
              if (iStack_58 == 0) {
                return false;
              }
              goto LAB_c06688da;
            }
          }
        }
LAB_c0668840:
        uVar11 = param_2;
      }
      else {
        if (param_4 != 0) {
          uVar14 = 1;
        }
        if (((uVar14 == 0) && ((*(byte *)(param_1 + 0x2d4) & 0x3f) < 3)) &&
           (-30000 - *(int *)(param_1 + 0x3a4) < 1)) {
          iVar4 = *(int *)(param_1 + 0x438) + *(int *)(param_1 + 0x43c);
          if ((*(ushort *)(piVar18 + 8) < 2) ||
             (uVar14 = *(uint *)(param_1 + 0x470),
             uVar14 <= (uint)((iVar4 - *(int *)(param_1 + 0x4cc)) - *(int *)(param_1 + 0x4c8))))
          goto LAB_c0668db0;
          iVar19 = *(int *)(param_1 + 0x3e4);
          uVar15 = iVar19 * ((*(int *)(param_1 + 0x4cc) + *(int *)(param_1 + 0x4c8) + uVar14) -
                            iVar4);
          uVar8 = (iVar12 + uVar5) - piVar18[6];
          uVar10 = uVar8;
          if (uVar15 <= uVar8) {
            uVar10 = uVar15;
          }
          if ((uVar10 < iVar19 * uVar9) &&
             (((int *)(param_1 + 0xd4) != *(int **)(param_1 + 0xd8) &&
               piVar18 == *(int **)(param_1 + 0xd8) || (uVar10 < uVar21)))) {
            if (iVar19 * uVar14 <= uVar5) {
              uVar5 = iVar19 * uVar14;
            }
            uVar14 = __udivsi3(uVar5);
            if (uVar10 < uVar14) {
              piVar16 = *(int **)(param_1 + 0xd4);
              uVar27 = sched_clock();
              uVar14 = (uint)(uVar27 >> 0x20);
              if ((int *)(param_1 + 0xd4) == piVar16) {
                piVar16 = (int *)0x0;
              }
              lVar2 = (uVar27 & 0xffffffff) * 0x8d4fdf3b;
              uVar5 = (uint)((ulonglong)lVar2 >> 0x20);
              bVar25 = 0x72b020c4 < (uint)lVar2;
              uVar27 = (uVar27 & 0xffffffff) * 0x83126e97 +
                       (ulonglong)
                       CONCAT14(0x7ced9168 < uVar5 || CARRY4(uVar5 + 0x83126e97,(uint)bVar25),
                                uVar5 + 0x83126e97 + (uint)bVar25);
              uVar5 = (uint)(uVar27 >> 0x20);
              uVar21 = (uint)((ulonglong)uVar14 * 0x8d4fdf3b + (uVar27 & 0xffffffff) >> 0x20);
              lVar2 = (ulonglong)uVar14 * 0x83126e97 +
                      (ulonglong)CONCAT14(CARRY4(uVar21,uVar5),uVar21 + uVar5);
              uVar14 = ((uint)lVar2 >> 9 | (int)((ulonglong)lVar2 >> 0x20) << 0x17) - piVar16[2];
              if ((int)uVar14 < 1 || 0x346db < -piVar16[3] - 30000U) {
                uVar14 = jiffies_to_usecs();
              }
              if (*(uint *)(param_1 + 0x40c) >> 4 <= uVar14) {
                bVar25 = false;
                if (uVar15 < uVar8) {
                  bVar25 = uVar15 <= (uint)piVar18[0x15];
                }
                goto LAB_c06688d2;
              }
              iVar12 = *(int *)(param_1 + 0x398);
              uVar21 = piVar18[0x15];
            }
          }
        }
        if (*(int *)(param_1 + 0x450) != iVar12) goto LAB_c0668840;
        if (uVar9 <= uVar11) {
          uVar11 = uVar9;
        }
        uVar11 = param_2 * uVar11;
        uVar8 = (*(int *)(param_1 + 0x3dc) - piVar18[6]) + iVar12;
        if ((uVar8 < uVar11) ||
           (piVar18 == *(int **)(param_1 + 0xd8) &&
            *(int **)(param_1 + 0xd8) != (int *)(param_1 + 0xd4))) {
          if (uVar21 <= uVar8) {
            uVar8 = uVar21;
          }
          if (uVar8 < uVar11) {
            __aeabi_uidivmod(uVar8,param_2);
            if ((extraout_r1 == 0) ||
               ((-1 < (int)(param_3 << 0x1e) &&
                ((((param_3 != 0 || (*(int *)(param_1 + 0x438) == 0)) ||
                  (-1 < iVar12 - *(int *)(param_1 + 0x39c))) ||
                 (*(int *)(param_1 + 900) - *(int *)(param_1 + 0x39c) < 0)))))) {
              uVar11 = uVar8;
            }
            else {
              uVar11 = uVar8 - extraout_r1;
            }
          }
        }
      }
      if (uVar11 < uVar21) {
        if (uVar21 == piVar18[0x16]) {
          uVar26 = sk_stream_alloc_skb(param_1,0,param_5,1);
          uVar8 = (uint)((ulonglong)uVar26 >> 0x20);
          piVar16 = (int *)uVar26;
          if (piVar16 == (int *)0x0) {
            bVar25 = false;
            goto LAB_c06688d2;
          }
          *(int *)(param_1 + 0xe4) = *(int *)(param_1 + 0xe4) + piVar16[0x2b];
          iVar4 = piVar16[0x2b];
          if (*(int *)(*(int *)(param_1 + 0x20) + 0x5c) != 0) {
            *(int *)(param_1 + 0x98) = *(int *)(param_1 + 0x98) - iVar4;
            iVar4 = piVar16[0x2b];
          }
          piVar16[0x2b] = (uVar21 - uVar11) + iVar4;
          iVar4 = piVar18[6];
          piVar18[0x2b] = (piVar18[0x2b] + uVar11) - uVar21;
          piVar16[6] = uVar11 + iVar4;
          piVar16[7] = piVar18[7];
          bVar20 = *(byte *)(piVar18 + 9);
          piVar18[7] = uVar11 + iVar4;
          *(byte *)(piVar18 + 9) = bVar20 & 0xf6;
          *(undefined1 *)((int)piVar16 + 0x25) = 0;
          *(byte *)(piVar16 + 9) = bVar20;
          *(byte *)((int)piVar16 + 0x27) =
               *(byte *)((int)piVar16 + 0x27) & 0xfd | *(byte *)((int)piVar18 + 0x27) & 2;
          *(byte *)((int)piVar18 + 0x27) = *(byte *)((int)piVar18 + 0x27) & 0xfd;
          *(byte *)((int)piVar18 + 0x65) = *(byte *)((int)piVar18 + 0x65) | 3;
          *(byte *)((int)piVar16 + 0x65) = *(byte *)((int)piVar16 + 0x65) | 3;
          skb_split(piVar18,piVar16,uVar11);
          tcp_fragment_tstamp(piVar18,piVar16);
          if ((param_2 < (uint)piVar18[0x15]) && ((*(byte *)((int)piVar18 + 0x65) & 3) != 0)) {
            uVar3 = __udivsi3((param_2 - 1) + piVar18[0x15],param_2);
            *(short *)((int)piVar18 + 0x22) = (short)param_2;
            *(undefined2 *)(piVar18 + 8) = uVar3;
          }
          else {
            piVar18[8] = 1;
          }
          if ((param_2 < (uint)piVar16[0x15]) && ((*(byte *)((int)piVar16 + 0x65) & 3) != 0)) {
            uVar3 = __udivsi3((param_2 - 1) + piVar16[0x15],param_2);
            *(short *)((int)piVar16 + 0x22) = (short)param_2;
            *(undefined2 *)(piVar16 + 8) = uVar3;
          }
          else {
            piVar16[8] = 1;
          }
          *(byte *)((int)piVar16 + 0x62) = *(byte *)((int)piVar16 + 0x62) | 2;
          *(undefined4 *)(piVar16[0x28] + 0x20) = 0x10001;
          iVar4 = *piVar18;
          *piVar16 = iVar4;
          piVar16[1] = (int)piVar18;
          *piVar18 = (int)piVar16;
          *(int **)(iVar4 + 4) = piVar16;
          *(int *)(param_1 + 0xdc) = *(int *)(param_1 + 0xdc) + 1;
        }
        else {
          uVar26 = tcp_fragment(param_1,piVar18,uVar11,param_2,param_5);
          uVar8 = (uint)((ulonglong)uVar26 >> 0x20);
          if ((int)uVar26 != 0) break;
        }
      }
      uVar8 = 0x40000;
      uVar11 = *(uint *)(param_1 + 0xec) >> 10;
      uVar14 = piVar18[0x2b] << 1;
      if ((uint)(piVar18[0x2b] << 1) < uVar11) {
        uVar14 = uVar11;
      }
      uVar11 = *(uint *)(param_1 + 200);
      if (0x3ffff < uVar14) {
        uVar14 = uVar8;
      }
      if (uVar14 < uVar11) {
        uVar8 = (uint)(byte)(((int)(uVar14 - uVar11) < 0) << 4 | (uVar14 == uVar11) << 3 |
                             SBORROW4(uVar14,uVar11) << 1 | in_Q) << 0x1b;
        disableIRQinterrupts();
        *(uint *)(param_1 + 0x3b8) = *(uint *)(param_1 + 0x3b8) | 1;
        in_Q = (in_cpsr >> 0x1b & 1) != 0;
        in_cpsr = in_cpsr & 0xffffff00;
        if (uVar14 < *(uint *)(param_1 + 200)) break;
      }
      if (piVar18[7] == piVar18[6]) break;
      uVar26 = __tcp_transmit_skb(param_1,piVar18,1,param_5,*(undefined4 *)(param_1 + 0x378));
      uVar8 = (uint)((ulonglong)uVar26 >> 0x20);
      if ((int)uVar26 != 0) break;
    }
    tcp_event_new_data_sent(param_1,piVar18);
    uVar14 = (uint)*(ushort *)(piVar18 + 8);
    uVar8 = piVar18[0x15];
    if (uVar8 < uVar14 * param_2) {
      *(int *)(param_1 + 0x39c) = piVar18[7];
      uVar14 = (uint)*(ushort *)(piVar18 + 8);
    }
    iStack_58 = iStack_58 + uVar14;
  } while (param_4 == 0);
  bVar25 = false;
LAB_c06688d2:
  if (iStack_58 == 0) {
    if (*(int *)(param_1 + 0x438) != 0) {
      return false;
    }
    bVar25 = *(int *)(param_1 + 0x194) != 0;
  }
  else {
LAB_c06688da:
    if ((1 << (*(byte *)(param_1 + 0x2d4) & 0x3f) & 0xcU) != 0) {
      *(int *)(param_1 + 0x48c) = *(int *)(param_1 + 0x48c) + iStack_58;
    }
    if (param_4 != 2) {
      tcp_schedule_loss_probe(param_1,uVar8);
    }
    uVar9 = *(uint *)(param_1 + 0x438);
    uVar8 = *(uint *)(param_1 + 0x470);
    if (uVar8 <= ((*(int *)(param_1 + 0x43c) + uVar9) - *(int *)(param_1 + 0x4cc)) -
                 *(int *)(param_1 + 0x4c8)) {
      bVar25 = true;
    }
    if ((-1 < *(int *)(param_1 + 0x398) - *(int *)(param_1 + 0x444)) ||
       (*(uint *)(param_1 + 0x440) < uVar9)) {
      *(uint *)(param_1 + 0x440) = uVar9;
      *(undefined4 *)(param_1 + 0x444) = *(undefined4 *)(param_1 + 900);
      *(byte *)(param_1 + 0x405) = *(byte *)(param_1 + 0x405) & 0xbf | bVar25 << 6;
    }
    if (uVar8 < *(uint *)(param_1 + 0x46c)) {
      uVar8 = (uint)(uVar8 < (uint)(*(int *)(param_1 + 0x440) << 1));
    }
    else {
      uVar8 = (*(byte *)(param_1 + 0x405) & 0x7f) >> 6;
    }
    if (uVar8 == 0) {
      if (*(uint *)(param_1 + 0x47c) < uVar9) {
        *(uint *)(param_1 + 0x47c) = uVar9;
      }
      if (-*(int *)(param_1 + 0x480) - 30000U < *(uint *)(param_1 + 0x2c0)) {
        return false;
      }
      if ((((*(byte *)(param_1 + 0x2d4) & 0x3f) == 0) && (*(int *)(param_1 + 0x184) != 0)) &&
         (-1 < *(int *)(*(int *)(param_1 + 0x184) + 8) << 0x1d)) {
        uVar8 = tcp_init_cwnd(param_1,*(undefined4 *)(param_1 + 0xc4));
        uVar9 = *(uint *)(param_1 + 0x470);
        if (uVar8 < *(uint *)(param_1 + 0x47c)) {
          uVar8 = *(uint *)(param_1 + 0x47c);
        }
        if (uVar8 < uVar9) {
          if ((1 << (*(byte *)(param_1 + 0x2d4) & 0x3f) & 0xcU) == 0) {
            uVar14 = (uVar9 >> 2) + (uVar9 >> 1);
            if (uVar14 < *(uint *)(param_1 + 0x46c)) {
              uVar14 = *(uint *)(param_1 + 0x46c);
            }
          }
          else {
            uVar14 = *(uint *)(param_1 + 0x46c);
          }
          *(uint *)(param_1 + 0x46c) = uVar14;
          *(uint *)(param_1 + 0x470) = uVar8 + uVar9 >> 1;
        }
        *(undefined4 *)(param_1 + 0x47c) = 0;
      }
      *(undefined4 *)(param_1 + 0x480) = 0xffff8ad0;
      bVar25 = false;
    }
    else {
      bVar25 = false;
      *(undefined4 *)(param_1 + 0x47c) = 0;
      *(undefined4 *)(param_1 + 0x480) = 0xffff8ad0;
    }
  }
  return bVar25;
}
