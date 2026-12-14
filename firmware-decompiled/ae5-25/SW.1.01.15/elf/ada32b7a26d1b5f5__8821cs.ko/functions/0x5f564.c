// 功能：实现 nat25_db_handle：解析输入并执行相应处理流程；调用 printk、__memzero、FUN_0005f1e0、FUN_0005ef50、FUN_0005ef74，使用字符串 "%s%sRTW: NAT25: Insert IP, SA=%08x, DA=%08x "，并访问全局量 LAB_0005f95e，根据条件分支处理。
// 名称：nat25_db_handle
// 地址：0x5f564
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint nat25_db_handle(int param_1,int param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  ushort uVar4;
  char cVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined *puVar9;
  undefined4 uVar10;
  byte *pbVar11;
  size_t __n;
  byte *pbVar12;
  void *__src;
  uint uVar13;
  undefined4 *puVar14;
  int iVar15;
  undefined1 local_59;
  undefined1 local_58;
  ushort local_57;
  undefined2 local_55;
  undefined4 local_53;
  undefined2 local_4f;
  undefined1 auStack_4d [28];
  undefined1 local_31;
  undefined2 local_30;
  undefined2 uStack_2e;
  undefined2 uStack_2c;
  undefined2 uStack_2a;
  undefined2 uStack_28;
  undefined2 uStack_26;
  undefined4 local_24;

  if (param_2 == 0) {
    uVar13 = 0xffffffff;
  }
  else if (param_3 - 1U < 4) {
    pbVar11 = *(byte **)(param_2 + 0xa8);
    uVar4 = *(ushort *)(pbVar11 + 0xc);
    if (uVar4 == 8) {
      if (pbVar11 + (pbVar11[0xe] & 0xf) * 4 + 0xe < pbVar11 + *(int *)(param_2 + 0x54) + 0xe) {
        if (param_3 == 2) {
          uVar13 = 0;
          if (*(int *)(pbVar11 + 0x1a) != 0) {
            if (3 < rtw_drv_log_level) {
              printk("%s%sRTW: NAT25: Insert IP, SA=%08x, DA=%08x\n",&_LC1,&_LC1,
                     *(int *)(pbVar11 + 0x1a),*(undefined4 *)(pbVar11 + 0x1e));
            }
            __memzero(&local_31,0x11);
            local_31 = 1;
            uStack_2a = (undefined2)*(undefined4 *)(pbVar11 + 0x1a);
            uStack_28 = (undefined2)((uint)*(undefined4 *)(pbVar11 + 0x1a) >> 0x10);
            FUN_0005f1e0(param_1,*(int *)(param_2 + 0xa8) + 6,&local_31);
            FUN_0005ef50(param_1);
            uVar13 = 0;
          }
        }
        else if (param_3 == 3) {
          if (3 < rtw_drv_log_level) {
            printk("%s%sRTW: NAT25: Lookup IP, SA=%08x, DA=%08x\n",&_LC1,&_LC1,
                   *(undefined4 *)(pbVar11 + 0x1a),*(undefined4 *)(pbVar11 + 0x1e));
          }
          __memzero(&local_31,0x11);
          local_31 = 1;
          uStack_2a = (undefined2)*(undefined4 *)(pbVar11 + 0x1e);
          uStack_28 = (undefined2)((uint)*(undefined4 *)(pbVar11 + 0x1e) >> 0x10);
          iVar15 = FUN_0005ef74(param_1,param_2,&local_31);
          if (iVar15 == 0) {
            uVar13 = 0;
            if (pbVar11[0x21] == 0xff) {
              if (3 < rtw_drv_log_level) {
                printk("%s%sRTW: NAT25: Set DA as boardcast\n",&_LC1,&_LC1);
              }
              puVar14 = *(undefined4 **)(param_2 + 0xa8);
              *puVar14 = 0xffffffff;
              *(undefined2 *)(puVar14 + 1) = 0xffff;
            }
            else {
              if (3 < rtw_drv_log_level) {
                printk("%s%sRTW: NAT25: Replace DA with BR\'s MAC\n",&_LC1,&_LC1);
              }
              if ((*(int *)(param_1 + 0x4838) == 0) && (*(short *)(param_1 + 0x483c) == 0)) {
                printk("Re-init netdev_br_init() due to br_mac==0!\n");
                netdev_br_init(*(undefined4 *)(param_1 + 0x46a4));
              }
              puVar14 = *(undefined4 **)(param_2 + 0xa8);
              *puVar14 = *(undefined4 *)(param_1 + 0x4838);
              *(undefined2 *)(puVar14 + 1) = *(undefined2 *)(param_1 + 0x483c);
            }
          }
          else {
            uVar13 = 0;
          }
        }
        else {
          uVar13 = 0xffffffff;
        }
      }
      else if (rtw_drv_log_level < 4) {
        uVar13 = 0xffffffff;
      }
      else {
        printk("%s%sRTW: NAT25: malformed IP packet !\n",&_LC1,&_LC1);
        uVar13 = 0xffffffff;
      }
    }
    else if (uVar4 == 0x608) {
      uVar4 = *(ushort *)(pbVar11 + 0x10);
      if (uVar4 == 8) {
        if (param_3 == 2) {
          if (3 < rtw_drv_log_level) {
            printk("%s%sRTW: NAT25: Insert ARP, MAC=%02x%02x%02x%02x%02x%02x\n",&_LC1,&_LC1,
                   pbVar11[0x16],pbVar11[0x17],pbVar11[0x18],pbVar11[0x19],pbVar11[0x1a],
                   pbVar11[0x1b]);
          }
          *(undefined4 *)(pbVar11 + 0x16) = *(undefined4 *)(param_1 + 0x47c8);
          *(undefined2 *)(pbVar11 + 0x1a) = *(undefined2 *)(param_1 + 0x47cc);
          bVar1 = pbVar11[0x12];
          __memzero(&local_31,0x11);
          local_31 = 1;
          uStack_2a = (undefined2)*(undefined4 *)(pbVar11 + bVar1 + 0x16);
          uStack_28 = (undefined2)((uint)*(undefined4 *)(pbVar11 + bVar1 + 0x16) >> 0x10);
          FUN_0005f1e0(param_1,*(int *)(param_2 + 0xa8) + 6,&local_31);
          FUN_0005ef50(param_1);
          uVar13 = 0;
        }
        else if (param_3 == 3) {
          if (3 < rtw_drv_log_level) {
            printk("%s%sRTW: NAT25: Lookup ARP\n",&_LC1,&_LC1);
          }
          bVar1 = pbVar11[0x12];
          bVar2 = pbVar11[0x13];
          __memzero(&local_31,0x11);
          local_31 = 1;
          uStack_2a = (undefined2)*(undefined4 *)(pbVar11 + (uint)bVar2 + (uint)bVar1 * 2 + 0x16);
          uStack_28 = (undefined2)
                      ((uint)*(undefined4 *)(pbVar11 + (uint)bVar2 + (uint)bVar1 * 2 + 0x16) >> 0x10
                      );
          FUN_0005ef74(param_1,param_2,&local_31);
          bVar1 = pbVar11[0x12];
          bVar2 = pbVar11[0x13];
          puVar14 = *(undefined4 **)(param_2 + 0xa8);
          *(undefined4 *)(pbVar11 + (uint)bVar1 + (uint)bVar2 + 0x16) = *puVar14;
          *(undefined2 *)(pbVar11 + (uint)bVar1 + (uint)bVar2 + 0x1a) = *(undefined2 *)(puVar14 + 1)
          ;
          uVar13 = 0;
        }
        else {
          uVar13 = 0;
          if (param_3 != 1) {
            uVar13 = 0xffffffff;
          }
        }
      }
      else if (rtw_drv_log_level < 4) {
        uVar13 = 0xffffffff;
      }
      else {
        printk("%s%sRTW: NAT25: arp protocol unknown (%4x)!\n",&_LC1,&_LC1,uVar4 << 8 | uVar4 >> 8);
        uVar13 = 0xffffffff;
      }
    }
    else if ((uVar4 + 0x9c78 & 0xfeff) == 0) {
      if (param_3 == 2) {
        if (*(short *)(pbVar11 + 0x10) == 0) {
          if ((pbVar11[0xf] & 0xef) == 9) {
            if (*(int *)(param_1 + 0x4850) == 0) {
              if (*(int *)(param_1 + 0x4820) == 0) {
                *(undefined4 *)(param_1 + 0x4824) = *(undefined4 *)(pbVar11 + 6);
                *(undefined2 *)(param_1 + 0x4828) = *(undefined2 *)(pbVar11 + 10);
              }
              else {
                iVar15 = memcmp(pbVar11 + 6,(void *)(param_1 + 0x4824),6);
                if (iVar15 != 0) {
                  if (rtw_drv_log_level < 4) {
                    return 0xfffffffe;
                  }
                  printk("%s%sRTW: Discard PPPoE packet due to another PPPoE connection is in progress!\n"
                         ,&_LC1,&_LC1);
                  return 0xfffffffe;
                }
              }
              *(undefined4 *)(param_1 + 0x4820) = 5;
              uVar13 = 0;
            }
            else {
              uVar13 = (*(ushort *)(pbVar11 + 0x12) & 0xff) << 8 |
                       (uint)(*(ushort *)(pbVar11 + 0x12) >> 8);
              if (uVar13 == 0) {
                uVar13 = 0;
              }
              else {
                pbVar12 = pbVar11 + 0x14;
                do {
                  if (CONCAT11(*pbVar12,pbVar12[1]) == 0x110) {
                    if (pbVar12 == (byte *)0x0) {
                      uVar13 = 0;
                      goto LAB_0005f95e;
                    }
                    uVar13 = (*(ushort *)(pbVar12 + 2) & 0xff) << 8 |
                             (uint)(*(ushort *)(pbVar12 + 2) >> 8);
                    if (0x28 < uVar13 + 0xc) {
                      if (3 < rtw_drv_log_level) {
                        printk("%s%sRTW: SID tag length too long!\n",&_LC1,&_LC1);
                      }
                      goto LAB_0005fa50;
                    }
                    memcpy(auStack_4d,pbVar12 + 4,uVar13);
                    iVar15 = FUN_0005f198(param_2,pbVar12,uVar13 + 4);
                    if (-1 < iVar15) {
                      uVar8 = (0xfffc - uVar13) +
                              ((*(ushort *)(pbVar11 + 0x12) & 0xff) << 8 |
                              (uint)(*(ushort *)(pbVar11 + 0x12) >> 8));
                      *(ushort *)(pbVar11 + 0x12) =
                           (ushort)((uVar8 & 0xff) << 8) | (ushort)(uVar8 >> 8) & 0xff;
                      goto LAB_0005f95e;
                    }
                    if (3 < rtw_drv_log_level) {
                      printk("%s%sRTW: call skb_pull_and_merge() failed in PADI/R packet!\n",&_LC1,
                             &_LC1);
                    }
                    goto LAB_0005fa50;
                  }
                  pbVar12 = pbVar12 + CONCAT11(pbVar12[2],pbVar12[3]) + 4;
                } while ((int)pbVar12 - (int)(pbVar11 + 0x14) < (int)uVar13);
                uVar13 = 0;
              }
LAB_0005f95e:
              local_59 = 1;
              local_58 = 0x10;
              local_57 = (ushort)((uVar13 + 8 & 0xff) << 8) | (ushort)(uVar13 + 8 >> 8) & 0xff;
              local_55 = 0x8681;
              iVar15 = *(int *)(param_2 + 0xa8);
              local_53 = *(undefined4 *)(iVar15 + 6);
              local_4f = *(undefined2 *)(iVar15 + 10);
              __n = local_57 + 4;
              if ((*(int *)(param_2 + 0x58) == 0) &&
                 ((int)__n <= *(int *)(param_2 + 0xa0) - *(int *)(param_2 + 0x9c))) {
                skb_put(param_2,__n);
                __src = (void *)(iVar15 + 0x14);
                memmove((void *)((int)__src + __n),__src,
                        (*(ushort *)(iVar15 + 0x12) & 0xff) << 8 |
                        (uint)(*(ushort *)(iVar15 + 0x12) >> 8));
                uVar13 = ((*(ushort *)(iVar15 + 0x12) & 0xff) << 8 |
                         (uint)(*(ushort *)(iVar15 + 0x12) >> 8)) + __n;
                *(ushort *)(iVar15 + 0x12) =
                     (ushort)((uVar13 & 0xff) << 8) | (ushort)(uVar13 >> 8) & 0xff;
                memcpy(__src,&local_59,__n);
                if (3 < rtw_drv_log_level) {
                  puVar9 = &_LC10;
                  if (pbVar11[0xf] != 9) {
                    puVar9 = &_LC11;
                  }
                  printk("%s%sRTW: NAT25: Insert PPPoE, forward %s packet\n",&_LC1,&_LC1,puVar9);
                }
                uVar13 = 0;
              }
              else {
                if (3 < rtw_drv_log_level) {
                  printk("%s%sRTW: skb_tailroom() failed in add SID tag!\n",&_LC1,&_LC1);
                }
LAB_0005fa50:
                uVar13 = 0xffffffff;
              }
            }
          }
          else {
            uVar13 = 0xffffffff;
          }
        }
        else {
          if (3 < rtw_drv_log_level) {
            printk("%s%sRTW: NAT25: Insert PPPoE, insert session packet to %s\n",&_LC1,&_LC1,
                   *(undefined4 *)(param_2 + 0x14));
          }
          puVar14 = *(undefined4 **)(param_2 + 0xa8);
          __memzero(&local_31,0x11);
          local_31 = 5;
          local_30 = *(undefined2 *)(pbVar11 + 0x10);
          uVar10 = *puVar14;
          uStack_2e = (undefined2)uVar10;
          uStack_2c = (undefined2)((uint)uVar10 >> 0x10);
          uStack_2a = *(undefined2 *)(puVar14 + 1);
          FUN_0005f1e0(param_1,*(int *)(param_2 + 0xa8) + 6,&local_31);
          FUN_0005ef50(param_1);
          uVar13 = 0;
          if ((*(int *)(param_1 + 0x4850) == 0) && (uVar13 = 0, *(int *)(param_1 + 0x4820) != 0)) {
            iVar15 = memcmp((void *)(*(int *)(param_2 + 0xa8) + 6),(void *)(param_1 + 0x4824),6);
            if (iVar15 == 0) {
              *(undefined4 *)(param_1 + 0x4820) = 0;
              uVar13 = 0;
            }
            else {
              uVar13 = 0;
            }
          }
        }
      }
      else if (param_3 == 3) {
        bVar1 = pbVar11[0xf];
        if (bVar1 == 0x65 || bVar1 == 7) {
          if (*(int *)(param_1 + 0x4850) == 0) {
            if (*(int *)(param_1 + 0x4820) == 0) {
              if (rtw_drv_log_level < 4) {
                uVar13 = 0xffffffff;
              }
              else {
                printk("%s%sRTW: Discard PPPoE packet due to no connection in progresss!\n",&_LC1,
                       &_LC1);
                uVar13 = 0xffffffff;
              }
            }
            else {
              *(undefined4 *)pbVar11 = *(undefined4 *)(param_1 + 0x4824);
              *(undefined2 *)(pbVar11 + 4) = *(undefined2 *)(param_1 + 0x4828);
              *(undefined4 *)(param_1 + 0x4820) = 5;
              uVar13 = 0;
            }
          }
          else {
            uVar13 = (*(ushort *)(pbVar11 + 0x12) & 0xff) << 8 |
                     (uint)(*(ushort *)(pbVar11 + 0x12) >> 8);
            if (uVar13 != 0) {
              pbVar12 = pbVar11 + 0x14;
              do {
                bVar2 = pbVar12[2];
                bVar3 = pbVar12[3];
                uVar8 = (uint)CONCAT11(bVar2,bVar3);
                if (CONCAT11(*pbVar12,pbVar12[1]) == 0x110) {
                  if (pbVar12 != (byte *)0x0) {
                    if (uVar8 < 8) {
                      if (rtw_drv_log_level < 4) {
                        return 0xffffffff;
                      }
                      printk("%s%sRTW: Invalid PTT_RELAY_SID tag length [%d]!\n",&_LC1,&_LC1);
                      return 0xffffffff;
                    }
                    if ((ushort)(*(ushort *)(pbVar12 + 4) << 8 | *(ushort *)(pbVar12 + 4) >> 8) !=
                        0x8186) {
                      if (rtw_drv_log_level < 4) {
                        return 0xffffffff;
                      }
                      puVar9 = &_LC13;
                      if (bVar1 == 7) {
                        puVar9 = &_LC12;
                      }
                      printk("%s%sRTW: Can\'t find MAGIC_CODE in %s packet!\n",&_LC1,&_LC1,puVar9);
                      return 0xffffffff;
                    }
                    *(undefined4 *)pbVar11 = *(undefined4 *)(pbVar12 + 6);
                    *(undefined2 *)(pbVar11 + 4) = *(undefined2 *)(pbVar12 + 10);
                    if (uVar8 < 9) {
                      iVar15 = 0;
                    }
                    else {
                      iVar15 = 4;
                    }
                    iVar6 = FUN_0005f198(param_2,pbVar12 + iVar15,0xc - iVar15);
                    if (iVar6 < 0) {
                      if (rtw_drv_log_level < 4) {
                        return 0xffffffff;
                      }
                      printk("%s%sRTW: call skb_pull_and_merge() failed in PADO packet!\n",&_LC1,
                             &_LC1);
                      return 0xffffffff;
                    }
                    uVar13 = iVar15 + -0xc +
                             ((*(ushort *)(pbVar11 + 0x12) & 0xff) << 8 |
                             (uint)(*(ushort *)(pbVar11 + 0x12) >> 8));
                    *(ushort *)(pbVar11 + 0x12) =
                         (ushort)((uVar13 & 0xff) << 8) | (ushort)(uVar13 >> 8) & 0xff;
                    if (iVar15 != 0) {
                      uVar13 = (int)(short)CONCAT11(bVar2,bVar3) - 8;
                      *(ushort *)(pbVar12 + 2) =
                           (ushort)((uVar13 & 0xff) << 8) | (ushort)(uVar13 >> 8) & 0xff;
                    }
                    if (rtw_drv_log_level < 4) {
                      return 0;
                    }
                    puVar9 = &_LC12;
                    if (pbVar11[0xf] != 7) {
                      puVar9 = &_LC13;
                    }
                    printk("%s%sRTW: NAT25: Lookup PPPoE, forward %s Packet from %s\n",&_LC1,&_LC1,
                           puVar9,*(undefined4 *)(param_2 + 0x14));
                    return 0;
                  }
                  break;
                }
                pbVar12 = pbVar12 + uVar8 + 4;
              } while ((int)pbVar12 - (int)(pbVar11 + 0x14) < (int)uVar13);
            }
            if (rtw_drv_log_level < 4) {
              uVar13 = 0xffffffff;
            }
            else {
              printk("%s%sRTW: Fail to find PTT_RELAY_SID in FADO!\n",&_LC1,&_LC1);
              uVar13 = 0xffffffff;
            }
          }
        }
        else if (*(short *)(pbVar11 + 0x10) == 0) {
          uVar13 = 0xffffffff;
        }
        else {
          if (3 < rtw_drv_log_level) {
            printk("%s%sRTW: NAT25: Lookup PPPoE, lookup session packet from %s\n",&_LC1,&_LC1,
                   *(undefined4 *)(param_2 + 0x14));
          }
          iVar15 = *(int *)(param_2 + 0xa8);
          __memzero(&local_31,0x11);
          local_31 = 5;
          local_30 = *(undefined2 *)(pbVar11 + 0x10);
          uVar10 = *(undefined4 *)(iVar15 + 6);
          uStack_2e = (undefined2)uVar10;
          uStack_2c = (undefined2)((uint)uVar10 >> 0x10);
          uStack_2a = *(undefined2 *)(iVar15 + 10);
          FUN_0005ef74(param_1,param_2,&local_31);
          FUN_0005ef50(param_1);
          uVar13 = 0;
        }
      }
      else if (param_3 == 1) {
        uVar13 = (uint)(*(short *)(pbVar11 + 0x10) != 0);
      }
      else {
        uVar13 = 0xffffffff;
      }
    }
    else if (uVar4 == 0x8e88) {
      uVar13 = 0xffffffff;
      if (param_3 - 2U < 2) {
        uVar13 = 0;
      }
    }
    else if ((uVar4 & 0xfeff) == 0xaee2) {
      uVar13 = 0xffffffff;
      if (param_3 - 2U < 2) {
        uVar13 = 0;
      }
    }
    else if (uVar4 == 0xdd86) {
      if (*(int *)(param_2 + 0x54) - 0xeU < 0x29) {
        if (rtw_drv_log_level < 4) {
          uVar13 = 0xffffffff;
        }
        else {
          printk("%s%sRTW: NAT25: malformed IPv6 packet !\n",&_LC1,&_LC1);
          uVar13 = 0xffffffff;
        }
      }
      else if (param_3 == 2) {
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: NAT25: Insert IP, SA=%4x:%4x:%4x:%4x:%4x:%4x:%4x:%4x, DA=%4x:%4x:%4x:%4x:%4x:%4x:%4x:%4x\n"
                 ,&_LC1,&_LC1,*(undefined2 *)(pbVar11 + 0x16),*(undefined2 *)(pbVar11 + 0x18),
                 *(undefined2 *)(pbVar11 + 0x1a),*(undefined2 *)(pbVar11 + 0x1c),
                 *(undefined2 *)(pbVar11 + 0x1e),*(undefined2 *)(pbVar11 + 0x20),
                 *(undefined2 *)(pbVar11 + 0x22),*(undefined2 *)(pbVar11 + 0x24),
                 *(undefined2 *)(pbVar11 + 0x26),*(undefined2 *)(pbVar11 + 0x28),
                 *(undefined2 *)(pbVar11 + 0x2a),*(undefined2 *)(pbVar11 + 0x2c),
                 *(undefined2 *)(pbVar11 + 0x2e),*(undefined2 *)(pbVar11 + 0x30),
                 *(undefined2 *)(pbVar11 + 0x32),*(undefined2 *)(pbVar11 + 0x34));
        }
        pbVar12 = pbVar11 + 0x16;
        iVar15 = memcmp(pbVar12,&DAT_0011af50,0x10);
        uVar13 = 0;
        if (iVar15 != 0) {
          __memzero(&local_31,0x11);
          local_31 = 2;
          local_24 = *(undefined4 *)(pbVar11 + 0x22);
          local_30 = (undefined2)*(undefined4 *)pbVar12;
          uStack_2e = (undefined2)((uint)*(undefined4 *)pbVar12 >> 0x10);
          uStack_2c = (undefined2)*(undefined4 *)(pbVar11 + 0x1a);
          uStack_2a = (undefined2)((uint)*(undefined4 *)(pbVar11 + 0x1a) >> 0x10);
          uStack_28 = (undefined2)*(undefined4 *)(pbVar11 + 0x1e);
          uStack_26 = (undefined2)((uint)*(undefined4 *)(pbVar11 + 0x1e) >> 0x10);
          FUN_0005f1e0(param_1,*(int *)(param_2 + 0xa8) + 6,&local_31);
          FUN_0005ef50(param_1);
          if (pbVar11[0x14] == 0x3a) {
            uVar13 = *(uint *)(param_2 + 0x54);
            if (uVar13 < 0x3b) {
              uVar13 = 0;
            }
            else {
              iVar15 = *(int *)(param_2 + 0xa8);
              iVar6 = uVar13 - 0x36;
              puVar14 = (undefined4 *)(param_1 + 0x47c8);
              cVar5 = *(char *)(iVar15 + 0x36);
              if (cVar5 == -0x7b) {
                if (iVar6 < 8) {
                  return 0;
                }
                puVar7 = (undefined4 *)FUN_0005ef1c(iVar15 + 0x3e,uVar13 - 0x3e,1);
                if (puVar7 == (undefined4 *)0x0) {
                  return 0;
                }
                if (3 < rtw_drv_log_level) {
                  printk("%s%sRTW: Router Solicitation, replace MAC From: %02x:%02x:%02x:%02x:%02x:%02x, To: %02x:%02x:%02x:%02x:%02x:%02x\n"
                         ,&_LC1,&_LC1,*(undefined1 *)puVar7,*(undefined1 *)((int)puVar7 + 1),
                         *(undefined1 *)((int)puVar7 + 2),*(undefined1 *)((int)puVar7 + 3),
                         *(undefined1 *)(puVar7 + 1),*(undefined1 *)((int)puVar7 + 5),
                         *(undefined1 *)(param_1 + 0x47c8),*(undefined1 *)(param_1 + 0x47c9),
                         *(undefined1 *)(param_1 + 0x47ca),*(undefined1 *)(param_1 + 0x47cb),
                         *(undefined1 *)(param_1 + 0x47cc),*(undefined1 *)(param_1 + 0x47cd));
                }
                *puVar7 = *puVar14;
                *(undefined2 *)(puVar7 + 1) = *(undefined2 *)(param_1 + 0x47cc);
              }
              else if (cVar5 == -0x7a) {
                if (iVar6 < 0x10) {
                  return 0;
                }
                puVar7 = (undefined4 *)FUN_0005ef1c(iVar15 + 0x46,uVar13 - 0x46,1);
                if (puVar7 == (undefined4 *)0x0) {
                  return 0;
                }
                if (3 < rtw_drv_log_level) {
                  printk("%s%sRTW: Router Advertisement, replace MAC From: %02x:%02x:%02x:%02x:%02x:%02x, To: %02x:%02x:%02x:%02x:%02x:%02x\n"
                         ,&_LC1,&_LC1,*(undefined1 *)puVar7,*(undefined1 *)((int)puVar7 + 1),
                         *(undefined1 *)((int)puVar7 + 2),*(undefined1 *)((int)puVar7 + 3),
                         *(undefined1 *)(puVar7 + 1),*(undefined1 *)((int)puVar7 + 5),
                         *(undefined1 *)(param_1 + 0x47c8),*(undefined1 *)(param_1 + 0x47c9),
                         *(undefined1 *)(param_1 + 0x47ca),*(undefined1 *)(param_1 + 0x47cb),
                         *(undefined1 *)(param_1 + 0x47cc),*(undefined1 *)(param_1 + 0x47cd));
                }
                *puVar7 = *puVar14;
                *(undefined2 *)(puVar7 + 1) = *(undefined2 *)(param_1 + 0x47cc);
              }
              else if (cVar5 == -0x79) {
                if (iVar6 < 0x18) {
                  return 0;
                }
                puVar7 = (undefined4 *)FUN_0005ef1c(iVar15 + 0x4e,uVar13 - 0x4e,1);
                if (puVar7 == (undefined4 *)0x0) {
                  return 0;
                }
                if (3 < rtw_drv_log_level) {
                  printk("%s%sRTW: Neighbor Solicitation, replace MAC From: %02x:%02x:%02x:%02x:%02x:%02x, To: %02x:%02x:%02x:%02x:%02x:%02x\n"
                         ,&_LC1,&_LC1,*(undefined1 *)puVar7,*(undefined1 *)((int)puVar7 + 1),
                         *(undefined1 *)((int)puVar7 + 2),*(undefined1 *)((int)puVar7 + 3),
                         *(undefined1 *)(puVar7 + 1),*(undefined1 *)((int)puVar7 + 5),
                         *(undefined1 *)(param_1 + 0x47c8),*(undefined1 *)(param_1 + 0x47c9),
                         *(undefined1 *)(param_1 + 0x47ca),*(undefined1 *)(param_1 + 0x47cb),
                         *(undefined1 *)(param_1 + 0x47cc),*(undefined1 *)(param_1 + 0x47cd));
                }
                *puVar7 = *puVar14;
                *(undefined2 *)(puVar7 + 1) = *(undefined2 *)(param_1 + 0x47cc);
              }
              else if (cVar5 == -0x78) {
                if (iVar6 < 0x18) {
                  return 0;
                }
                puVar7 = (undefined4 *)FUN_0005ef1c(iVar15 + 0x4e,uVar13 - 0x4e,2,1);
                if (puVar7 == (undefined4 *)0x0) {
                  return 0;
                }
                if (3 < rtw_drv_log_level) {
                  printk("%s%sRTW: Neighbor Advertisement, replace MAC From: %02x:%02x:%02x:%02x:%02x:%02x, To: %02x:%02x:%02x:%02x:%02x:%02x\n"
                         ,&_LC1,&_LC1,*(undefined1 *)puVar7,*(undefined1 *)((int)puVar7 + 1),
                         *(undefined1 *)((int)puVar7 + 2),*(undefined1 *)((int)puVar7 + 3),
                         *(undefined1 *)(puVar7 + 1),*(undefined1 *)((int)puVar7 + 5),
                         *(undefined1 *)(param_1 + 0x47c8),*(undefined1 *)(param_1 + 0x47c9),
                         *(undefined1 *)(param_1 + 0x47ca),*(undefined1 *)(param_1 + 0x47cb),
                         *(undefined1 *)(param_1 + 0x47cc),*(undefined1 *)(param_1 + 0x47cd));
                }
                *puVar7 = *puVar14;
                *(undefined2 *)(puVar7 + 1) = *(undefined2 *)(param_1 + 0x47cc);
              }
              else {
                if ((iVar6 < 0x28) || (cVar5 != -0x77)) {
                  return 0;
                }
                puVar7 = (undefined4 *)FUN_0005ef1c(iVar15 + 0x5e,uVar13 - 0x5e,2,1);
                if (puVar7 == (undefined4 *)0x0) {
                  return 0;
                }
                if (3 < rtw_drv_log_level) {
                  printk("%s%sRTW: Redirect,  replace MAC From: %02x:%02x:%02x:%02x:%02x:%02x, To: %02x:%02x:%02x:%02x:%02x:%02x\n"
                         ,&_LC1,&_LC1,*(undefined1 *)puVar7,*(undefined1 *)((int)puVar7 + 1),
                         *(undefined1 *)((int)puVar7 + 2),*(undefined1 *)((int)puVar7 + 3),
                         *(undefined1 *)(puVar7 + 1),*(undefined1 *)((int)puVar7 + 5),
                         *(undefined1 *)(param_1 + 0x47c8),*(undefined1 *)(param_1 + 0x47c9),
                         *(undefined1 *)(param_1 + 0x47ca),*(undefined1 *)(param_1 + 0x47cb),
                         *(undefined1 *)(param_1 + 0x47cc),*(undefined1 *)(param_1 + 0x47cd));
                }
                *puVar7 = *puVar14;
                *(undefined2 *)(puVar7 + 1) = *(undefined2 *)(param_1 + 0x47cc);
              }
              iVar15 = *(int *)(param_2 + 0xa8);
              uVar13 = 0;
              *(undefined2 *)(iVar15 + 0x38) = 0;
              uVar4 = *(ushort *)(pbVar11 + 0x12);
              uVar10 = csum_partial(iVar15 + 0x36,(uint)uVar4,0);
              uVar8 = __csum_ipv6_magic(pbVar12,pbVar11 + 0x26,
                                        (uint)uVar4 << 0x18 | (uint)(uVar4 >> 8) << 0x10,0x3a000000,
                                        uVar10);
              *(ushort *)(iVar15 + 0x38) =
                   ~(ushort)(uVar8 + (uVar8 >> 0x10 | uVar8 << 0x10) >> 0x10);
            }
          }
          else {
            uVar13 = 0;
          }
        }
      }
      else if (param_3 == 3) {
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: NAT25: Lookup IP, SA=%4x:%4x:%4x:%4x:%4x:%4x:%4x:%4x, DA=%4x:%4x:%4x:%4x:%4x:%4x:%4x:%4x\n"
                 ,&_LC1,&_LC1,*(undefined2 *)(pbVar11 + 0x16),*(undefined2 *)(pbVar11 + 0x18),
                 *(undefined2 *)(pbVar11 + 0x1a),*(undefined2 *)(pbVar11 + 0x1c),
                 *(undefined2 *)(pbVar11 + 0x1e),*(undefined2 *)(pbVar11 + 0x20),
                 *(undefined2 *)(pbVar11 + 0x22),*(undefined2 *)(pbVar11 + 0x24),
                 *(undefined2 *)(pbVar11 + 0x26),*(undefined2 *)(pbVar11 + 0x28),
                 *(undefined2 *)(pbVar11 + 0x2a),*(undefined2 *)(pbVar11 + 0x2c),
                 *(undefined2 *)(pbVar11 + 0x2e),*(undefined2 *)(pbVar11 + 0x30),
                 *(undefined2 *)(pbVar11 + 0x32),*(undefined2 *)(pbVar11 + 0x34));
        }
        __memzero(&local_31,0x11);
        local_31 = 2;
        local_24 = *(undefined4 *)(pbVar11 + 0x32);
        local_30 = (undefined2)*(undefined4 *)(pbVar11 + 0x26);
        uStack_2e = (undefined2)((uint)*(undefined4 *)(pbVar11 + 0x26) >> 0x10);
        uStack_2c = (undefined2)*(undefined4 *)(pbVar11 + 0x2a);
        uStack_2a = (undefined2)((uint)*(undefined4 *)(pbVar11 + 0x2a) >> 0x10);
        uStack_28 = (undefined2)*(undefined4 *)(pbVar11 + 0x2e);
        uStack_26 = (undefined2)((uint)*(undefined4 *)(pbVar11 + 0x2e) >> 0x10);
        FUN_0005ef74(param_1,param_2,&local_31);
        uVar13 = 0;
      }
      else if (param_3 == 1) {
        uVar13 = (int)((*pbVar11 ^ 1) << 0x1f) >> 0x1f;
      }
      else {
        uVar13 = 0xffffffff;
      }
    }
    else {
      uVar13 = 0xffffffff;
    }
  }
  else {
    uVar13 = 0xffffffff;
  }
  return uVar13;
}
