// 功能：TCP 接收数据主逻辑：判断按序/乱序、处理窗口外数据、插入 rbtree、合并 skb、处理 FIN 与 DSACK，更新窗口与内存统计。
// 名称：tcp_data_queue
// 地址：0xc0664a8c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0664e4c) */

void tcp_data_queue(int param_1,int *param_2)

{
  code *pcVar1;
  byte bVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int *piVar16;
  undefined1 auStack_40 [4];
  int *piStack_3c;
  undefined *puStack_38;
  undefined *puStack_34;
  undefined1 uStack_2a;
  undefined1 auStack_29 [5];

  uStack_2a = 0;
  if (param_2[6] == param_2[7]) {
    __kfree_skb(param_2);
    return;
  }
  uVar4 = param_2[0x12];
  if (uVar4 != 0) {
    if (-1 < (int)(uVar4 << 0x1f)) {
      dst_release(uVar4 & 0xfffffffe);
    }
    param_2[0x12] = 0;
  }
  iVar5 = param_2[0x29] + (uint)*(ushort *)((int)param_2 + 0x96);
  uVar13 = (uint)(*(byte *)(iVar5 + 0xc) >> 4);
  uVar4 = param_2[0x15] + uVar13 * -4;
  param_2[0x15] = uVar4;
  if (uVar4 < (uint)param_2[0x16]) goto LAB_c0665046;
  param_2[0x2a] = uVar13 * 4 + param_2[0x2a];
  iVar14 = *(int *)(param_1 + 0x378);
  if (*(char *)(iVar5 + 0xd) < '\0') {
    *(byte *)(param_1 + 0x44a) = *(byte *)(param_1 + 0x44a) & 0xfb;
  }
  *(byte *)(param_1 + 0x464) = *(byte *)(param_1 + 0x464) & 0xfb;
  iVar5 = param_2[6];
  if (iVar5 == iVar14) {
    uVar4 = *(uint *)(param_1 + 0x4b8);
    if (0 < (int)((*(int *)(param_1 + 0x380) + uVar4) - iVar5)) {
      if ((((*(undefined4 **)(param_1 + 0x3c8) ==
             *(undefined4 **)(((uint)auStack_40 & 0xffffe000) + 0xc)) &&
           (iVar5 == *(int *)(param_1 + 0x37c))) && (uVar4 = *(uint *)(param_1 + 0x3d4), uVar4 != 0)
          ) && ((*(int *)(param_1 + 0x70) != 0 && (*(short *)(param_1 + 0x448) == 0)))) {
        uVar13 = param_2[0x15];
        **(undefined4 **)(param_1 + 0x3c8) = 0;
        if (uVar4 <= uVar13) {
          uVar13 = uVar4;
        }
        iVar5 = skb_copy_datagram_iter(param_2,0,*(int *)(param_1 + 0x3cc) + 8,uVar13);
        if (iVar5 != 0) goto LAB_c0664b6a;
        *(uint *)(param_1 + 0x3d4) = *(int *)(param_1 + 0x3d4) - uVar13;
        *(uint *)(param_1 + 0x37c) = *(int *)(param_1 + 0x37c) + uVar13;
        uVar4 = param_2[0x15];
        tcp_rcv_space_adjust(param_1);
        if (uVar4 == uVar13) {
          piVar6 = (int *)0x1;
          goto LAB_c0664b96;
        }
      }
      else {
LAB_c0664b6a:
        if (*(int *)(param_1 + 0x84) == 0) {
          sk_forced_mem_schedule(param_1,param_2[0x2b]);
        }
        else {
          iVar5 = tcp_try_rmem_schedule(param_1,param_2,param_2[0x2b]);
          if (iVar5 != 0) goto LAB_c0664cb0;
        }
      }
      piVar6 = (int *)tcp_queue_rcv(param_1,param_2,0,&uStack_2a);
LAB_c0664b96:
      uVar13 = *(uint *)(param_1 + 0x368);
      uVar4 = param_2[7] - *(int *)(param_1 + 0x378);
      *(int *)(param_1 + 0x378) = param_2[7];
      *(uint *)(param_1 + 0x368) = uVar13 + uVar4;
      *(uint *)(param_1 + 0x36c) = *(int *)(param_1 + 0x36c) + (uint)CARRY4(uVar13,uVar4);
      if (param_2[0x15] != 0) {
        tcp_event_data_recv(param_1,param_2);
      }
      if ((int)((uint)*(byte *)(param_2 + 9) << 0x1f) < 0) {
        tcp_fin(param_1);
      }
      if (*(int *)(param_1 + 0x4dc) != 0) {
        uVar4 = *(uint *)(param_1 + 0x378);
        puVar7 = (undefined4 *)rb_first(param_1 + 0x4dc);
        if (puVar7 != (undefined4 *)0x0) {
          puStack_38 = &DAT_c0786dc0;
          puStack_34 = &DAT_c0786d9c;
          piStack_3c = piVar6;
          while (iVar5 = puVar7[6], -1 < *(int *)(param_1 + 0x378) - iVar5) {
            uVar13 = uVar4;
            if ((int)(iVar5 - uVar4) < 0) {
              uVar13 = puVar7[7] & (int)(puVar7[7] - uVar4) >> 0x20;
              tcp_dsack_extend(param_1,iVar5,uVar4);
            }
            puVar8 = (undefined4 *)rb_next(puVar7);
            rb_erase(puVar7,param_1 + 0x4dc);
            if (*(int *)(param_1 + 0x378) - puVar7[7] < 0) {
              if ((param_1 != 0) && (*(int *)(param_1 + 0x50) << 0x15 < 0)) {
                printk(puStack_38,*(int *)(param_1 + 0x378),puVar7[6]);
              }
              piVar6 = *(int **)(param_1 + 0x80);
              if (piVar6 == (int *)0x0 || (int *)(param_1 + 0x7c) == piVar6) {
LAB_c0664e8a:
                iVar14 = puVar7[7];
                iVar5 = *(int *)(param_1 + 0x378);
                *(int *)(param_1 + 0x378) = iVar14;
                uVar4 = iVar14 - iVar5;
                uVar10 = *(uint *)(param_1 + 0x368);
                *(uint *)(param_1 + 0x368) = uVar10 + uVar4;
                *(uint *)(param_1 + 0x36c) = *(int *)(param_1 + 0x36c) + (uint)CARRY4(uVar10,uVar4);
                bVar2 = *(byte *)(puVar7 + 9);
                *puVar7 = (int *)(param_1 + 0x7c);
                puVar7[1] = piVar6;
                *piVar6 = (int)puVar7;
                *(undefined4 **)(param_1 + 0x80) = puVar7;
                *(int *)(param_1 + 0x84) = *(int *)(param_1 + 0x84) + 1;
                piVar6 = piStack_3c;
              }
              else {
                iVar5 = tcp_try_coalesce(param_1,piVar6,puVar7,auStack_29);
                if (iVar5 == 0) {
                  piVar6 = *(int **)(param_1 + 0x80);
                  goto LAB_c0664e8a;
                }
                iVar14 = puVar7[7];
                iVar5 = *(int *)(param_1 + 0x378);
                *(int *)(param_1 + 0x378) = iVar14;
                uVar4 = iVar14 - iVar5;
                uVar10 = *(uint *)(param_1 + 0x368);
                *(uint *)(param_1 + 0x368) = uVar10 + uVar4;
                *(uint *)(param_1 + 0x36c) = *(int *)(param_1 + 0x36c) + (uint)CARRY4(uVar10,uVar4);
                bVar2 = *(byte *)(puVar7 + 9);
                kfree_skb_partial(puVar7,auStack_29[0]);
                piVar6 = piStack_3c;
              }
              piStack_3c = piVar6;
              if ((bVar2 & 1) != 0) {
                tcp_fin(param_1);
                goto LAB_c0665030;
              }
            }
            else {
              if ((param_1 != 0) && (*(int *)(param_1 + 0x50) << 0x15 < 0)) {
                printk(puStack_34);
              }
              tcp_drop(param_1,puVar7);
            }
            if (puVar8 == (undefined4 *)0x0) break;
            puVar7 = puVar8;
            uVar4 = uVar13;
          }
          piVar6 = piStack_3c;
        }
LAB_c0665030:
        if (*(int *)(param_1 + 0x4dc) == 0) {
          *(undefined1 *)(param_1 + 0x2de) = 0;
        }
      }
      uVar4 = (uint)*(byte *)(param_1 + 0x466);
      if (uVar4 != 0) {
        if (*(int *)(param_1 + 0x4dc) == 0) {
          *(undefined1 *)(param_1 + 0x466) = 0;
        }
        else {
          piVar16 = (int *)(param_1 + 0x4ec);
          iVar5 = 0;
          do {
            if (*(int *)(param_1 + 0x378) - *piVar16 < 0) {
              iVar5 = iVar5 + 1;
              piVar16 = piVar16 + 2;
            }
            else {
              if (*(int *)(param_1 + 0x378) - piVar16[1] < 0) {
                warn_slowpath_null("net/ipv4/tcp_input.c",0x10f9);
              }
              if (iVar5 + 1 < (int)uVar4) {
                iVar14 = param_1 + iVar5 * 8;
                do {
                  iVar9 = iVar14 + 8;
                  *(undefined4 *)(iVar14 + 0x4ec) = *(undefined4 *)(iVar14 + 0x4f4);
                  *(undefined4 *)(iVar14 + 0x4f0) = *(undefined4 *)(iVar14 + 0x4f8);
                  iVar14 = iVar9;
                } while (param_1 + -8 + uVar4 * 8 != iVar9);
              }
              uVar4 = uVar4 - 1;
            }
          } while (iVar5 < (int)uVar4);
          *(char *)(param_1 + 0x466) = (char)uVar4;
        }
      }
      if ((((*(int *)(param_1 + 0x4dc) == 0) && (*(int *)(param_1 + 0x4b8) != 0)) &&
          (*(int *)(param_1 + 0x88) < *(int *)(param_1 + 0xac))) &&
         (*(short *)(param_1 + 0x448) == 0)) {
        uVar4 = *(uint *)(param_1 + 0x3dc) >> (*(byte *)(param_1 + 0x465) & 0xf);
        *(uint *)(param_1 + 0x364) =
             uVar4 << 0x18 | ((uVar4 & 0xff00) >> 8) << 0x10 |
             ((uVar4 & 0xff0000 | 0x100000) >> 0x10) << 8 |
             (uVar4 | (uint)*(ushort *)(param_1 + 0x360) << 0x1a) >> 0x18;
      }
      if ((int)piVar6 < 1) {
        iVar5 = *(int *)(param_1 + 0x50);
      }
      else {
        kfree_skb_partial(param_2,uStack_2a);
        iVar5 = *(int *)(param_1 + 0x50);
      }
      if (iVar5 << 0x1f < 0) {
        return;
      }
      (**(code **)(param_1 + 0x1a8))(param_1);
      return;
    }
  }
  else if (iVar14 - param_2[7] < 0) {
    uVar4 = *(uint *)(param_1 + 0x4b8);
    iVar15 = iVar5 - iVar14;
    iVar9 = (*(int *)(param_1 + 0x380) + uVar4) - iVar14;
    if (iVar9 < 0) {
      iVar9 = iVar15;
    }
    else {
      iVar9 = iVar15 - iVar9;
    }
    if (iVar9 < 0) {
      if (-1 < iVar15) {
        if ((int)((uint)*(byte *)(param_1 + 0x44a) << 0x1f) < 0) {
          __tcp_ecn_check_ce(param_1,param_2);
        }
        iVar5 = tcp_try_rmem_schedule(param_1,param_2,param_2[0x2b]);
        if (iVar5 != 0) {
          disableIRQinterrupts();
          iRam00000158 = iRam00000158 + 1;
          goto LAB_c0664cb0;
        }
        *(undefined4 *)(param_1 + 0x364) = 0;
        *(byte *)(param_1 + 0x2dc) = *(byte *)(param_1 + 0x2dc) | 1;
        disableIRQinterrupts();
        iRam00000154 = iRam00000154 + 1;
        iVar5 = param_2[6];
        iVar14 = param_2[7];
        if ((param_1 != 0) && (*(int *)(param_1 + 0x50) << 0x15 < 0)) {
          printk(&DAT_c0786e18,*(undefined4 *)(param_1 + 0x378),iVar5,iVar14);
        }
        piVar6 = (int *)(param_1 + 0x4dc);
        if (*(int *)(param_1 + 0x4dc) == 0) {
          if (*(byte *)(param_1 + 0x464) >> 4 != 0) {
            *(int *)(param_1 + 0x4ec) = iVar5;
            *(int *)(param_1 + 0x4f0) = iVar14;
            *(undefined1 *)(param_1 + 0x466) = 1;
          }
          *param_2 = 0;
          param_2[1] = 0;
          param_2[2] = 0;
          *(int **)(param_1 + 0x4dc) = param_2;
          rb_insert_color(param_2,piVar6);
          *(int **)(param_1 + 0x4e0) = param_2;
        }
        else {
          iVar9 = tcp_ooo_try_coalesce(param_1,*(undefined4 *)(param_1 + 0x4e0),param_2,auStack_29);
          if (iVar9 == 0) {
            iVar9 = *(int *)(param_1 + 0x4e0);
            if (iVar5 - *(int *)(iVar9 + 0x1c) < 0) {
              iVar9 = *(int *)(param_1 + 0x4dc);
              if (iVar9 == 0) {
                piVar16 = piVar6;
              }
              else {
                piStack_3c = piVar6;
                while( true ) {
                  piVar6 = piStack_3c;
                  if (iVar5 - *(int *)(iVar9 + 0x18) < 0) {
                    piVar16 = (int *)(iVar9 + 8);
                  }
                  else {
                    if (iVar5 - *(int *)(iVar9 + 0x1c) < 0) {
                      if (-1 < *(int *)(iVar9 + 0x1c) - iVar14) {
                        disableIRQinterrupts();
                        iRam0000015c = iRam0000015c + 1;
                        tcp_drop(param_1,param_2);
                        if (*(byte *)(param_1 + 0x464) >> 4 == 0) {
                          return;
                        }
                        tcp_dsack_set_part_0(param_1,iVar5,iVar14);
                        bVar2 = *(byte *)(param_1 + 0x464);
                        goto joined_r0xc0665376;
                      }
                      if (-1 < *(int *)(iVar9 + 0x18) - iVar5) {
                        rb_replace_node(iVar9,param_2,piStack_3c);
                        goto LAB_c06651aa;
                      }
                      if (*(byte *)(param_1 + 0x464) >> 4 != 0) {
                        tcp_dsack_set_part_0(param_1,iVar5);
                      }
                    }
                    else {
                      iVar15 = tcp_ooo_try_coalesce(param_1,iVar9,param_2,auStack_29);
                      if (iVar15 != 0) goto LAB_c0665104;
                    }
                    piVar16 = (int *)(iVar9 + 4);
                  }
                  if (*piVar16 == 0) break;
                  iVar9 = *piVar16;
                }
                piVar6 = piStack_3c;
              }
            }
            else {
              piVar16 = (int *)(iVar9 + 4);
            }
            *param_2 = iVar9;
            param_2[1] = 0;
            param_2[2] = 0;
            *piVar16 = (int)param_2;
            rb_insert_color(param_2,piVar6);
            while (iVar9 = rb_next(param_2), iVar9 != 0) {
              if (-1 < *(int *)(iVar9 + 0x18) - iVar14) goto LAB_c06651e4;
              if (iVar14 - *(int *)(iVar9 + 0x1c) < 0) {
                tcp_dsack_extend(param_1,*(int *)(iVar9 + 0x18),iVar14);
                goto LAB_c06651e4;
              }
              rb_erase(iVar9,piVar6);
LAB_c06651aa:
              tcp_dsack_extend(param_1,*(undefined4 *)(iVar9 + 0x18),*(undefined4 *)(iVar9 + 0x1c));
              disableIRQinterrupts();
              iRam0000015c = iRam0000015c + 1;
              tcp_drop(param_1,iVar9);
            }
            *(int **)(param_1 + 0x4e0) = param_2;
LAB_c06651e4:
            if (*(byte *)(param_1 + 0x464) >> 4 == 0) goto LAB_c0664f6a;
          }
          else {
LAB_c0665104:
            tcp_grow_window(param_1,param_2);
            kfree_skb_partial(param_2,auStack_29[0]);
            bVar2 = *(byte *)(param_1 + 0x464);
joined_r0xc0665376:
            if (bVar2 >> 4 == 0) {
              return;
            }
            param_2 = (int *)0x0;
          }
          piVar6 = (int *)(param_1 + 0x4ec);
          uVar4 = (uint)*(byte *)(param_1 + 0x466);
          if (uVar4 != 0) {
            iVar9 = *(int *)(param_1 + 0x4f0);
            iVar15 = iVar9 - iVar5;
            piVar16 = piVar6;
            uVar13 = 0;
joined_r0xc066513a:
            if ((-1 < iVar15) && (-1 < iVar14 - *piVar16)) {
              if (iVar5 - *piVar16 < 0) {
                *piVar16 = iVar5;
              }
              if (iVar9 - iVar14 < 0) {
                piVar16[1] = iVar14;
              }
              if (uVar13 != 0) {
                iVar14 = *piVar16;
                iVar5 = piVar16[1];
                piVar12 = piVar16;
                do {
                  piVar11 = piVar12 + -2;
                  iVar9 = *piVar11;
                  iVar15 = piVar12[-1];
                  piVar12[-2] = iVar14;
                  piVar12[-1] = iVar5;
                  *piVar12 = iVar9;
                  piVar12[1] = iVar15;
                  piVar12 = piVar11;
                } while (piVar11 != piVar16 + uVar13 * -2);
              }
              if (uVar4 != 1) {
                uVar4 = (uint)*(byte *)(param_1 + 0x466);
                if (1 < uVar4) {
                  iVar5 = 1;
                  piVar16 = (int *)(param_1 + 0x4f4);
                  do {
                    iVar14 = *piVar16;
                    if (*(int *)(param_1 + 0x4f0) - iVar14 < 0) {
LAB_c0665290:
                      iVar5 = iVar5 + 1;
                      piVar16 = piVar16 + 2;
                    }
                    else {
                      iVar9 = piVar16[1];
                      if (iVar9 - *(int *)(param_1 + 0x4ec) < 0) goto LAB_c0665290;
                      if (iVar14 - *(int *)(param_1 + 0x4ec) < 0) {
                        *(int *)(param_1 + 0x4ec) = iVar14;
                      }
                      if (*(int *)(param_1 + 0x4f0) - iVar9 < 0) {
                        *(int *)(param_1 + 0x4f0) = iVar9;
                      }
                      *(char *)(param_1 + 0x466) = (char)(uVar4 - 1);
                      if ((int)(uVar4 - 1 & 0xff) <= iVar5) break;
                      iVar14 = iVar5;
                      do {
                        iVar15 = iVar14 + 1;
                        piVar12 = (int *)(param_1 + 0x4f4) + iVar14 * 2;
                        iVar9 = piVar12[1];
                        piVar6[iVar14 * 2] = *piVar12;
                        (piVar6 + iVar14 * 2)[1] = iVar9;
                        uVar4 = (uint)*(byte *)(param_1 + 0x466);
                        iVar14 = iVar15;
                      } while (iVar15 < (int)uVar4);
                    }
                  } while (iVar5 < (int)uVar4);
                }
              }
              goto LAB_c0664f6a;
            }
            uVar10 = uVar13 + 1;
            if (uVar4 != uVar10) goto code_r0xc0665154;
            piVar12 = piVar16 + 2;
            if (3 < (int)uVar10) {
              *(char *)(param_1 + 0x466) = (char)uVar13;
              piVar12 = piVar16;
              uVar10 = uVar13;
            }
            piVar6 = piVar12 + uVar10 * -2;
            do {
              piVar16 = piVar12 + -2;
              *piVar12 = *piVar16;
              piVar12[1] = piVar12[-1];
              piVar12 = piVar16;
            } while (piVar16 != piVar6);
          }
          *piVar6 = iVar5;
          piVar6[1] = iVar14;
          *(char *)(param_1 + 0x466) = *(char *)(param_1 + 0x466) + '\x01';
        }
LAB_c0664f6a:
        if (param_2 == (int *)0x0) {
          return;
        }
        tcp_grow_window(param_1,param_2);
        if ((code *)param_2[0x13] == (code *)0x0) {
          if (param_2[4] != 0) {
LAB_c0665046:
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(2,0xc0665046);
            (*pcVar1)();
          }
        }
        else {
          (*(code *)param_2[0x13])(param_2);
        }
        piVar6 = (int *)(param_1 + 0x88);
        param_2[4] = param_1;
        HintPreloadData(piVar6);
        param_2[0x13] = -0x3f9e7cf3;
        do {
          ExclusiveAccess(piVar6);
          bVar3 = (bool)hasExclusiveAccess(piVar6);
        } while (!bVar3);
        *piVar6 = *piVar6 + param_2[0x2b];
        if (*(int *)(*(int *)(param_1 + 0x20) + 0x5c) == 0) {
          return;
        }
        *(int *)(param_1 + 0x98) = *(int *)(param_1 + 0x98) - param_2[0x2b];
        return;
      }
      if ((param_1 != 0) && (*(int *)(param_1 + 0x50) << 0x15 < 0)) {
        printk(&DAT_c0786dec,iVar14,iVar5);
        iVar5 = param_2[6];
        iVar14 = *(int *)(param_1 + 0x378);
      }
      if (*(byte *)(param_1 + 0x464) >> 4 != 0) {
        tcp_dsack_set_part_0(param_1,iVar5,iVar14);
        iVar14 = *(int *)(param_1 + 0x378);
      }
      uVar4 = *(uint *)(param_1 + 0x4b8);
      if (0 < (int)((*(int *)(param_1 + 0x380) + uVar4) - iVar14)) goto LAB_c0664b6a;
    }
  }
  else {
    disableIRQinterrupts();
    iRam0000004c = iRam0000004c + 1;
    if (*(byte *)(param_1 + 0x464) >> 4 != 0) {
      tcp_dsack_set_part_0(param_1,param_2[6],param_2[7]);
    }
    uVar4 = *(uint *)(param_1 + 0x4b8);
  }
  if (uVar4 < (uint)*(ushort *)(param_1 + 0x2ee) << 1) {
    uVar4 = 2;
  }
  else {
    uVar4 = __udivsi3(uVar4,(uint)*(ushort *)(param_1 + 0x2ee) << 1);
    if (0xf < uVar4) {
      uVar4 = 0x10;
    }
  }
  *(undefined1 *)(param_1 + 0x2de) = 0;
  if (*(byte *)(param_1 + 0x2dd) < uVar4) {
    *(char *)(param_1 + 0x2dd) = (char)uVar4;
  }
  *(undefined4 *)(param_1 + 0x2e0) = 4;
  *(byte *)(param_1 + 0x2dc) = *(byte *)(param_1 + 0x2dc) | 1;
LAB_c0664cb0:
  tcp_drop(param_1,param_2);
  return;
code_r0xc0665154:
  iVar9 = piVar16[3];
  iVar15 = iVar9 - iVar5;
  piVar16 = piVar16 + 2;
  uVar13 = uVar10;
  goto joined_r0xc066513a;
}
