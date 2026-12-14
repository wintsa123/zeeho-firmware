// 功能：处理 RTM_NEWLINK：解析属性与 kind，查找或创建 rtnl_link_ops；按 IFLA_IFNAME/IFINDEX 定位已有设备并 do_setlink，或按 ops 新建设备（处理 netns、name 唯一化、rtnl_create_link、register_netdevice），失败释放并返回错误。
// 名称：rtnl_newlink
// 地址：0xc0635a48
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

undefined4 * rtnl_newlink(undefined4 param_1,uint *param_2)

{
  ushort uVar1;
  int iVar2;
  uint *puVar3;
  undefined4 *puVar4;
  int iVar5;
  ushort *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  ushort *puVar13;
  undefined4 uVar14;
  ushort *puVar15;
  ushort *puVar16;
  ushort *puVar17;
  int *piVar18;
  undefined1 auStack_178 [12];
  undefined4 uStack_16c;
  int iStack_168;
  undefined4 *puStack_164;
  uint *puStack_160;
  char *pcStack_15c;
  undefined *puStack_158;
  uint *puStack_154;
  undefined1 *puStack_150;
  ushort *puStack_14c;
  ushort auStack_148 [2];
  undefined4 *******pppppppuStack_144;
  undefined4 *******pppppppuStack_140;
  char acStack_13c [16];
  undefined1 auStack_12c [4];
  int iStack_128;
  ushort *puStack_124;
  ushort *puStack_118;
  char acStack_114 [60];
  undefined1 auStack_d8 [12];
  int iStack_cc;
  int iStack_b0;
  int iStack_a8;
  int iStack_a0;
  ushort *puStack_90;
  int iStack_6c;
  int iStack_44;

  uVar12 = *param_2;
  if (0x1f < uVar12) {
    puVar15 = (ushort *)0x0;
    puStack_158 = &DAT_c06f87e4;
    pcStack_15c = "rtnl-link-%s";
    iStack_168 = 0;
    puStack_164 = &DAT_c082e2c8;
    puStack_154 = param_2 + 8;
    piVar18 = (int *)auStack_178;
    uStack_16c = param_1;
    do {
      *piVar18 = (int)puStack_158;
      puVar4 = (undefined4 *)nla_parse(auStack_d8,0x2b,puStack_154,uVar12 - 0x20);
      if ((int)puVar4 < 0) {
        return puVar4;
      }
      if (iStack_cc == 0) {
        puStack_160 = param_2 + 4;
        acStack_13c[0] = '\0';
        iVar5 = 0;
        if (0 < (int)param_2[5]) goto LAB_c0635c7e;
      }
      else {
        puStack_160 = param_2 + 4;
        nla_strlcpy(acStack_13c,iStack_cc);
        if ((int)param_2[5] < 1) {
          iVar5 = 0;
          if (acStack_13c[0] == '\0') goto LAB_c0635aea;
          iVar5 = __dev_get_by_name(puStack_164,acStack_13c);
        }
        else {
LAB_c0635c7e:
          iVar5 = __dev_get_by_index(puStack_164);
        }
        if ((iVar5 != 0) && (iStack_168 = netdev_master_upper_dev_get(iVar5), iStack_168 != 0)) {
          puVar15 = *(ushort **)(iStack_168 + 0x414);
        }
      }
LAB_c0635aea:
      puVar4 = (undefined4 *)validate_linkmsg(iVar5,auStack_d8);
      if ((int)puVar4 < 0) {
        return puVar4;
      }
      if (puStack_90 == (ushort *)0x0) {
        __memzero(auStack_12c,0x18);
      }
      else {
        puVar13 = puStack_90 + 2;
        uVar1 = *puStack_90;
        *piVar18 = (int)&DAT_c06f8894;
        puVar4 = (undefined4 *)nla_parse(auStack_12c,5,puVar13,uVar1 - 4);
        if ((int)puVar4 < 0) {
          return puVar4;
        }
      }
      if (iStack_128 == 0) {
        acStack_114[0] = '\0';
        if (puVar15 != (ushort *)0x0) {
          iVar11 = *(int *)(puVar15 + 0x22);
          puVar13 = (ushort *)0x0;
          goto LAB_c0635c9c;
        }
LAB_c0635cb4:
        puVar13 = puVar15;
        puVar6 = puVar15;
        puStack_150 = (undefined1 *)piVar18;
LAB_c0635cb8:
        puStack_14c = puVar15;
      }
      else {
        nla_strlcpy(acStack_114,iStack_128,0x3c);
        puVar6 = (ushort *)rtnl_link_ops_get(acStack_114);
        if (puVar6 == (ushort *)0x0) {
          if (puVar15 == (ushort *)0x0) goto LAB_c0635cb4;
          iVar11 = *(int *)(puVar15 + 0x22);
          puVar13 = puVar6;
LAB_c0635c9c:
          iVar10 = -(iVar11 * 4 + 0xbU & 0xfffffff8);
          puVar7 = (undefined4 *)((int)piVar18 + iVar10);
          puVar4 = (undefined4 *)((int)piVar18 + iVar10);
          puStack_14c = (ushort *)((int)piVar18 + iVar10 + 8);
          puVar6 = puVar13;
          puStack_150 = (undefined1 *)piVar18;
          if (iVar11 != 0) goto LAB_c0635bc0;
LAB_c0635cb0:
          puStack_14c = (ushort *)0x0;
        }
        else {
          iVar10 = *(int *)(puVar6 + 10);
          iVar11 = -(iVar10 * 4 + 0xbU & 0xfffffff8);
          puVar7 = (undefined4 *)((int)piVar18 + iVar11);
          puVar13 = (ushort *)((int)piVar18 + iVar11 + 8);
          if (puVar15 == (ushort *)0x0) {
            puStack_14c = auStack_148;
          }
          else {
            iVar2 = -(*(int *)(puVar15 + 0x22) * 4 + 0xbU & 0xfffffff8);
            puVar7 = (undefined4 *)((int)piVar18 + iVar2 + iVar11);
            puStack_14c = (ushort *)((int)piVar18 + iVar2 + iVar11 + 8);
          }
          if (iVar10 == 0) {
            puVar13 = (ushort *)0x0;
            puStack_150 = (undefined1 *)piVar18;
          }
          else if (puStack_124 == (ushort *)0x0) {
            puVar13 = (ushort *)0x0;
            puStack_150 = (undefined1 *)piVar18;
          }
          else {
            puVar16 = puStack_124 + 2;
            uVar1 = *puStack_124;
            puStack_150 = (undefined1 *)piVar18;
            *puVar7 = *(undefined4 *)(puVar6 + 0xc);
            puVar4 = (undefined4 *)nla_parse(puVar13,iVar10,puVar16,uVar1 - 4);
            if ((int)puVar4 < 0) {
              return puVar4;
            }
          }
          if ((*(code **)(puVar6 + 0xe) != (code *)0x0) &&
             (puVar4 = (undefined4 *)(**(code **)(puVar6 + 0xe))(auStack_d8,puVar13),
             (int)puVar4 < 0)) {
            return puVar4;
          }
          piVar18 = puVar7;
          if (puVar15 == (ushort *)0x0) goto LAB_c0635cb8;
          iVar11 = *(int *)(puVar15 + 0x22);
          puVar4 = puVar7;
          if (iVar11 == 0) goto LAB_c0635cb0;
LAB_c0635bc0:
          puVar16 = puStack_14c;
          puVar7 = puVar4;
          if (puStack_118 == (ushort *)0x0) {
            puStack_14c = puStack_118;
          }
          else {
            puVar17 = puStack_118 + 2;
            uVar1 = *puStack_118;
            *puVar4 = *(undefined4 *)(puVar15 + 0x24);
            puVar4 = (undefined4 *)nla_parse(puVar16,iVar11,puVar17,uVar1 - 4);
            if ((int)puVar4 < 0) {
              return puVar4;
            }
          }
        }
        piVar18 = puVar7;
        if ((*(code **)(puVar15 + 0x26) != (code *)0x0) &&
           (puVar4 = (undefined4 *)(**(code **)(puVar15 + 0x26))(auStack_d8,puStack_14c),
           (int)puVar4 < 0)) {
          return puVar4;
        }
      }
      puVar3 = puStack_160;
      uVar14 = uStack_16c;
      if (iVar5 != 0) {
        if ((int)((uint)*(ushort *)((int)param_2 + 6) << 0x16) < 0) {
          return (undefined4 *)0xffffffef;
        }
        if ((int)((uint)*(ushort *)((int)param_2 + 6) << 0x17) < 0) {
          return (undefined4 *)0xffffffa1;
        }
        iVar11 = 0;
        puStack_154 = (uint *)acStack_13c;
        if (puStack_124 != (ushort *)0x0) {
          if (puVar6 == (ushort *)0x0) {
            return (undefined4 *)0xffffffa1;
          }
          if (*(ushort **)(iVar5 + 0x414) != puVar6) {
            return (undefined4 *)0xffffffa1;
          }
          if (*(code **)(puVar6 + 0x12) == (code *)0x0) {
            return (undefined4 *)0xffffffa1;
          }
          puVar4 = (undefined4 *)(**(code **)(puVar6 + 0x12))(iVar5,auStack_d8,puVar13);
          if ((int)puVar4 < 0) {
            return puVar4;
          }
          iVar11 = 3;
        }
        if (puStack_118 != (ushort *)0x0) {
          if (puVar15 == (ushort *)0x0) {
            return (undefined4 *)0xffffffa1;
          }
          if (*(code **)(puVar15 + 0x28) == (code *)0x0) {
            return (undefined4 *)0xffffffa1;
          }
          puVar4 = (undefined4 *)
                   (**(code **)(puVar15 + 0x28))(iStack_168,iVar5,auStack_d8,puStack_14c);
          if ((int)puVar4 < 0) {
            return puVar4;
          }
          iVar11 = 3;
        }
        piVar18[1] = iVar11;
        *piVar18 = (int)puStack_154;
        puVar4 = (undefined4 *)do_setlink(uStack_16c,iVar5,puStack_160,auStack_d8);
        return puVar4;
      }
      if (-1 < (int)((uint)*(ushort *)((int)param_2 + 6) << 0x15)) {
        if ((param_2[5] != 0) || (iStack_6c == 0)) {
          return (undefined4 *)0xffffffed;
        }
        iVar5 = *(int *)(iStack_6c + 4);
        puVar7 = (undefined4 *)*DAT_c082e368;
        puVar4 = DAT_c082e368;
        if ((undefined4 **)DAT_c082e368 == &DAT_c082e368) {
          return (undefined4 *)0x0;
        }
        do {
          puVar8 = puVar7;
          if (iVar5 == puVar4[0x24]) {
            *piVar18 = 0;
            piVar18[1] = 0;
            puVar4 = (undefined4 *)do_setlink(uVar14,puVar4 + -0xd,puVar3,auStack_d8);
            if ((int)puVar4 < 0) {
              return puVar4;
            }
          }
          puVar7 = (undefined4 *)*puVar8;
          puVar4 = puVar8;
        } while ((undefined4 **)puVar8 != &DAT_c082e368);
        return (undefined4 *)0x0;
      }
      if (iStack_a0 != 0) {
        return (undefined4 *)0xffffffa1;
      }
      if (iStack_b0 != 0) {
        return (undefined4 *)0xffffffa1;
      }
      if (iStack_a8 != 0) {
        return (undefined4 *)0xffffffa1;
      }
      if (puVar6 != (ushort *)0x0) {
        if (*(int *)(puVar6 + 8) == 0) {
          return (undefined4 *)0xffffffa1;
        }
        uVar14 = 3;
        puStack_154 = (uint *)acStack_13c;
        if (acStack_13c[0] == '\0') {
          uVar14 = 1;
          snprintf(acStack_13c,0x10,"%s%%d",*(char **)(puVar6 + 4));
        }
        puVar4 = (undefined4 *)rtnl_link_get_net(&DAT_c082e2c8,auStack_d8);
        if ((undefined4 *)0xfffff000 < puVar4) {
          return puVar4;
        }
        iVar5 = netlink_ns_capable(uStack_16c,puVar4[0xc],0xc);
        if (iVar5 == 0) {
          return (undefined4 *)0xffffffff;
        }
        if (iStack_44 == 0) {
          puVar7 = (undefined4 *)0x0;
          puVar8 = puVar4;
        }
        else {
          puVar7 = (undefined4 *)get_net_ns_by_id(puVar4,*(undefined4 *)(iStack_44 + 4));
          if (puVar7 == (undefined4 *)0x0) {
            return (undefined4 *)&DAT_ffffffea;
          }
          iVar5 = netlink_ns_capable(uStack_16c,puVar7[0xc],0xc);
          puVar8 = puVar7;
          if (iVar5 == 0) {
            return (undefined4 *)0xffffffff;
          }
        }
        *piVar18 = (int)auStack_d8;
        puVar8 = (undefined4 *)rtnl_create_link(puVar8,puStack_154,uVar14,puVar6);
        if ((undefined4 *)0xfffff000 < puVar8) {
          return puVar8;
        }
        puVar8[0x30] = param_2[5];
        if (*(code **)(puVar6 + 0x10) == (code *)0x0) {
          puVar9 = (undefined4 *)register_netdevice();
          if ((int)puVar9 < 0) goto LAB_c0635f52;
        }
        else {
          puVar9 = &DAT_c082e2c8;
          if (puVar7 != (undefined4 *)0x0) {
            puVar9 = puVar7;
          }
          puVar9 = (undefined4 *)(**(code **)(puVar6 + 0x10))(puVar9,puVar8,auStack_d8,puVar13);
          if ((int)puVar9 < 0) {
            if (*(char *)(puVar8 + 0xac) != '\0') {
              return puVar9;
            }
LAB_c0635f52:
            free_netdev(puVar8);
            return puVar9;
          }
        }
        puVar9 = (undefined4 *)rtnl_configure_link(puVar8,puStack_160);
        if (-1 < (int)puVar9) {
          if (puVar7 == (undefined4 *)0x0) {
            return puVar9;
          }
          puVar9 = (undefined4 *)dev_change_net_namespace(puVar8,puVar4,puStack_154);
          if (-1 < (int)puVar9) {
            return puVar9;
          }
        }
        if (*(int *)(puVar6 + 0x10) == 0) {
          unregister_netdevice_queue(puVar8);
          return puVar9;
        }
        pppppppuStack_144 = &pppppppuStack_144;
        pppppppuStack_140 = pppppppuStack_144;
        (**(code **)(puVar6 + 0x14))(puVar8,pppppppuStack_144);
        unregister_netdevice_many(&pppppppuStack_144);
        return puVar9;
      }
      if (acStack_114[0] == '\0') {
        return (undefined4 *)0xffffffa1;
      }
      __rtnl_unlock();
      __request_module(1,pcStack_15c,acStack_114);
      mutex_lock(&DAT_c082ef70);
      iVar5 = rtnl_link_ops_get(acStack_114);
      if (iVar5 == 0) {
        return (undefined4 *)0xffffffa1;
      }
      uVar12 = *param_2;
      piVar18 = (int *)puStack_150;
    } while (0x1f < uVar12);
  }
  return (undefined4 *)&DAT_ffffffea;
}
