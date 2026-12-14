// 功能：NDISC 报文主接收分发：解析选项并按 RS/RA/NS/NA/Redirect 类型更新路由、邻居表与地址前缀信息。
// 名称：ndisc_rcv
// 地址：0xc06aba60
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ndisc_rcv(int param_1)

{
  char cVar1;
  byte bVar2;
  ushort uVar3;
  longlong lVar4;
  char *pcVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  char cVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int *piVar13;
  code *pcVar14;
  uint uVar15;
  int iVar16;
  char *pcVar17;
  int iVar18;
  int iVar19;
  undefined4 *puVar20;
  uint uVar21;
  void *__s1;
  bool bVar22;
  bool bVar23;
  uint in_cpsr;
  char *pcStack_48;
  int iStack_44;
  void *pvStack_40;
  char *pcStack_3c;
  int iStack_38;
  int iStack_34;
  char *pcStack_30;
  char *pcStack_2c;

  iVar10 = *(int *)(*(int *)(param_1 + 0x14) + 0x1c4);
  if (iVar10 == 0) {
    return 0;
  }
  if (((int)((uint)*(ushort *)(param_1 + 0x28) << 0x1b) < 0) && (*(int *)(iVar10 + 0x130) != 0)) {
    iVar10 = net_ratelimit();
    if (iVar10 == 0) {
      return 0;
    }
    printk(&DAT_c078a9c0);
    return 0;
  }
  if ((*(int *)(param_1 + 0x58) != 0) && (iVar10 = __pskb_pull_tail(param_1), iVar10 == 0)) {
    return 0;
  }
  iVar10 = *(int *)(param_1 + 0xa4);
  uVar21 = (uint)*(ushort *)(param_1 + 0x96);
  iVar11 = *(int *)(param_1 + 0xa8);
  iVar16 = iVar10 + uVar21;
  iVar18 = (uint)*(ushort *)(param_1 + 0x98) + iVar10;
  *(int *)(param_1 + 0xa8) = iVar16;
  uVar12 = (iVar11 - iVar16) + *(int *)(param_1 + 0x54);
  *(uint *)(param_1 + 0x54) = uVar12;
  if (*(char *)(iVar18 + 7) != -1) {
    return 0;
  }
  if (*(char *)(iVar16 + 1) != '\0') {
    return 0;
  }
  switch(*(undefined1 *)(iVar10 + uVar21)) {
  case 0x85:
    if (uVar12 < 8) {
      return 0;
    }
    iVar10 = *(int *)(*(int *)(param_1 + 0x14) + 0x1c4);
    if (iVar10 == 0) {
      iVar10 = net_ratelimit();
      if (iVar10 == 0) {
        return 0;
      }
      printk(&DAT_c078aa5c);
      return 0;
    }
    if (*(int *)(iVar10 + 0xa8) == 0) {
      return 0;
    }
    if (((*(int *)(iVar18 + 8) == 0 && *(int *)(iVar18 + 0xc) == 0) && *(int *)(iVar18 + 0x10) == 0)
        && *(int *)(iVar18 + 0x14) == 0) {
      return 0;
    }
    uVar12 = uVar12 - 8 >> 0x1f;
    if (iVar16 == -8) {
      uVar12 = 1;
    }
    if (uVar12 != 0) {
      return 0;
    }
    iVar10 = ndisc_parse_options_part_0();
    if (iVar10 == 0) {
      return 0;
    }
    iVar11 = *(int *)(param_1 + 0x14);
    iVar10 = iStack_44;
    if (iStack_44 != 0) {
      if (*(short *)(iVar11 + 0x154) == 0x20) {
        iVar10 = 2;
      }
      else {
        iVar10 = 0;
      }
      if ((*(byte *)(iVar11 + 0x17f) + 9 + iVar10 & 0xfffffff8) !=
          (uint)*(byte *)(iStack_44 + 1) * 8) {
        return 0;
      }
      iVar10 = iStack_44 + iVar10 + 2;
      if (iVar10 == 0) {
        return 0;
      }
    }
    uVar12 = neigh_lookup(&DAT_c0832b40,iVar18 + 8,iVar11);
    if ((uVar12 == 0) &&
       (uVar12 = __neigh_create(&DAT_c0832b40,iVar18 + 8,iVar11,1),
       uVar12 == 0 || 0xfffff000 < uVar12)) {
      return 0;
    }
    ndisc_update(*(undefined4 *)(param_1 + 0x14),uVar12,iVar10,4,7,0x85,&pcStack_48);
    goto LAB_c06abd6a;
  case 0x86:
    iVar10 = *(int *)(param_1 + 0x9c);
    uVar12 = __ipv6_addr_type(iVar18 + 8);
    iVar10 = (iVar10 - iVar16) + -0x10;
    if ((int)((uVar12 ^ 0x20) << 0x1a) < 0 || iVar10 < 0) {
      return 0;
    }
    if ((*(byte *)(param_1 + 0x67) & 3) == 1) {
      return 0;
    }
    puVar20 = *(undefined4 **)(*(int *)(param_1 + 0x14) + 0x1c4);
    if (puVar20 == (undefined4 *)0x0) {
      iVar10 = net_ratelimit();
      if (iVar10 == 0) {
        return 0;
      }
      printk(&DAT_c078aa84,*(undefined4 *)(param_1 + 0x14));
      return 0;
    }
    if (iVar16 + 0x10 == 0) {
      return 0;
    }
    iVar10 = ndisc_parse_options_part_0(*(int *)(param_1 + 0x14),iVar16 + 0x10,iVar10,&pcStack_48);
    if (iVar10 == 0) {
      return 0;
    }
    if (puVar20[0x2a] == 0) {
      bVar22 = puVar20[0x2d] != 0;
    }
    else {
      bVar22 = puVar20[0x2d] == 2;
    }
    if ((!bVar22) || ((*(byte *)(param_1 + 0x67) & 3) == 2)) {
      iVar10 = 0;
LAB_c06ac286:
      uVar7 = *(undefined4 *)(param_1 + 0x14);
      iVar11 = *(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98) + 8;
      uVar21 = neigh_lookup(&DAT_c0832b40,iVar11,uVar7);
      uVar12 = uVar21;
      if (uVar21 != 0) goto LAB_c06abff0;
      uVar12 = __neigh_create(&DAT_c0832b40,iVar11,uVar7,1);
      if (uVar12 != 0 && uVar12 < 0xfffff001) goto LAB_c06abff0;
    }
    else {
      uVar12 = puVar20[0x1e];
      if ((int)(uVar12 << 0x1b) < 0) {
        uVar12 = uVar12 | 0x20;
        puVar20[0x1e] = uVar12;
      }
      uVar21 = *(byte *)(iVar16 + 5) >> 1 & 0x40 | (*(byte *)(iVar16 + 5) & 0x40) << 1 |
               uVar12 & 0xffffff3f;
      puVar20[0x1e] = uVar21;
      bVar23 = uVar21 != uVar12;
      if ((puVar20[0x3e] == 0) ||
         ((puVar20[0x44] == 0 &&
          (iVar10 = ipv6_chk_addr(&DAT_c082e2c8,
                                  *(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98) + 8,
                                  *puVar20), iVar10 != 0)))) {
        iVar10 = 0;
        uVar12 = 0;
      }
      else {
        uVar3 = *(ushort *)(iVar16 + 6);
        iVar10 = rt6_get_dflt_router(*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98) +
                                     8,*(undefined4 *)(param_1 + 0x14));
        uVar21 = (uVar3 & 0xff) << 8 | (uint)(uVar3 >> 8);
        if (iVar10 == 0) {
          uVar12 = 0;
          if (uVar21 != 0) {
            iVar10 = rt6_add_dflt_router((uint)*(ushort *)(param_1 + 0x98) +
                                         *(int *)(param_1 + 0xa4) + 8,
                                         *(undefined4 *)(param_1 + 0x14),0);
            if (iVar10 == 0) {
              iVar10 = net_ratelimit();
              if (iVar10 == 0) {
                return 0;
              }
              printk(&DAT_c078aaec,"ndisc_router_discovery");
              return 0;
            }
            uVar12 = (**(code **)(*(int *)(iVar10 + 0x10) + 0x38))
                               (iVar10,0,*(int *)(param_1 + 0xa4) +
                                         (uint)*(ushort *)(param_1 + 0x98) + 8);
            if ((0xfffff000 < uVar12) || (uVar12 == 0)) goto LAB_c06ac4c8;
            *(byte *)(uVar12 + 0x48) = *(byte *)(uVar12 + 0x48) | 0x80;
LAB_c06ac440:
            *(uint *)(iVar10 + 0x90) = *(uint *)(iVar10 + 0x90) | 0x400000;
            *(uint *)(iVar10 + 0x18) = uVar21 * 100 + -30000;
          }
        }
        else {
          uVar12 = (**(code **)(*(int *)(iVar10 + 0x10) + 0x38))
                             (iVar10,0,*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98)
                                       + 8);
          if (uVar12 == 0 || 0xfffff000 < uVar12) {
LAB_c06ac4c8:
            iVar11 = net_ratelimit();
            if (iVar11 != 0) {
              printk(&DAT_c078aab4,"ndisc_router_discovery");
            }
            dst_release(iVar10);
            return 0;
          }
          if (uVar21 != 0) {
            *(uint *)(iVar10 + 0x90) = *(uint *)(iVar10 + 0x90) & 0xe7ffffff;
            goto LAB_c06ac440;
          }
          ip6_del_rt(iVar10);
          iVar10 = 0;
        }
        if (((((int)puVar20[0x3f] < 0x100) && (uVar21 = (uint)*(byte *)(iVar16 + 4), uVar21 != 0))
            && ((int)puVar20[0x3f] <= (int)uVar21)) && (puVar20[0x2b] = uVar21, iVar10 != 0)) {
          uVar21 = *(uint *)(iVar10 + 0x14);
          bVar2 = *(byte *)(iVar16 + 4);
          if (uVar21 == 0) {
                    /* WARNING: Does not return */
            pcVar14 = (code *)software_udf(2,0xc06ac542);
            (*pcVar14)();
          }
          if ((int)(uVar21 << 0x1f) < 0) {
            uVar21 = (**(code **)(*(int *)(iVar10 + 0x10) + 0x18))(iVar10);
          }
          else {
            uVar21 = uVar21 & 0xfffffffc;
          }
          if (uVar21 != 0) {
            *(uint *)(uVar21 + 0x24) = (uint)bVar2;
          }
        }
      }
      iVar11 = puVar20[0x29];
      if (iVar11 == 0) {
LAB_c06ac346:
        if (bVar23) goto LAB_c06abfe2;
      }
      else {
        uVar21 = *(uint *)(iVar16 + 0xc);
        if (uVar21 == 0) {
          uVar15 = *(uint *)(iVar16 + 8);
          uVar21 = uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8 |
                   uVar15 >> 0x18;
          if (uVar15 != 0) goto LAB_c06abf72;
          goto LAB_c06ac346;
        }
        uVar21 = (uVar21 << 0x18 | (uVar21 >> 8 & 0xff) << 0x10 | (uVar21 >> 0x10 & 0xff) << 8 |
                 uVar21 >> 0x18) * 100;
        if (uVar21 < 10000) {
          uVar21 = 10;
        }
        else {
          uVar21 = uVar21 / 1000;
        }
        disableIRQinterrupts();
        *(uint *)(iVar11 + 100) = *(uint *)(iVar11 + 100) | 0x10;
        in_cpsr = in_cpsr & 0xffffff00;
        *(uint *)(iVar11 + 0x40) = uVar21;
        puVar20[99] = 0xffff8ad0;
        uVar15 = *(uint *)(iVar16 + 8);
        uVar21 = uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8 |
                 uVar15 >> 0x18;
        if (uVar15 != 0) {
          iVar11 = puVar20[0x29];
          bVar23 = bVar22;
LAB_c06abf72:
          uVar15 = uVar21 * 100;
          if (uVar15 < 10000) {
            uVar6 = 10;
          }
          else {
            uVar21 = 0x10624dd3;
            uVar6 = uVar15;
          }
          lVar4 = CONCAT44(9999,uVar6);
          if (9999 < uVar15) {
            lVar4 = (ulonglong)uVar6 * (ulonglong)uVar21;
          }
          uVar21 = (uint)lVar4;
          if (9999 < uVar15) {
            uVar21 = (uint)((ulonglong)lVar4 >> 0x26);
          }
          if (*(uint *)(iVar11 + 0x44) == uVar21) goto LAB_c06ac346;
          disableIRQinterrupts();
          *(uint *)(iVar11 + 100) = *(uint *)(iVar11 + 100) | 0x20;
          *(uint *)(iVar11 + 0x44) = uVar21;
          iVar11 = puVar20[0x29];
          disableIRQinterrupts();
          *(uint *)(iVar11 + 100) = *(uint *)(iVar11 + 100) | 0x80;
          *(uint *)(iVar11 + 0x4c) = uVar21 * 3;
          uVar7 = neigh_rand_reach_time
                            (uVar21,(uint)(byte)(((int)in_cpsr < 0) << 4 |
                                                 ((in_cpsr >> 0x1e & 1) != 0) << 3 |
                                                 ((in_cpsr >> 0x1d & 1) != 0) << 2 |
                                                 ((in_cpsr >> 0x1c & 1) != 0) << 1 |
                                                (in_cpsr >> 0x1b & 1) != 0) << 0x1b);
          *(undefined4 *)(puVar20[0x29] + 0x2c) = uVar7;
          puVar20[99] = 0xffff8ad0;
        }
LAB_c06abfe2:
        inet6_ifinfo_notify(0x10,puVar20);
      }
      if (uVar12 == 0) goto LAB_c06ac286;
LAB_c06abff0:
      iVar16 = *(int *)(param_1 + 0x14);
      iVar11 = iStack_44;
      if (iStack_44 != 0) {
        if (*(short *)(iVar16 + 0x154) == 0x20) {
          iVar11 = 2;
        }
        else {
          iVar11 = 0;
        }
        if (((*(byte *)(iVar16 + 0x17f) + 9 + iVar11 & 0xfffffff8) !=
             (uint)*(byte *)(iStack_44 + 1) * 8) || (iVar11 = iStack_44 + iVar11 + 2, iVar11 == 0))
        {
          dst_release(iVar10);
          goto LAB_c06abd6a;
        }
      }
      ndisc_update(iVar16,uVar12,iVar11,4,0x40000007,0x86,&pcStack_48);
      uVar21 = uVar12;
    }
    uVar12 = uVar21;
    if (puVar20[0x2a] == 0) {
      bVar22 = puVar20[0x2d] != 0;
    }
    else {
      bVar22 = puVar20[0x2d] == 2;
    }
    if ((bVar22) && ((*(byte *)(param_1 + 0x67) & 3) != 2)) {
      if ((puVar20[0x40] != 0) && (pcVar17 = pcStack_3c, pcStack_3c != (char *)0x0)) {
        while (addrconf_prefix_rcv(*(undefined4 *)(param_1 + 0x14),pcVar17,
                                   (uint)(byte)pcVar17[1] << 3,iStack_44 != 0),
              pcStack_48 != (char *)0x0 && pcVar17 < pcStack_48) {
          cVar1 = *pcVar17;
          do {
            pcVar17 = pcVar17 + (uint)(byte)pcVar17[1] * 8;
            if (pcStack_48 < pcVar17 || pcStack_48 == pcVar17) {
              if (pcStack_48 != pcVar17) goto LAB_c06ac0aa;
              cVar9 = *pcVar17;
              break;
            }
            cVar9 = *pcVar17;
          } while (cVar1 != cVar9);
          if (pcVar17 == (char *)0x0 || cVar1 != cVar9) break;
        }
      }
LAB_c06ac0aa:
      if ((iStack_34 != 0) && (puVar20[0x4d] != 0)) {
        uVar21 = *(uint *)(iStack_34 + 4);
        uVar21 = uVar21 << 0x18 | (uVar21 >> 8 & 0xff) << 0x10 | (uVar21 >> 0x10 & 0xff) << 8 |
                 uVar21 >> 0x18;
        if ((0x4ff < uVar21) &&
           ((uVar21 <= *(uint *)(*(int *)(param_1 + 0x14) + 0x150) && (uVar21 != puVar20[0x2c])))) {
          puVar20[0x2c] = uVar21;
          if (iVar10 != 0) {
            uVar15 = *(uint *)(iVar10 + 0x14);
            if (uVar15 == 0) {
                    /* WARNING: Does not return */
              pcVar14 = (code *)software_udf(2,0xc06ac532);
              (*pcVar14)();
            }
            if ((int)(uVar15 << 0x1f) < 0) {
              uVar15 = (**(code **)(*(int *)(iVar10 + 0x10) + 0x18))(iVar10);
            }
            else {
              uVar15 = uVar15 & 0xfffffffc;
            }
            if (uVar15 != 0) {
              *(uint *)(uVar15 + 4) = uVar21;
            }
          }
          rt6_mtu_change(*(undefined4 *)(param_1 + 0x14),uVar21);
        }
      }
      pcVar17 = pcStack_30;
      if (pcStack_30 != (char *)0x0) {
        do {
          iVar18 = *(int *)(param_1 + 0xa4);
          iVar16 = (uint)(byte)pcVar17[1] * 8;
          uVar3 = *(ushort *)(param_1 + 0x96);
          iVar11 = __alloc_skb(iVar16 + 0x34,0x2080020,0,0xffffffff);
          if (iVar11 == 0) {
            uVar7 = 0xffffff97;
LAB_c06ac24a:
            rtnl_set_sk_err(&DAT_c082e2c8,0x14,uVar7);
          }
          else {
            if (((*(int *)(iVar11 + 0x58) != 0) ||
                (*(int *)(iVar11 + 0xa0) - *(int *)(iVar11 + 0x9c) < iVar16 + 0x20)) ||
               (piVar13 = (int *)__nlmsg_put(iVar11,0,0,0x44,iVar16 + 0x10,0), piVar13 == (int *)0x0
               )) {
LAB_c06ac240:
              kfree_skb(iVar11);
              uVar7 = 0xffffffa6;
              goto LAB_c06ac24a;
            }
            *(undefined1 *)(piVar13 + 4) = 10;
            piVar13[5] = *(int *)(*(int *)(param_1 + 0x14) + 0xc0);
            *(undefined1 *)(piVar13 + 6) = *(undefined1 *)(iVar18 + (uint)uVar3);
            *(undefined1 *)((int)piVar13 + 0x19) = *(undefined1 *)(iVar18 + (uint)uVar3 + 1);
            *(ushort *)((int)piVar13 + 0x12) = (ushort)(byte)pcVar17[1] << 3;
            mmiocpy(piVar13 + 8,pcVar17,(uint)(byte)pcVar17[1] << 3);
            iVar16 = nla_put(iVar11,1,0x10,
                             *(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98) + 8);
            if (iVar16 != 0) goto LAB_c06ac240;
            *piVar13 = *(int *)(iVar11 + 0x9c) - (int)piVar13;
            rtnl_notify(iVar11,&DAT_c082e2c8,0,0x14,0,0x2080020);
          }
          pcVar5 = pcStack_2c;
          if (pcStack_2c == (char *)0x0 || pcStack_2c <= pcVar17) break;
          iVar11 = *(int *)(param_1 + 0x14);
          for (pcVar17 = pcVar17 + (uint)(byte)pcVar17[1] * 8; pcVar17 < pcVar5;
              pcVar17 = pcVar17 + (uint)(byte)pcVar17[1] * 8) {
            if (*pcVar17 == '\x1f' || *pcVar17 == '\x19') {
              if (pcVar17 <= pcVar5) goto LAB_c06ac238;
              goto LAB_c06ac214;
            }
            puVar20 = *(undefined4 **)(iVar11 + 0x138);
            if (((puVar20 != (undefined4 *)0x0) &&
                (pcVar14 = (code *)*puVar20, pcVar14 != (code *)0x0)) &&
               (iVar16 = (*pcVar14)(), iVar16 != 0)) break;
          }
          if ((pcVar5 < pcVar17) ||
             ((*pcVar17 != '\x1f' && *pcVar17 != '\x19' &&
              (((puVar20 = *(undefined4 **)(iVar11 + 0x138), puVar20 == (undefined4 *)0x0 ||
                (pcVar14 = (code *)*puVar20, pcVar14 == (code *)0x0)) ||
               (iVar11 = (*pcVar14)(), iVar11 == 0)))))) break;
LAB_c06ac238:
          if (pcVar17 == (char *)0x0) break;
        } while( true );
      }
    }
LAB_c06ac214:
    dst_release(iVar10);
    if (uVar12 == 0) {
      return 0;
    }
LAB_c06abd6a:
    piVar13 = (int *)(uVar12 + 0x14);
    HintPreloadData(piVar13);
    do {
      ExclusiveAccess(piVar13);
      iVar10 = *piVar13;
      bVar22 = (bool)hasExclusiveAccess(piVar13);
    } while (!bVar22);
    *piVar13 = iVar10 + -1;
    if (iVar10 + -1 == 0) {
      neigh_destroy(uVar12);
    }
    break;
  case 0x87:
    __memzero(param_1 + 0x18,8);
    ndisc_recv_ns(param_1);
    break;
  case 0x88:
    iVar11 = *(int *)(param_1 + 0x14);
    if ((((0x17 < uVar12) && (*(char *)(iVar16 + 8) != -1)) &&
        ((*(char *)(iVar18 + 0x18) != -1 || ((*(byte *)(iVar16 + 4) & 0x40) == 0)))) &&
       (((*(byte *)(iVar16 + 4) & 0x40) != 0 || *(int *)(iVar11 + 0x1c4) == 0 ||
        (*(int *)(*(int *)(iVar11 + 0x1c4) + 0x138) == 0)))) {
      uVar12 = *(int *)(param_1 + 0x9c) - (iVar10 + uVar21 + 0x18);
      uVar21 = uVar12 >> 0x1f;
      if (iVar16 + 0x18 == 0) {
        uVar21 = 1;
      }
      if (uVar21 == 0) {
        iVar10 = ndisc_parse_options_part_0(iVar11,iVar16 + 0x18,uVar12,&pcStack_48);
        if (iVar10 != 0) {
          __s1 = pvStack_40;
          if (pvStack_40 != (void *)0x0) {
            if (*(short *)(iVar11 + 0x154) == 0x20) {
              iVar10 = 2;
            }
            else {
              iVar10 = 0;
            }
            if ((*(byte *)(iVar11 + 0x17f) + 9 + iVar10 & 0xfffffff8) !=
                (uint)*(byte *)((int)pvStack_40 + 1) * 8) {
              return 0;
            }
            __s1 = (void *)((int)pvStack_40 + iVar10 + 2);
            if (__s1 == (void *)0x0) {
              return 0;
            }
          }
          iVar19 = iVar16 + 8;
          iVar10 = ipv6_get_ifaddr(&DAT_c082e2c8,iVar19,iVar11,1);
          if (iVar10 == 0) {
            iVar10 = neigh_lookup(&DAT_c0832b40,iVar19,iVar11);
            if (iVar10 != 0) {
              if ((-1 < (int)((uint)*(byte *)(iVar10 + 0x49) << 0x1a)) &&
                 ((((bVar2 = *(byte *)(iVar10 + 0x48), __s1 == (void *)0x0 ||
                    (iVar8 = memcmp(__s1,*(void **)(iVar11 + 0x1d8),(uint)*(byte *)(iVar11 + 0x17f))
                    , iVar8 != 0)) || (iRam00000000 == 0)) ||
                  ((iRam00000060 == 0 ||
                   (iVar19 = pneigh_lookup(&DAT_c0832b40,&DAT_c082e2c8,iVar19,iVar11,0), iVar19 == 0
                   )))))) {
                uVar15 = (uint)*(byte *)(iVar16 + 4);
                uVar21 = uVar15 & 0x3f;
                bVar22 = (*(byte *)(iVar16 + 4) & 0x40) != 0;
                uVar12 = uVar15 & 0x80;
                if (bVar22) {
                  uVar15 = 2;
                }
                if (!bVar22) {
                  uVar15 = 4;
                }
                ndisc_update(iVar11,iVar10,__s1,uVar15,uVar12 << 0x17 | uVar21 >> 5 | 6,0x88,
                             &pcStack_48);
                if ((int)(((uint)bVar2 & ~(uint)*(byte *)(iVar10 + 0x48)) << 0x18) < 0) {
                  rt6_clean_tohost(&DAT_c082e2c8,iVar18 + 8);
                }
              }
              piVar13 = (int *)(iVar10 + 0x14);
              HintPreloadData(piVar13);
              do {
                ExclusiveAccess(piVar13);
                iVar11 = *piVar13;
                bVar22 = (bool)hasExclusiveAccess(piVar13);
              } while (!bVar22);
              *piVar13 = iVar11 + -1;
              if (iVar11 + -1 == 0) {
                neigh_destroy(iVar10);
              }
            }
          }
          else {
            if ((*(byte *)(param_1 + 100) & 7) != 5) {
              if (*(int *)(iVar10 + 0x24) << 0x19 < 0) {
                addrconf_dad_failure();
                return 0;
              }
              iVar11 = net_ratelimit();
              if (iVar11 != 0) {
                printk(&DAT_c078aa20,iVar10,**(undefined4 **)(iVar10 + 100));
              }
            }
            piVar13 = (int *)(iVar10 + 0x1c);
            HintPreloadData(piVar13);
            do {
              ExclusiveAccess(piVar13);
              iVar11 = *piVar13;
              bVar22 = (bool)hasExclusiveAccess(piVar13);
            } while (!bVar22);
            *piVar13 = iVar11 + -1;
            if (iVar11 + -1 == 0) {
              inet6_ifa_finish_destroy(iVar10);
            }
          }
        }
      }
    }
    break;
  case 0x89:
    if (1 < (*(byte *)(param_1 + 0x67) & 3) - 1) {
      iVar19 = *(int *)(param_1 + 0x9c);
      iVar11 = __ipv6_addr_type(iVar18 + 8);
      if (iVar11 << 0x1a < 0) {
        uVar12 = iVar19 - (uVar21 + 0x28 + iVar10);
        uVar21 = uVar12 >> 0x1f;
        if (iVar16 + 0x28 == 0) {
          uVar21 = 1;
        }
        if ((uVar21 == 0) &&
           (iVar10 = ndisc_parse_options_part_0
                               (*(undefined4 *)(param_1 + 0x14),iVar16 + 0x28,uVar12,&pcStack_48),
           iVar10 != 0)) {
          if (iStack_38 == 0) {
            ip6_redirect_no_header
                      (param_1,&DAT_c082e2c8,*(undefined4 *)(*(int *)(param_1 + 0x14) + 0xc0));
          }
          else {
            uVar12 = *(uint *)(param_1 + 0x54);
            uVar21 = (iStack_38 + 8) -
                     (*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x96));
            if (uVar21 <= uVar12) {
              if (uVar12 - *(int *)(param_1 + 0x58) < uVar21) {
                iVar10 = __pskb_pull_tail(param_1,(*(int *)(param_1 + 0x58) - uVar12) + uVar21);
                if (iVar10 == 0) {
                  return 0;
                }
                uVar12 = *(uint *)(param_1 + 0x54);
              }
              *(uint *)(param_1 + 0x54) = uVar12 - uVar21;
              iVar10 = uVar21 + *(int *)(param_1 + 0xa8);
              *(int *)(param_1 + 0xa8) = iVar10;
              if (iVar10 != 0) {
                icmpv6_notify(param_1,0x89,0);
              }
            }
          }
        }
      }
    }
  }
  return 0;
}
