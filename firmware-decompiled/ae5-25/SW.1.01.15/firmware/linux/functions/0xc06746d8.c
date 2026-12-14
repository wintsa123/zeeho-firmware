// 功能：UDP/UDP-Lite IPv4 接收入口：校验报文长度与首部，执行校验和检查，处理 UDP-Lite 覆盖长度与截断，在哈希表中查找套接字并区分单播/多播与封装投递，最终调用 udp_unicast_rcv_skb 或发送 ICMP 端口不可达。
// 名称：__udp4_lib_rcv
// 地址：0xc06746d8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0x0000000c : 0xc0674cda */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined4 __udp4_lib_rcv(int param_1,int *param_2,uint param_3)

{
  ushort uVar1;
  bool bVar2;
  byte bVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  ushort uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  uint uVar12;
  _STACK *p_Var13;
  int *piVar14;
  short *psVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  _STACK *p_Var19;
  int iVar20;
  int iVar21;
  byte bVar22;
  uint uVar23;
  bool bVar24;
  int iStack_4c;
  uint uStack_3c;

  uVar12 = *(uint *)(param_1 + 0x54);
  uVar16 = *(uint *)(param_1 + 0x48);
  if (uVar12 - *(int *)(param_1 + 0x58) < 8) {
    if ((uVar12 < 8) ||
       (iVar4 = __pskb_pull_tail(param_1,(*(int *)(param_1 + 0x58) + 8) - uVar12), iVar4 == 0))
    goto LAB_c0674872;
    uVar12 = *(uint *)(param_1 + 0x54);
  }
  iVar4 = *(int *)(param_1 + 0xa4);
  psVar15 = (short *)((uint)*(ushort *)(param_1 + 0x96) + iVar4);
  uVar8 = ((ushort)psVar15[2] & 0xff) << 8 | (uint)((ushort)psVar15[2] >> 8);
  if (uVar12 < uVar8) goto LAB_c0674872;
  iVar9 = (uint)*(ushort *)(param_1 + 0x98) + iVar4;
  iVar20 = *(int *)(iVar9 + 0xc);
  iVar21 = *(int *)(iVar9 + 0x10);
  if (param_3 == 0x11) {
    if (uVar8 < 8) goto LAB_c0674872;
    if (uVar8 != uVar12) {
      iVar4 = pskb_trim_rcsum_slow(param_1);
      if (iVar4 != 0) goto LAB_c0674872;
      iVar4 = *(int *)(param_1 + 0xa4);
      uVar12 = *(uint *)(param_1 + 0x54);
      psVar15 = (short *)((uint)*(ushort *)(param_1 + 0x96) + iVar4);
    }
    *(short *)(param_1 + 0x30) = (short)uVar12;
    *(undefined1 *)(param_1 + 0x32) = 0;
LAB_c0674726:
    bVar22 = *(byte *)(param_1 + 0x65) & 3;
    bVar3 = *(byte *)(param_1 + 0x66) & 0xfb;
    *(byte *)(param_1 + 0x66) = bVar3;
    if (bVar22 == 1) {
      bVar3 = *(byte *)(param_1 + 0x66);
      *(byte *)(param_1 + 0x66) = bVar3 | 4;
      if ((bVar3 & 0x30) == 0) {
        *(byte *)(param_1 + 0x65) = *(byte *)(param_1 + 0x65) & 0xfc;
      }
      else {
        *(byte *)(param_1 + 0x66) = bVar3 & 0xcf | 4 | (byte)((((bVar3 & 0x3f) >> 4) + 3 & 3) << 4);
      }
      goto LAB_c06747f6;
    }
    if (bVar22 == 3) {
      if ((-1 < (int)((iVar4 - *(int *)(param_1 + 0xa8)) + (uint)*(ushort *)(param_1 + 0x6c))) ||
         (psVar15[3] == 0)) goto LAB_c06747ea;
      uVar8 = uVar12 + (param_3 & 0xff);
      iVar4 = iVar4 + (uint)*(ushort *)(param_1 + 0x98);
      uVar18 = *(uint *)(iVar4 + 0xc);
      uVar23 = *(uint *)(iVar4 + 0x10);
      uVar10 = uVar23 + uVar18;
      uVar8 = uVar8 >> 8 | uVar8 * 0x1000000;
      uVar8 = uVar10 + uVar8 + CARRY4(uVar23,uVar18) +
              (uint)(CARRY4(uVar10,uVar8) || CARRY4(uVar10 + uVar8,(uint)CARRY4(uVar23,uVar18)));
LAB_c067477c:
      if (-1 < (int)((uint)bVar3 << 0x19)) {
LAB_c0674780:
        *(uint *)(param_1 + 0x6c) = uVar8;
        if (uVar12 < 0x4d) {
          iVar4 = __skb_checksum_complete(param_1);
          *(byte *)(param_1 + 0x66) = *(byte *)(param_1 + 0x66) & 0xfb | (iVar4 == 0) << 2;
          if (iVar4 != 0) goto LAB_c06747ac;
        }
        goto LAB_c06747f6;
      }
    }
    else {
      if (psVar15[3] != 0) {
        uVar8 = uVar12 + (param_3 & 0xff);
        iVar4 = iVar4 + (uint)*(ushort *)(param_1 + 0x98);
        uVar18 = *(uint *)(iVar4 + 0xc);
        uVar10 = *(uint *)(iVar4 + 0x10);
        uVar23 = uVar10 + uVar18;
        uVar8 = uVar8 >> 8 | uVar8 * 0x1000000;
        uVar8 = uVar23 + uVar8 + CARRY4(uVar10,uVar18) +
                (uint)(CARRY4(uVar23,uVar8) || CARRY4(uVar23 + uVar8,(uint)CARRY4(uVar10,uVar18)));
        if (bVar22 != 2) goto LAB_c067477c;
        uVar10 = (uint)CARRY4(uVar8,*(uint *)(param_1 + 0x6c)) + uVar8 + *(uint *)(param_1 + 0x6c);
        if (~(uVar10 + (uVar10 >> 0x10 | uVar10 * 0x10000)) >> 0x10 != 0) goto LAB_c0674780;
      }
LAB_c06747ea:
      *(byte *)(param_1 + 0x66) = *(byte *)(param_1 + 0x66) | 4;
LAB_c06747f6:
      if ((*(uint *)(param_1 + 100) & 0x40300) == 0x200) {
        if ((*(byte *)(param_1 + 0x66) & 8) != 0) goto LAB_c06747ac;
        if ((*(byte *)(param_1 + 0x65) & 3) == 2) {
          *(byte *)(param_1 + 0x65) = *(byte *)(param_1 + 0x65) & 0xfc;
        }
      }
LAB_c0674808:
      p_Var19 = *(_STACK **)(param_1 + 0x10);
      if (p_Var19 != (_STACK *)0x0) {
        *(undefined4 *)(param_1 + 0x4c) = 0;
        *(undefined4 *)(param_1 + 0x10) = 0;
        uVar12 = *(uint *)(param_1 + 0x48) & 0xfffffffe;
        if (p_Var19[9].num_alloc != uVar12) {
          piVar11 = (int *)(uVar12 + 0x40);
          HintPreloadData(piVar11);
          do {
            ExclusiveAccess(piVar11);
            bVar24 = (bool)hasExclusiveAccess(piVar11);
          } while (!bVar24);
          *piVar11 = *piVar11 + 1;
          piVar11 = &p_Var19[9].num_alloc;
          HintPreloadData(piVar11);
          do {
            ExclusiveAccess(piVar11);
            iVar4 = *piVar11;
            bVar24 = (bool)hasExclusiveAccess(piVar11);
          } while (!bVar24);
          *piVar11 = uVar12;
          dst_release(iVar4);
        }
        uVar5 = udp_unicast_rcv_skb(p_Var19,param_1,psVar15);
        p_Var13 = p_Var19 + 5;
        HintPreloadData(p_Var13);
        do {
          ExclusiveAccess(p_Var13);
          iVar4 = p_Var13->num + -1;
          bVar24 = (bool)hasExclusiveAccess(p_Var13);
        } while (!bVar24);
        p_Var13->num = iVar4;
        if (iVar4 == 0) {
          sk_free(p_Var19);
          return uVar5;
        }
        return uVar5;
      }
      if ((*(uint *)((uVar16 & 0xfffffffe) + 0x58) & 0x30000000) != 0) {
        uVar12 = param_2[2];
        uVar1 = psVar15[1] << 8 | (ushort)psVar15[1] >> 8;
        iVar4 = *(int *)(*(int *)(param_1 + 0x14) + 0xc0);
        iStack_4c = 0;
        if (*(int *)(*param_2 + (uVar1 & uVar12) * 8 + 4) < 0xb) {
          piVar11 = *(int **)(*param_2 + (uVar1 & uVar12) * 8);
          if (piVar11 != (int *)0x0) {
            iVar9 = -0x54;
            bVar24 = false;
            uStack_3c = 0;
            goto LAB_c0674b5e;
          }
        }
        else {
          uStack_3c = udp4_portaddr_hash(&DAT_c082e2c8,0,uVar1);
          uStack_3c = uVar12 & uStack_3c;
          uVar16 = udp4_portaddr_hash(&DAT_c082e2c8,iVar21);
          bVar24 = uStack_3c != (uVar12 & uVar16);
          uVar12 = uVar12 & uVar16;
          while( true ) {
            piVar11 = *(int **)(param_2[1] + uVar12 * 8);
            if (piVar11 != (int *)0x0) {
              iVar9 = -0x18;
LAB_c0674b5e:
              do {
                iVar17 = (int)piVar11 + iVar9;
                if ((((*(ushort *)(iVar17 + 8) == uVar1) &&
                     (iVar20 == *(int *)((int)piVar11 + iVar9) ||
                      *(int *)((int)piVar11 + iVar9) == 0)) &&
                    (*psVar15 == *(short *)(iVar17 + 0xc) || *(short *)(iVar17 + 0xc) == 0)) &&
                   (((*(int *)(iVar17 + 4) == 0 || iVar21 == *(int *)(iVar17 + 4) &&
                     (-1 < (int)((uint)*(byte *)(iVar17 + 0x13) << 0x1a))) &&
                    (iVar4 == *(int *)(iVar17 + 0x14) || *(int *)(iVar17 + 0x14) == 0)))) {
                  iVar6 = ip_mc_sf_allow(iVar17,iVar21,iVar20,iVar4);
                  if (iVar6 != 0) {
                    if (iStack_4c == 0) {
                      iStack_4c = iVar17;
                    }
                    else {
                      iVar6 = skb_clone(param_1,0x2080020);
                      if (iVar6 == 0) {
                        piVar14 = (int *)(iVar17 + 0xa8);
                        HintPreloadData(piVar14);
                        do {
                          ExclusiveAccess(piVar14);
                          bVar2 = (bool)hasExclusiveAccess(piVar14);
                        } while (!bVar2);
                        *piVar14 = *piVar14 + 1;
                        iRam00000014 = iRam00000014 + 1;
                        if (*(char *)(iVar17 + 0x270) == '\0') {
                          _DAT_0000000c = _DAT_0000000c + 1;
                        }
                        else {
                          _DAT_0000000c = _DAT_0000000c + 1;
                        }
                      }
                      else {
                        iVar17 = udp_queue_rcv_skb(iVar17);
                        if (0 < iVar17) {
                          consume_skb(iVar6);
                        }
                      }
                    }
                  }
                }
                piVar11 = (int *)*piVar11;
              } while (piVar11 != (int *)0x0);
            }
            if (!bVar24) break;
            bVar24 = false;
            uVar12 = uStack_3c;
          }
          if (iStack_4c != 0) {
            iVar4 = udp_queue_rcv_skb(iStack_4c,param_1);
            if (iVar4 < 1) {
              return 0;
            }
            consume_skb(param_1);
            return 0;
          }
        }
        kfree_skb(param_1);
        iRam00000020 = iRam00000020 + 1;
        return 0;
      }
      iVar4 = *(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98);
      uVar12 = *(uint *)(param_1 + 0x48) & 0xfffffffe;
      if ((uVar12 == 0) || (iVar9 = *(int *)(uVar12 + 0x60), iVar9 == 0)) {
        iVar9 = *(int *)(param_1 + 0x74);
      }
      iVar4 = __udp4_lib_lookup(&DAT_c082e2c8,*(undefined4 *)(iVar4 + 0xc),*psVar15,
                                *(undefined4 *)(iVar4 + 0x10),psVar15[1],iVar9,param_2,param_1);
      if (iVar4 != 0) {
        uVar5 = udp_unicast_rcv_skb(iVar4,param_1,psVar15);
        return uVar5;
      }
      if (((*(int *)(param_1 + 0x50) != 0) &&
          (uVar1 = *(ushort *)((*(uint *)(param_1 + 0x48) & 0xfffffffe) + 0x30), uVar7 = uVar1 & 4,
          (uVar1 & 4) == 0)) && (iVar4 = __xfrm_policy_check(uVar7,uVar7,param_1,2), iVar4 == 0))
      goto LAB_c0674872;
      bVar3 = *(byte *)(param_1 + 0x65) & 3;
      if (((bVar3 == 1) || ((int)((uint)*(byte *)(param_1 + 0x66) << 0x1d) < 0)) ||
         ((bVar3 == 3 &&
          (-1 < (int)((*(int *)(param_1 + 0xa4) - *(int *)(param_1 + 0xa8)) +
                     (uint)*(ushort *)(param_1 + 0x6c)))))) {
LAB_c06749ce:
        _DAT_00000008 = _DAT_00000008 + 1;
        __icmp_send(param_1,3,3,0,param_1 + 0x1c);
        kfree_skb(param_1);
        return 0;
      }
      if ((uint)*(ushort *)(param_1 + 0x30) == *(uint *)(param_1 + 0x54)) {
        iVar4 = __skb_checksum_complete(param_1);
      }
      else {
        iVar4 = __skb_checksum_complete_head();
      }
      if (iVar4 == 0) goto LAB_c06749ce;
    }
LAB_c06747ac:
    if (param_3 != 0x88) {
      iRam0000001c = iRam0000001c + 1;
      goto LAB_c0674872;
    }
  }
  else {
    *(short *)(param_1 + 0x30) = (short)uVar12;
    *(undefined1 *)(param_1 + 0x32) = 0;
    if (param_3 != 0x88) goto LAB_c0674726;
    if (psVar15[3] != 0) {
      uVar1 = psVar15[2] << 8 | (ushort)psVar15[2] >> 8;
      uVar8 = (uint)uVar1;
      if (uVar8 == 0) goto LAB_c0674726;
      if ((uVar8 < 8) || (uVar12 < uVar8)) goto LAB_c06748b0;
      if (uVar12 <= uVar8) goto LAB_c0674726;
      bVar3 = *(byte *)(param_1 + 0x65);
      *(ushort *)(param_1 + 0x30) = uVar1;
      *(undefined1 *)(param_1 + 0x32) = 1;
      bVar24 = (bVar3 & 3) == 2;
      if (bVar24) {
        bVar3 = bVar3 & 0xfc;
      }
      if (bVar24) {
        *(byte *)(param_1 + 0x65) = bVar3;
      }
      *(byte *)(param_1 + 0x66) = *(byte *)(param_1 + 0x66) & 0xfb;
      uVar8 = *(uint *)(iVar9 + 0xc);
      uVar10 = *(uint *)(iVar9 + 0x10);
      uVar18 = uVar10 + uVar8;
      uVar12 = uVar12 + 0x88 >> 8 | (uVar12 + 0x88) * 0x1000000;
      *(uint *)(param_1 + 0x6c) =
           uVar18 + uVar12 + CARRY4(uVar10,uVar8) +
           (uint)(CARRY4(uVar18,uVar12) || CARRY4(uVar18 + uVar12,(uint)CARRY4(uVar10,uVar8)));
      goto LAB_c0674808;
    }
  }
LAB_c06748b0:
  iRam0000001c = iRam0000001c + 1;
LAB_c0674872:
  _DAT_0000000c = _DAT_0000000c + 1;
  kfree_skb(param_1);
  return 0;
}
