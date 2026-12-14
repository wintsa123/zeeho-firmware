// 功能：网络设备事件处理：响应注册、注销、UP、DOWN、MTU 改变、地址变更等事件，创建或清理 inet6_dev、地址、路由、组播与 sysctl 配置。
// 名称：addrconf_notify
// 地址：0xc06a24d8
// 组件：Linux
// 反编译器：Ghidra 12.2

uint addrconf_notify(undefined4 param_1,int param_2,undefined4 *param_3)

{
  short sVar1;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  int *piVar10;
  char *__s2;
  uint uVar11;
  int *piVar12;
  undefined4 uVar13;
  uint auStack_50 [3];
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  undefined4 auStack_38 [3];
  int iStack_2c;

  __s2 = (char *)*param_3;
  uVar11 = *(uint *)(__s2 + 0x1c4);
  switch(param_2) {
  case 1:
  case 4:
    uVar6 = 0;
    goto LAB_c06a254c;
  case 2:
  case 6:
    addrconf_ifdown(__s2,param_2 != 2);
    return 1;
  case 5:
    if ((((uVar11 == 0) && (0x4ff < *(uint *)(__s2 + 0x150))) &&
        (uVar6 = ipv6_add_dev(__s2), 0xfffff000 < uVar6)) && (uVar6 != 0)) {
LAB_c06a2708:
      return 1 - uVar6 | 0x8000;
    }
    break;
  case 7:
    if (*(uint *)(__s2 + 0x150) < 0x500) goto LAB_c06a27d4;
    if (uVar11 != 0) {
      rt6_mtu_change(__s2);
      *(undefined4 *)(uVar11 + 0xb0) = *(undefined4 *)(__s2 + 0x150);
      return 1;
    }
    uVar11 = ipv6_add_dev();
    if (0xfffff000 < uVar11) {
      return 1;
    }
    if (-1 < *(int *)(uVar11 + 0x78)) {
      return 1;
    }
    uVar6 = 1;
LAB_c06a254c:
    if ((*(uint *)(__s2 + 0x140) & 0x800) != 0) {
      return 1;
    }
    if ((uVar11 != 0) && (*(int *)(uVar11 + 0x11c) != 0)) {
      return 1;
    }
    if (param_2 == 1) {
      puVar8 = *(undefined4 **)(__s2 + 0x1c4);
      if (puVar8 != (undefined4 *)0x0) {
        *(int *)(((uint)auStack_50 & 0xffffe000) + 4) =
             *(int *)(((uint)auStack_50 & 0xffffe000) + 4) + 0x200;
        piVar4 = puVar8 + 1;
        piVar10 = (int *)*piVar4;
        if (piVar4 != piVar10) {
          uStack_44 = (uint)auStack_50 & 0xffffe000;
          piVar12 = (int *)*piVar10;
          do {
            piVar3 = piVar12;
            piVar12 = piVar10 + -0x1d;
            uVar7 = piVar10[-0x14];
            if ((int)(uVar7 << 0x18) < 0) {
              if ((piVar10[-3] == 0) || (*(int *)(piVar10[-3] + 0x78) == 0)) {
                uVar7 = addrconf_dst_alloc(puVar8,piVar12,0);
                if (0xfffff000 < uVar7) {
                  if ((int)uVar7 < 0) {
                    __local_bh_enable_ip(0xc06a2b74,0x200);
                    piVar10 = piVar10 + -0x16;
                    HintPreloadData(piVar10);
                    do {
                      ExclusiveAccess(piVar10);
                      bVar2 = (bool)hasExclusiveAccess(piVar10);
                    } while (!bVar2);
                    *piVar10 = *piVar10 + 1;
                    ipv6_del_addr(piVar12);
                    *(int *)(uStack_44 + 4) = *(int *)(uStack_44 + 4) + 0x200;
                    iVar5 = net_ratelimit();
                    if (iVar5 != 0) {
                      printk(&DAT_c078a29c,*puVar8,piVar12);
                    }
                  }
                  goto LAB_c06a2a06;
                }
                iVar5 = piVar10[-3];
                piVar10[-3] = uVar7;
                dst_release(iVar5);
                uVar7 = piVar10[-0x14];
              }
              if ((uVar7 & 0x200) == 0) {
                auStack_50[0] = uVar7 & 0x200;
                addrconf_prefix_route(piVar12,piVar10[-0x19],*puVar8);
              }
              if (piVar10[-0x15] == 0) {
                addrconf_dad_start(piVar12);
              }
            }
LAB_c06a2a06:
            piVar12 = (int *)*piVar3;
            piVar10 = piVar3;
          } while (piVar4 != piVar3);
        }
        __local_bh_enable_ip(0xc06a251a,0x200);
      }
      if ((__s2[0x14c] == '\0' || __s2[0x14c] == '\x06') && (*(int *)(__s2 + 0x22c) != 0)) {
        iVar9 = *(int *)(__s2 + 0x228);
        iVar5 = 0;
        do {
          if (*(undefined **)(iVar9 + 4) != &DAT_c082f7b0) {
            if (((uVar11 != 0) ||
                ((0x4ff < *(uint *)(__s2 + 0x150) && (uVar11 = ipv6_add_dev(__s2), uVar11 != 0))))
               && (uVar11 < 0xfffff001)) {
              uVar6 = 1;
              *(uint *)(uVar11 + 0x78) = *(uint *)(uVar11 + 0x78) | 0x80000000;
            }
            goto LAB_c06a2570;
          }
          iVar5 = iVar5 + 1;
          iVar9 = iVar9 + 0x78;
        } while (iVar5 != *(int *)(__s2 + 0x22c));
      }
      printk(&DAT_c078a31c,__s2);
      return 1;
    }
    if (param_2 == 4) {
      if (__s2[0x14c] != '\0' && __s2[0x14c] != '\x06') {
        return 1;
      }
      if (*(int *)(__s2 + 0x22c) == 0) {
        return 1;
      }
      iVar9 = *(int *)(__s2 + 0x228);
      iVar5 = 0;
      while (*(undefined **)(iVar9 + 4) == &DAT_c082f7b0) {
        iVar5 = iVar5 + 1;
        iVar9 = iVar9 + 0x78;
        if (iVar5 == *(int *)(__s2 + 0x22c)) {
          return 1;
        }
      }
      if (uVar11 != 0) {
        if ((int)*(uint *)(uVar11 + 0x78) < 0) {
          ipv6_mc_up(uVar11);
          return 1;
        }
        *(uint *)(uVar11 + 0x78) = *(uint *)(uVar11 + 0x78) | 0x80000000;
      }
      uVar6 = 1;
      printk(&DAT_c078a2e0,__s2);
    }
LAB_c06a2570:
    if (*(short *)(__s2 + 0x154) == 0x304) {
      iVar5 = rtnl_is_locked();
      if (iVar5 == 0) {
        printk(&DAT_c0783e04,"net/ipv6/addrconf.c",0xba2);
        dump_stack();
      }
      iVar5 = ipv6_find_idev(__s2);
      if ((iVar5 != 0) &&
         (add_addr(iVar5,&DAT_c06fd0f4,0x80,0x10), (undefined4 **)DAT_c082e368 != &DAT_c082e368)) {
        puVar8 = DAT_c082e368;
        uStack_44 = uVar11;
        uStack_40 = uVar6;
        do {
          iVar5 = strcmp((char *)(puVar8 + -0xd),__s2);
          if ((iVar5 != 0) && (iVar5 = puVar8[100], iVar5 != 0)) {
            *(int *)(((uint)auStack_50 & 0xffffe000) + 4) =
                 *(int *)(((uint)auStack_50 & 0xffffe000) + 4) + 0x200;
            for (piVar4 = *(int **)(iVar5 + 4); (int *)(iVar5 + 4) != piVar4;
                piVar4 = (int *)*piVar4) {
              if ((piVar4[-0x14] & 0x48U) == 0) {
                if (piVar4[-3] != 0) {
                  if (*(int *)(piVar4[-3] + 0x78) != 0) goto LAB_c06a29b0;
                  dst_release();
                  piVar4[-3] = 0;
                }
                uVar11 = addrconf_dst_alloc(iVar5,piVar4 + -0x1d,0);
                if (uVar11 < 0xfffff001) {
                  piVar4[-3] = uVar11;
                  ip6_ins_rt();
                }
              }
LAB_c06a29b0:
            }
            __local_bh_enable_ip(0xc06a29ba,0x200);
          }
          puVar8 = (undefined4 *)*puVar8;
        } while ((undefined4 **)puVar8 != &DAT_c082e368);
        uVar11 = uStack_44;
        uVar6 = uStack_40;
      }
    }
    else if (*(short *)(__s2 + 0x154) == 0x308) {
      iVar5 = rtnl_is_locked();
      if (iVar5 == 0) {
        printk(&DAT_c0783e04,"net/ipv6/addrconf.c",0xc90);
        dump_stack();
      }
      piVar4 = (int *)ipv6_find_idev(__s2);
      if (piVar4 != (int *)0x0) {
        if ((*(uint *)(__s2 + 0x144) & 8) == 0) {
          iVar5 = rtnl_is_locked();
          if (iVar5 == 0) {
            printk(&DAT_c0783e04,"net/ipv6/addrconf.c",0xb68);
            dump_stack();
          }
          __memzero(auStack_38,0x10);
          iStack_2c = **(int **)(*piVar4 + 0x1d8);
          if (*(int *)(*piVar4 + 0x140) << 0x1b < 0) {
            uVar13 = 0x40;
            auStack_38[0] = 0x80fe;
            uStack_44 = 0x20;
            uVar7 = 0;
          }
          else {
            uVar7 = 0x200000;
            uStack_44 = 0x80;
            uVar13 = 0x60;
          }
          if (iStack_2c == 0) {
            if ((undefined4 **)DAT_c082e368 != &DAT_c082e368) {
              puVar8 = DAT_c082e368;
              uStack_40 = uVar11;
              uStack_3c = uVar6;
              do {
                if (((puVar8[0x62] != 0) && ((int)(puVar8[0x43] << 0x1f) < 0)) &&
                   (iVar5 = *(int *)(puVar8[0x62] + 0xc), iVar5 != 0)) {
                  uVar11 = uStack_44;
                  do {
                    iStack_2c = *(int *)(iVar5 + 0x18);
                    if (*(byte *)(iVar5 + 0x28) != 0xfd) {
                      if (0xfd < *(byte *)(iVar5 + 0x28)) {
                        if (*(int *)(*piVar4 + 0x140) << 0x1b < 0) goto LAB_c06a2670;
                        uVar11 = uVar11 | 0x10;
                      }
                      add_addr(piVar4,auStack_38,uVar13,uVar11);
                      auStack_50[0] = uVar7;
                      addrconf_prefix_route(auStack_38,uVar13,*piVar4,0);
                    }
LAB_c06a2670:
                    iVar5 = *(int *)(iVar5 + 8);
                  } while (iVar5 != 0);
                }
                puVar8 = (undefined4 *)*puVar8;
              } while ((undefined4 **)puVar8 != &DAT_c082e368);
              uVar11 = uStack_40;
              uVar6 = uStack_3c;
            }
          }
          else {
            add_addr(piVar4,auStack_38,uVar13,uStack_44);
            auStack_50[0] = uVar7;
            addrconf_prefix_route(auStack_38,uVar13,*piVar4,0);
          }
          if (*(int *)(__s2 + 0x140) << 0x1b < 0) {
            addrconf_add_mroute(__s2);
          }
        }
        else {
LAB_c06a28a6:
          addrconf_addr_gen_constprop_0();
        }
      }
    }
    else {
      iVar5 = rtnl_is_locked();
      if (iVar5 == 0) {
        printk(&DAT_c0783e04,"net/ipv6/addrconf.c",0xc6d);
        dump_stack();
      }
      sVar1 = *(short *)(__s2 + 0x154);
      if ((sVar1 - 0x18U & 0xfff7) == 0 ||
          (sVar1 == -2 ||
          (sVar1 == 0x339 || (sVar1 == 0x301 || (sVar1 == 7 || (sVar1 == 1 || sVar1 == 0x306)))))) {
        uVar7 = addrconf_add_dev(__s2);
        if (uVar7 < 0xfffff001) {
          if ((*(short *)(__s2 + 0x154) == -2) && (*(char *)(uVar7 + 0x189) == '\0')) {
            *(undefined1 *)(uVar7 + 0x189) = 3;
          }
          goto LAB_c06a28a6;
        }
      }
      else if ((*(int *)(__s2 + 0x1c4) - 1U < 0xfffff000) &&
              ((~*(uint *)(__s2 + 0x140) & 0x1001) == 0)) {
        ipv6_mc_up();
      }
    }
    if ((uVar11 != 0) && (uVar11 < 0xfffff001)) {
      if (uVar6 != 0) {
        *(int *)(((uint)auStack_50 & 0xffffe000) + 4) =
             *(int *)(((uint)auStack_50 & 0xffffe000) + 4) + 0x200;
        for (piVar4 = *(int **)(uVar11 + 4); (int *)(uVar11 + 4) != piVar4; piVar4 = (int *)*piVar4)
        {
          if ((piVar4[-0x14] << 0x19 < 0) && (piVar4[-0x15] == 1)) {
            addrconf_dad_kick(piVar4 + -0x1d);
          }
        }
        __local_bh_enable_ip(0xc06a2ada,0x200);
      }
      if (0x4ff < *(uint *)(__s2 + 0x150) && *(uint *)(uVar11 + 0xb0) != *(uint *)(__s2 + 0x150)) {
        rt6_mtu_change(__s2);
        *(undefined4 *)(uVar11 + 0xb0) = *(undefined4 *)(__s2 + 0x150);
      }
      *(undefined4 *)(uVar11 + 0x18c) = 0xffff8ad0;
      inet6_ifinfo_notify(0x10,uVar11);
      if (*(uint *)(__s2 + 0x150) < 0x500) {
LAB_c06a27d4:
        addrconf_ifdown(__s2,DAT_c082e38c != __s2);
        return 1;
      }
    }
    break;
  case 10:
    if (uVar11 != 0) {
      snmp6_unregister_dev(uVar11);
      __addrconf_sysctl_unregister(uVar11 + 0xa8);
      neigh_sysctl_unregister(*(undefined4 *)(uVar11 + 0xa4));
      uVar6 = addrconf_sysctl_register(uVar11);
      if (uVar6 != 0) goto LAB_c06a2708;
      iVar5 = snmp6_register_dev(uVar11);
      if (iVar5 != 0) {
        __addrconf_sysctl_unregister(uVar11 + 0xa8);
        neigh_sysctl_unregister(*(undefined4 *)(uVar11 + 0xa4));
        return 1U - iVar5 | 0x8000;
      }
    }
    break;
  case 0xe:
  case 0xf:
    if (uVar11 != 0) {
      iVar5 = rtnl_is_locked();
      if (iVar5 == 0) {
        printk(&DAT_c0783e04,"net/ipv6/addrconf.c",0xdbd);
        dump_stack();
      }
      if (param_2 == 0xf) {
        ipv6_mc_remap();
        return 1;
      }
      ipv6_mc_unmap(*(undefined4 *)(__s2 + 0x1c4));
      return 1;
    }
    break;
  case 0x15:
    if ((param_3[1] != 0) && (*(int *)(param_3[1] + 0x144) << 0xb < 0)) {
      addrconf_ifdown(__s2,0);
    }
  }
  return 1;
}
