// 功能：open(2) 的路径打开主流程：分配 struct file 并设置 flags，按 LOOKUP_OPEN/LOOKUP_CREAT 走 path_lookupat 或 path_init+link_path_walk；处理 O_CREAT 的最后组件创建、may_open、vfs_open/finish_open、O_DIRECT 检查，失败时 fput/清理 nameidata。
// 名称：path_openat
// 地址：0xc049b08c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc049bbe8) */
/* WARNING: Removing unreachable block (ram,0xc049bbfc) */
/* WARNING: Removing unreachable block (ram,0xc049bc0a) */
/* WARNING: Type propagation algorithm not settling */

uint * path_openat(uint *param_1,uint *param_2,uint param_3)

{
  bool bVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  undefined4 *******pppppppuVar5;
  int iVar6;
  bool bVar7;
  ushort *puVar8;
  uint uVar9;
  undefined4 ******ppppppuVar10;
  int iVar11;
  int *piVar12;
  code *pcVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uStack_88;
  uint *puStack_84;
  uint uStack_7c;
  uint uStack_78;
  uint uStack_74;
  uint uStack_70;
  int iStack_6c;
  uint uStack_68;
  uint uStack_64;
  uint uStack_60;
  uint uStack_5c;
  uint *puStack_58;
  uint uStack_54;
  undefined4 *******pppppppuStack_50;
  uint *puStack_4c;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint *puStack_34;
  undefined4 *******pppppppuStack_30;
  undefined4 *******pppppppuStack_2c;

  uStack_44 = 0;
  uStack_68 = param_3;
  puVar2 = (uint *)get_empty_filp();
  if ((uint *)0xfffff000 < puVar2) {
    return puVar2;
  }
  uVar9 = *param_2;
  puVar2[7] = uVar9;
  if ((int)(uVar9 << 9) < 0) {
    puVar3 = (uint *)path_lookupat(param_1,uStack_68 | 2,&pppppppuStack_30);
    if (puVar3 == (uint *)0x0) {
      puVar3 = (uint *)mnt_want_write(pppppppuStack_30);
      if (puVar3 == (uint *)0x0) {
        ppppppuVar10 = pppppppuStack_2c[10];
        puVar3 = (uint *)inode_permission(ppppppuVar10,3);
        if ((puVar3 == (uint *)0x0) &&
           (puVar3 = (uint *)0xffffffa1, ppppppuVar10[6][0x13] != (undefined4 ****)0x0)) {
          pppppppuVar5 = (undefined4 *******)d_alloc(pppppppuStack_2c,&DAT_c06d2b80);
          if (pppppppuVar5 == (undefined4 *******)0x0) {
            puVar3 = (uint *)&DAT_fffffff4;
          }
          else {
            dput(pppppppuStack_2c);
            pppppppuStack_2c = pppppppuVar5;
            puVar3 = (uint *)(*(code *)ppppppuVar10[6][0x13])
                                       (ppppppuVar10,pppppppuVar5,(short)param_2[1]);
            if ((puVar3 == (uint *)0x0) &&
               (puVar3 = (uint *)may_open(&pppppppuStack_30,0,*param_2), puVar3 == (uint *)0x0)) {
              puVar2[2] = (uint)pppppppuStack_30;
              puVar3 = (uint *)finish_open(puVar2,pppppppuVar5,0,&uStack_44);
              if (puVar3 == (uint *)0x0) {
                puVar3 = (uint *)open_check_o_direct(puVar2);
                if (puVar3 == (uint *)0x0) {
                  if (-1 < (int)(*param_2 << 0x18)) {
                    *(uint *)(puVar2[4] + 0x60) = *(uint *)(puVar2[4] + 0x60) | 0x400;
                  }
                }
                else {
                  fput(puVar2);
                }
              }
            }
          }
        }
        mnt_drop_write(pppppppuStack_30);
      }
      dput(pppppppuStack_2c);
      mntput(pppppppuStack_30);
    }
    goto LAB_c049b22e;
  }
  if (-1 < (int)(uVar9 << 10)) {
    puVar3 = (uint *)path_init(param_1,uStack_68);
    if ((uint *)0xfffff000 < puVar3) {
      put_filp(puVar2);
      return puVar3;
    }
    uStack_5c = (uint)&uStack_88 & 0xffffe000;
    while (puVar3 = (uint *)link_path_walk(puVar3,param_1), puVar3 == (uint *)0x0) {
      uVar9 = param_1[9];
      uVar14 = *param_2;
      iStack_6c = *(int *)((ushort *)param_1[8] + 2);
      uStack_70 = (uint)*(ushort *)param_1[8];
      uStack_7c = param_2[2];
      uStack_78 = param_1[1];
      param_1[9] = uVar9 & 0xffffffef;
      uStack_74 = uVar14 & 0x200;
      uVar9 = uVar9 & 0xffffffef | param_2[3];
      param_1[9] = uVar9;
      if (param_1[0xc] == 0) {
        uVar16 = uVar14 & 0x40;
        if (uVar16 == 0) {
          if (*(char *)(param_1[4] + param_1[3]) != '\0') {
            param_1[9] = uVar9 | 3;
          }
          puVar3 = (uint *)lookup_fast(param_1,&uStack_38,&uStack_3c,&uStack_40);
          if (0 < (int)puVar3) {
LAB_c049b294:
            if (param_1[0xd] == 0) {
LAB_c049b2ec:
              uVar9 = param_1[9];
              uVar16 = ~uVar9 & 1;
              if ((*puStack_34 & 0x700000) != 0x600000) {
                uVar16 = 1;
              }
              if (uVar16 == 0) {
                if ((int)(uVar9 << 0x19) < 0) goto LAB_c049b94a;
LAB_c049b734:
                puVar3 = (uint *)pick_link(param_1,&uStack_38,uStack_3c);
                if (puVar3 != (uint *)0x0) goto LAB_c049b20a;
                uVar9 = param_1[9];
              }
              if ((-1 < (int)(uVar9 << 0x19)) && (dput(param_1[1]), *param_1 != uStack_38)) {
                mntput();
              }
            }
            else {
              uVar9 = param_1[0xd] - 1;
              uVar16 = param_1[0xf];
              iVar11 = uVar9 * 0x18;
              param_1[0xd] = uVar9;
              iVar6 = uVar16 + iVar11;
              if (*(code **)(iVar6 + 8) != (code *)0x0) {
                (**(code **)(iVar6 + 8))(*(undefined4 *)(iVar6 + 0xc));
              }
              if (-1 < (int)(param_1[9] << 0x19)) {
                dput(*(undefined4 *)(iVar6 + 4));
                mntput(*(undefined4 *)(uVar16 + iVar11));
                goto LAB_c049b2ec;
              }
              uVar9 = ~param_1[9] & 1;
              if ((*puStack_34 & 0x700000) != 0x600000) {
                uVar9 = 1;
              }
              if (uVar9 == 0) {
LAB_c049b94a:
                if (puStack_34[1] != uStack_40) {
                  terminate_walk(param_1);
                  if ((int)(uStack_44 << 0x1e) < 0) {
                    return (uint *)&DAT_fffffff6;
                  }
                  put_filp(puVar2);
                  return (uint *)&DAT_fffffff6;
                }
                goto LAB_c049b734;
              }
            }
            *param_1 = uStack_38;
            param_1[1] = (uint)puStack_34;
            param_1[8] = uStack_3c;
            param_1[10] = uStack_40;
            goto LAB_c049b124;
          }
          if (puVar3 == (uint *)0x0) {
            uVar9 = *(uint *)(uStack_78 + 0x28);
            if ((param_1[8] != uVar9) || ((int)(param_1[9] << 0x19) < 0)) goto LAB_c049b6ae;
            uVar15 = 0;
            if ((uVar14 & 0x243) != 0) {
              iVar11 = mnt_want_write(*param_1);
              uVar15 = (uint)(iVar11 == 0);
              uVar9 = *(uint *)(uStack_78 + 0x28);
            }
            uStack_60 = uVar15;
            pppppppuStack_50 = &pppppppuStack_30;
            down_read(uVar9 + 100);
            uStack_64 = *param_2;
            puVar3 = (uint *)param_1[1];
            uStack_54 = (uint)(ushort)param_2[1];
            uVar9 = puVar3[10];
            if (-1 < *(int *)(uVar9 + 0xc) << 0x1b) goto LAB_c049b39c;
            puVar3 = (uint *)0xfffffffe;
            iVar11 = *(int *)(uStack_78 + 0x28) + 100;
            uVar15 = uStack_60;
            pppppppuStack_30 = &pppppppuStack_30;
            pppppppuStack_2c = &pppppppuStack_30;
LAB_c049b710:
            up_read(iVar11);
LAB_c049b932:
            if (-1 < (int)(uStack_44 << 0x1e)) goto LAB_c049b1f2;
            goto LAB_c049b93a;
          }
        }
        else {
          puVar3 = (uint *)complete_walk(param_1);
          if (puVar3 != (uint *)0x0) goto LAB_c049b20a;
          if (*(char *)(param_1[4] + param_1[3]) != '\0') {
            terminate_walk(param_1);
            if ((int)(uStack_44 << 0x1e) < 0) {
              return (uint *)0xffffffeb;
            }
            put_filp(puVar2);
            return (uint *)0xffffffeb;
          }
          if ((uVar14 & 0x243) == 0) {
            uStack_60 = 0;
          }
          else {
            iVar11 = mnt_want_write(*param_1);
            uStack_60 = (uint)(iVar11 == 0);
          }
          pppppppuStack_50 = &pppppppuStack_30;
          down_write(*(int *)(uStack_78 + 0x28) + 100);
          uVar15 = uStack_60;
          uStack_64 = *param_2;
          puVar3 = (uint *)param_1[1];
          uStack_54 = (uint)(ushort)param_2[1];
          uVar9 = puVar3[10];
          if (*(int *)(uVar9 + 0xc) << 0x1b < 0) {
            pppppppuStack_30 = &pppppppuStack_30;
            pppppppuStack_2c = &pppppppuStack_30;
            up_write(*(int *)(uStack_78 + 0x28) + 100);
            if ((int)(uStack_44 << 0x1e) < 0) {
              puVar3 = (uint *)0xfffffffe;
              fput(puVar2);
            }
            else {
              puVar3 = (uint *)0xfffffffe;
            }
            goto LAB_c049b1f2;
          }
LAB_c049b39c:
          pppppppuStack_30 = &pppppppuStack_30;
          puStack_4c = param_1 + 2;
          uStack_44 = uStack_44 & 0xfffffffe;
          puStack_58 = puVar3;
          pppppppuStack_2c = pppppppuStack_30;
          puVar4 = (uint *)d_lookup(puVar3);
          if (puVar4 == (uint *)0x0) goto LAB_c049b55e;
          do {
            if (((int)(*puVar4 << 3) < 0) || (-1 < (int)(*puVar4 << 0x1d))) {
LAB_c049b3de:
              if (puVar4[10] == 0) {
                uVar15 = uStack_64 & 0x40;
                if (uVar15 == 0) {
                  uVar15 = uStack_60;
                  if ((uStack_64 & 0x203) == 0) {
                    uVar15 = 1;
                  }
                  puStack_58 = (uint *)0x0;
                  if (uVar15 != 0) goto LAB_c049b610;
                }
                else {
                  puVar3 = puStack_58 + 10;
                  puStack_58 = (uint *)uVar15;
                  if (-1 < *(int *)(*(int *)(*puVar3 + 0x1c) + 0x34) << 0xf) {
                    uVar15 = current_umask();
                    uStack_54 = uStack_54 & ~uVar15;
                  }
                  if (uStack_60 == 0) {
                    uVar15 = uStack_64 & 0x280;
                    uStack_64 = uStack_64 & 0xffffffbf;
                    puStack_58 = (uint *)0xffffffe2;
                    if (uVar15 == 0) goto LAB_c049b610;
                  }
                  else {
                    iVar11 = *(int *)(*(int *)(uStack_5c + 0xc) + 0x308);
                    if ((*(int *)(iVar11 + 0x1c) == -1) || (*(int *)(iVar11 + 0x20) == -1)) {
                      puStack_58 = (uint *)0xffffffb5;
                    }
                    else {
                      puStack_58 = (uint *)inode_permission(*(undefined4 *)(param_1[1] + 0x28),3);
                      if (puStack_58 == (uint *)0x0) goto LAB_c049b610;
                    }
                    iVar11 = uStack_64 << 0x18;
                    uStack_64 = uStack_64 & 0xffffffbf;
                    if (-1 < iVar11) {
LAB_c049b610:
                      if (*(int *)(*(int *)(uVar9 + 0x18) + 0x48) != 0) {
                        if ((~uStack_64 & 0xc0) == 0) {
                          uStack_64 = uStack_64 & 0xfffffdff;
                        }
                        puStack_84 = &uStack_44;
                        iVar11 = *(int *)(param_1[1] + 0x28);
                        if ((int)(param_1[9] << 0x1e) < 0) {
                          uStack_64 = uStack_64 | 0x4000;
                        }
                        puVar2[3] = 0xffffffff;
                        puVar2[2] = *param_1;
                        uVar9 = uStack_64;
                        if ((uStack_64 & 3) == 3) {
                          uVar9 = uStack_64 - 1;
                        }
                        uStack_88 = uStack_54;
                        puVar3 = (uint *)(**(code **)(*(int *)(iVar11 + 0x18) + 0x48))
                                                   (iVar11,puVar4,puVar2,uVar9);
                        if ((int)(*puVar4 << 3) < 0) {
                          __d_lookup_done(puVar4);
                        }
                        uVar15 = uStack_60;
                        uVar9 = uStack_78;
                        if (puVar3 == (uint *)0x0) {
                          if ((int)(uStack_44 << 0x1f) < 0) {
                            if (-1 < (int)(uStack_64 << 0x19)) {
                              warn_slowpath_null(0xc07559f0,0xc05);
                            }
                            puStack_84 = (uint *)0x0;
                            uStack_88 = puVar4[8];
                            fsnotify(iVar11,0x100,puVar4[10],2);
                            uVar9 = 0;
                          }
                          else {
                            uVar9 = param_2[2];
                          }
                          puVar3 = (uint *)may_open(puVar2 + 2,uVar9,uStack_64);
                          uVar15 = uStack_60;
                          uVar9 = uStack_78;
                          if ((int)puVar3 < 1) goto LAB_c049b9fa;
                          warn_slowpath_null(0xc07559f0,0xc0a);
                          dput(puVar4);
                          iVar11 = *(int *)(uVar9 + 0x28);
                          puVar3 = (uint *)&DAT_ffffffea;
                        }
                        else {
                          if ((int)puVar3 < 1) {
LAB_c049b9fa:
                            dput(puVar4);
                            if (puVar3 != (uint *)0xfffffffe) break;
                          }
                          else {
                            if (puVar2[3] == 0xffffffff) {
                              warn_slowpath_null(0xc07559f0,0xc0d);
                              dput(puVar4);
                              iVar11 = *(int *)(uVar9 + 0x28);
                              puVar3 = (uint *)0xfffffffb;
                              goto joined_r0xc049bc68;
                            }
                            if (puVar2[3] != 0) {
                              dput(puVar4);
                              puVar4 = (uint *)puVar2[3];
                            }
                            if ((int)(uStack_44 << 0x1f) < 0) {
                              puStack_84 = (uint *)0x0;
                              uStack_88 = puVar4[8];
                              fsnotify(iVar11,0x100,puVar4[10],2);
                            }
                            if ((*puVar4 & 0x700000) != 0) goto LAB_c049b3e8;
                            dput(puVar4);
                          }
                          if (puStack_58 != (uint *)0x0) {
                            puVar3 = puStack_58;
                            break;
                          }
                          puVar3 = (uint *)0xfffffffe;
                          iVar11 = *(int *)(uStack_78 + 0x28);
                          uVar15 = uStack_60;
                        }
joined_r0xc049bc68:
                        iVar11 = iVar11 + 100;
                        if (uVar16 == 0) goto LAB_c049b710;
                        up_write(iVar11);
                        goto LAB_c049b932;
                      }
                    }
                  }
                }
                if ((int)(*puVar4 << 3) < 0) {
                  puVar3 = (uint *)(*(code *)**(undefined4 **)(uVar9 + 0x18))
                                             (uVar9,puVar4,param_1[9]);
                  if ((int)(*puVar4 << 3) < 0) {
                    __d_lookup_done(puVar4);
                  }
                  if (puVar3 != (uint *)0x0) {
                    if ((uint *)0xfffff000 < puVar3) goto LAB_c049b6a0;
                    dput(puVar4);
                    puVar4 = puVar3;
                  }
                }
                if (puVar4[10] == 0) {
                  if ((int)(uStack_64 << 0x19) < 0) {
                    pcVar13 = *(code **)(*(int *)(uVar9 + 0x18) + 0x14);
                    uStack_44 = uStack_44 | 1;
                    if (pcVar13 == (code *)0x0) {
                      puVar3 = (uint *)0xfffffff3;
                    }
                    else {
                      puVar3 = (uint *)(*pcVar13)(uVar9,puVar4,uStack_54,(uStack_64 & 0xff) >> 7);
                      if (puVar3 == (uint *)0x0) {
                        uStack_88 = puVar4[8];
                        puStack_84 = puVar3;
                        fsnotify(uVar9,0x100,puVar4[10],2);
                        if ((puStack_58 != (uint *)0x0) && (puVar4[10] == 0)) goto LAB_c049b69e;
                        goto LAB_c049b3e8;
                      }
                    }
                  }
                  else {
                    if (puStack_58 == (uint *)0x0) goto LAB_c049b3e8;
LAB_c049b69e:
                    puVar3 = puStack_58;
                  }
LAB_c049b6a0:
                  dput(puVar4);
                  break;
                }
              }
LAB_c049b3e8:
              uStack_38 = *param_1;
              puStack_34 = puVar4;
              if (uVar16 == 0) {
                up_read(*(int *)(uStack_78 + 0x28) + 100);
              }
              else {
                up_write();
              }
              goto LAB_c049b400;
            }
            puVar3 = (uint *)(**(code **)puVar4[0x16])(puVar4,param_1[9]);
            if (0 < (int)puVar3) goto LAB_c049b3de;
            if (puVar3 != (uint *)0x0) goto LAB_c049b6a0;
            d_invalidate(puVar4);
            dput(puVar4);
LAB_c049b55e:
            puVar3 = (uint *)d_alloc_parallel(puStack_58,puStack_4c,pppppppuStack_50);
            puVar4 = puVar3;
          } while (puVar3 < (uint *)0xfffff001);
          if (uVar16 == 0) {
            up_read();
          }
          else {
            up_write(*(int *)(uStack_78 + 0x28) + 100);
          }
          uVar15 = uStack_60;
          if ((int)puVar3 < 1) {
            if (puVar3 != (uint *)0x0) goto LAB_c049b932;
            if (((int)(uStack_44 << 0x1f) < 0) || ((*(ushort *)puVar2[4] & 0xf000) != 0x8000)) {
              puVar3 = (uint *)open_check_o_direct(puVar2);
              goto joined_r0xc049b5bc;
            }
            uVar9 = (uint)(uStack_74 != 0);
LAB_c049b1d4:
            puVar3 = (uint *)open_check_o_direct(puVar2);
            if (puVar3 != (uint *)0x0) goto LAB_c049b1e2;
            if (uVar9 == 0) goto LAB_c049b1f2;
            piVar12 = (int *)(*(int *)(puVar2[3] + 0x28) + 0xb8);
            iVar11 = 0;
            goto LAB_c049b4aa;
          }
LAB_c049b400:
          uVar15 = uStack_60;
          if ((int)(uStack_44 << 0x1f) < 0) {
            uVar14 = uVar14 & 0xfffffdff;
            if ((-1 < (int)(param_1[9] << 0x19)) && (dput(param_1[1]), *param_1 != uStack_38)) {
              mntput();
            }
            uVar9 = 0;
            uStack_7c = 0;
            *param_1 = uStack_38;
            param_1[1] = (uint)puStack_34;
            goto LAB_c049b19a;
          }
          if (uStack_60 != 0) {
            mnt_drop_write(*param_1);
          }
          puVar3 = (uint *)follow_managed(&uStack_38,param_1);
          if (-1 < (int)puVar3) {
            if ((*puStack_34 & 0x700000) == 0) {
              if ((-1 < (int)(param_1[9] << 0x19)) && (dput(param_1[1]), *param_1 != uStack_38)) {
                mntput();
              }
              param_1[1] = (uint)puStack_34;
              *param_1 = uStack_38;
              terminate_walk(param_1);
              if ((int)(uStack_44 << 0x1e) < 0) {
                return (uint *)0xfffffffe;
              }
              put_filp(puVar2);
              return (uint *)0xfffffffe;
            }
            if ((uVar14 & 0xc0) == 0xc0) {
              if ((-1 < (int)(param_1[9] << 0x19)) && (dput(param_1[1]), *param_1 != uStack_38)) {
                mntput();
              }
              *param_1 = uStack_38;
              param_1[1] = (uint)puStack_34;
              terminate_walk(param_1);
              if ((int)(uStack_44 << 0x1e) < 0) {
                return (uint *)0xffffffef;
              }
              put_filp(puVar2);
              return (uint *)0xffffffef;
            }
            uStack_3c = puStack_34[10];
            uStack_40 = 0;
            goto LAB_c049b294;
          }
        }
        break;
      }
      if (param_1[0xc] == 3) {
        if (param_1[6] == 0) {
          set_root(param_1);
          uVar9 = param_1[9];
        }
        if ((int)(uVar9 << 0x19) < 0) {
          puVar3 = (uint *)follow_dotdot_rcu();
        }
        else {
          puVar3 = (uint *)follow_dotdot(param_1);
        }
        if (puVar3 == (uint *)0x0) goto LAB_c049b124;
      }
      else {
LAB_c049b124:
        puVar3 = (uint *)complete_walk(param_1);
        if (puVar3 == (uint *)0x0) {
          uVar9 = *(uint *)param_1[1];
          if ((uVar14 & 0x40) == 0) {
LAB_c049b182:
            uVar9 = uVar9 & 0x700000;
            if ((param_1[9] & 2) == 0) {
              uVar15 = 0;
              if ((uVar9 == 0x400000) && (uStack_74 != 0)) {
                puVar3 = (uint *)mnt_want_write(*param_1);
                if (puVar3 != (uint *)0x0) goto LAB_c049b1e2;
                uVar15 = 1;
                uVar9 = 1;
              }
              else {
                uVar9 = 0;
                uVar15 = uVar9;
              }
            }
            else {
              if (uVar9 != 0x200000) {
                puVar3 = (uint *)0xffffffec;
                goto LAB_c049b45c;
              }
              uVar9 = 0;
              uVar15 = uVar9;
            }
LAB_c049b19a:
            puVar3 = (uint *)may_open(param_1,uStack_7c,uVar14);
            if (puVar3 != (uint *)0x0) goto LAB_c049b1e2;
            if ((int)(uStack_44 << 0x1e) < 0) goto LAB_c049b6ae;
            puVar3 = (uint *)vfs_open(param_1,puVar2,
                                      *(undefined4 *)
                                       (*(int *)(((uint)&uStack_88 & 0xffffe000) + 0xc) + 0x308));
            if (puVar3 == (uint *)0x0) {
              uStack_44 = uStack_44 | 2;
              goto LAB_c049b1d4;
            }
            goto LAB_c049b1e2;
          }
          if ((uVar9 & 0x600000) == 0x200000) {
            puVar3 = (uint *)0xffffffeb;
          }
          else {
            puVar8 = (ushort *)((uint *)param_1[1])[10];
            if ((((((*puVar8 & 0xf000) == 0x1000) || ((*puVar8 & 0xf000) == 0x8000)) ||
                 (-1 < (int)(uStack_70 << 0x16))) ||
                ((*(int *)(puVar8 + 2) == iStack_6c ||
                 (*(int *)(puVar8 + 2) ==
                  *(int *)(*(int *)(*(int *)(((uint)&uStack_88 & 0xffffe000) + 0xc) + 0x308) + 0x1c)
                 )))) || (-1 < (int)(uStack_70 << 0x1e))) goto LAB_c049b182;
            puVar3 = (uint *)0xfffffff3;
          }
LAB_c049b45c:
          if ((int)(uStack_44 << 0x1e) < 0) {
            fput(puVar2);
          }
          break;
        }
      }
LAB_c049b20a:
      if ((int)puVar3 < 1) break;
      param_1[9] = param_1[9] & 0xfffff8ff;
      puVar3 = (uint *)trailing_symlink(param_1);
      if ((uint *)0xfffff000 < puVar3) break;
    }
    goto LAB_c049b228;
  }
  puVar3 = (uint *)path_lookupat(param_1,uStack_68,&pppppppuStack_30);
  if (puVar3 == (uint *)0x0) {
    puVar3 = (uint *)vfs_open(&pppppppuStack_30,puVar2,
                              *(undefined4 *)
                               (*(int *)(((uint)&uStack_88 & 0xffffe000) + 0xc) + 0x308));
    dput(pppppppuStack_2c);
    mntput(pppppppuStack_30);
    if (puVar3 == (uint *)0x0) {
      return puVar2;
    }
  }
  if ((int)(uStack_44 << 0x1e) < 0) goto LAB_c049b244;
  goto LAB_c049b23e;
LAB_c049bb88:
  iVar11 = iVar6;
LAB_c049b4aa:
  HintPreloadData(piVar12);
  do {
    ExclusiveAccess(piVar12);
    iVar6 = *piVar12;
    bVar7 = false;
    if (iVar6 == iVar11) {
      bVar1 = (bool)hasExclusiveAccess(piVar12);
      bVar7 = true;
      if (bVar1) {
        bVar7 = false;
        *piVar12 = iVar11 + 1;
      }
    }
  } while (bVar7);
  if (iVar6 == iVar11) {
    uStack_88 = 0x8060;
    HintPreloadData(piVar12);
    puStack_84 = puVar2;
    puVar3 = (uint *)do_truncate(puVar2[3],0x8060,0,0);
    do {
      ExclusiveAccess(piVar12);
      bVar7 = (bool)hasExclusiveAccess(piVar12);
    } while (!bVar7);
    *piVar12 = *piVar12 + -1;
joined_r0xc049b5bc:
    if (puVar3 == (uint *)0x0) goto LAB_c049b1f2;
LAB_c049b1e2:
    if ((int)(uStack_44 << 0x1e) < 0) {
LAB_c049b93a:
      fput(puVar2);
    }
    if ((int)puVar3 < 1) goto LAB_c049b1f2;
    warn_slowpath_null(0xc07559f0,0xd73);
    if (uVar15 == 0) {
      terminate_walk(param_1);
      if ((int)(uStack_44 << 0x1e) < 0) {
        return (uint *)&DAT_ffffffea;
      }
      puVar3 = (uint *)&DAT_ffffffea;
      put_filp(puVar2);
      goto LAB_c049b262;
    }
    puVar3 = (uint *)&DAT_ffffffea;
    goto LAB_c049b1f4;
  }
  if (-1 < iVar6) goto LAB_c049bb88;
  if ((int)(uStack_44 << 0x1e) < 0) {
    puVar3 = (uint *)0xffffffe6;
    fput(puVar2);
  }
  else {
    puVar3 = (uint *)0xffffffe6;
  }
LAB_c049b1f2:
  if (uVar15 != 0) {
LAB_c049b1f4:
    mnt_drop_write(*param_1);
  }
LAB_c049b228:
  terminate_walk(param_1);
LAB_c049b22e:
  if ((int)(uStack_44 << 0x1e) < 0) {
    if (puVar3 == (uint *)0x0) {
      return puVar2;
    }
    goto LAB_c049b244;
  }
  if (puVar3 == (uint *)0x0) {
LAB_c049b6ae:
                    /* WARNING: Does not return */
    pcVar13 = (code *)software_udf(2,0xc049b6ae);
    (*pcVar13)();
  }
LAB_c049b23e:
  put_filp(puVar2);
LAB_c049b244:
  if (puVar3 == (uint *)0xfffffdfa) {
    if ((uStack_68 & 0x40) == 0) {
      puVar3 = (uint *)0xffffff8c;
    }
    else {
      puVar3 = (uint *)&DAT_fffffff6;
    }
  }
LAB_c049b262:
  return puVar3;
}
