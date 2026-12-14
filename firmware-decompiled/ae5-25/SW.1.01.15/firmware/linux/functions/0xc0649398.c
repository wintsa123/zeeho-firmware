// 功能：注册 generic netlink 家族：持写锁与 genl_mutex 检查名冲突、查找空闲 family id、扩展家族数组、分配 mcast 组 ID 并初始化 family 与组描述，最后以 genl_ctrl_event 通知用户态，失败路径回滚释放。
// 名称：__genl_register_family
// 地址：0xc0649398
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0649512) */
/* WARNING: Removing unreachable block (ram,0xc06496ac) */
/* WARNING: Removing unreachable block (ram,0xc06496b8) */
/* WARNING: Removing unreachable block (ram,0xc06496bc) */
/* WARNING: Removing unreachable block (ram,0xc064951c) */
/* WARNING: Removing unreachable block (ram,0xc0649534) */
/* WARNING: Removing unreachable block (ram,0xc0649544) */
/* WARNING: Removing unreachable block (ram,0xc0649554) */
/* WARNING: Removing unreachable block (ram,0xc0649536) */
/* WARNING: Removing unreachable block (ram,0xc0649812) */
/* WARNING: Removing unreachable block (ram,0xc0649556) */
/* WARNING: Removing unreachable block (ram,0xc064955a) */
/* WARNING: Removing unreachable block (ram,0xc0649604) */
/* WARNING: Removing unreachable block (ram,0xc0649560) */
/* WARNING: Removing unreachable block (ram,0xc0649564) */
/* WARNING: Removing unreachable block (ram,0xc0649566) */
/* WARNING: Type propagation algorithm not settling */

undefined4 __genl_register_family(uint *param_1)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  void *pvVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar9;
  uint uVar8;
  undefined4 *puVar11;
  undefined4 *puVar10;
  bool bVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  undefined4 uVar17;
  char *__s;
  uint uVar18;
  uint uVar19;

  if (*param_1 - 1 < 0xf || 0x3ff < *param_1) {
    return 0xffffffea;
  }
  uVar7 = param_1[0xe];
  uVar5 = param_1[0x10];
  if (uVar5 != 0 && uVar7 == 0) {
    warn_slowpath_null("net/netlink/genetlink.c",0x149);
    return 0xffffffea;
  }
  if (uVar5 != 0) {
    iVar2 = *(int *)(uVar7 + 0xc);
    uVar13 = 0;
    while( true ) {
      if ((iVar2 == 0) && (*(int *)(uVar7 + 4) == 0)) {
        return 0xffffffea;
      }
      uVar13 = uVar13 + 1;
      if (uVar13 == uVar5) break;
      uVar3 = uVar13;
      uVar16 = uVar7;
      do {
        if (*(char *)(uVar16 + 0x2c) == *(char *)(uVar7 + 0x14)) {
          return 0xffffffea;
        }
        uVar3 = uVar3 + 1;
        uVar16 = uVar16 + 0x18;
      } while (uVar3 < uVar5);
      iVar2 = *(int *)(uVar7 + 0x24);
      uVar7 = uVar7 + 0x18;
    }
  }
  down_write(&DAT_c082fa5c);
  mutex_lock(&DAT_c082f9f8);
  iVar2 = genl_family_find_byname(param_1 + 2);
  if (iVar2 != 0) {
LAB_c0649432:
    uVar17 = 0xffffffef;
    goto LAB_c0649436;
  }
  uVar7 = *param_1;
  if (uVar7 == 0) {
    uVar7 = (uint)DAT_c082fa68;
    iVar2 = 0x3f0;
    bVar12 = false;
    do {
      if (1 < uVar7 - 0x11) {
        puVar6 = *(undefined4 **)(&DAT_c084c488 + (uVar7 & 0xf) * 8);
        if ((undefined4 *)(&DAT_c084c488 + (uVar7 & 0xf) * 8) != puVar6) {
          while (uVar7 != puVar6[-0x13]) {
            puVar6 = (undefined4 *)*puVar6;
            if ((undefined4 *)(&DAT_c084c488 + (uVar7 & 0xf) * 8) == puVar6) goto LAB_c06495dc;
          }
          if (puVar6 + -0x13 != (uint *)0x0) goto LAB_c0649594;
        }
LAB_c06495dc:
        if (bVar12) {
          DAT_c082fa68 = (ushort)uVar7;
        }
        if (uVar7 == 0) goto LAB_c0649678;
        *param_1 = uVar7;
        goto LAB_c064948a;
      }
LAB_c0649594:
      bVar12 = true;
      uVar7 = uVar7 + 1 & 0xffff;
      if (0x3ff < uVar7) {
        uVar7 = 0x10;
      }
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    DAT_c082fa68 = (ushort)uVar7;
LAB_c0649678:
    uVar17 = 0xfffffff4;
LAB_c0649436:
    mutex_unlock(&DAT_c082f9f8);
    up_write(&DAT_c082fa5c);
    return uVar17;
  }
  for (puVar6 = *(undefined4 **)(&DAT_c084c488 + (uVar7 & 0xf) * 8);
      (undefined4 *)(&DAT_c084c488 + (uVar7 & 0xf) * 8) != puVar6; puVar6 = (undefined4 *)*puVar6) {
    if (uVar7 == puVar6[-0x13]) {
      if (puVar6 + -0x13 != (uint *)0x0) goto LAB_c0649432;
      break;
    }
  }
LAB_c064948a:
  if ((param_1[7] == 0) || (*(char *)((int)param_1 + 0x21) != '\0')) {
    param_1[0xd] = 0;
  }
  else {
    uVar7 = __kmalloc((param_1[7] + 1) * 4,0x24000c0);
    param_1[0xd] = uVar7;
    if (uVar7 == 0) goto LAB_c0649678;
  }
  uVar7 = param_1[0x11];
  if (uVar7 != 0) {
    if (0 < (int)uVar7) {
      __s = (char *)param_1[0xf];
      uVar5 = 0;
      do {
        if (*__s == '\0') {
          uVar17 = 0xffffffea;
          warn_slowpath_null("net/netlink/genetlink.c",0xe9);
          goto LAB_c0649578;
        }
        pvVar4 = memchr(__s,0,0x10);
        if (pvVar4 == (void *)0x0) {
          uVar17 = 0xffffffea;
          warn_slowpath_null("net/netlink/genetlink.c",0xeb);
          goto LAB_c0649578;
        }
        uVar5 = uVar5 + 1;
        __s = __s + 0x10;
      } while (uVar7 != uVar5);
    }
    if (param_1 == (uint *)&DAT_c082fa04) {
      if (uVar7 != 1) {
LAB_c0649802:
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(2,0xc0649802);
        (*pcVar1)();
      }
      uVar5 = 0x10;
    }
    else {
      iVar2 = strcmp((char *)(param_1 + 2),"NET_DM");
      if (iVar2 == 0) {
        if (uVar7 != 1) goto LAB_c0649802;
        uVar5 = 1;
      }
      else {
        uVar5 = *param_1;
        if ((uVar5 == 0x11) || (uVar5 == 0x12)) {
          if (uVar7 != 1) goto LAB_c0649802;
        }
        else {
          uVar13 = 0;
          uVar3 = uVar7 + 0x1f >> 5;
LAB_c06496f6:
          do {
            if (uVar13 == 0) {
              uVar5 = _find_first_zero_bit_le(DAT_c082fa6c,DAT_c082fa70 << 5);
            }
            else {
              uVar5 = _find_next_zero_bit_le(DAT_c082fa6c,DAT_c082fa70 << 5,uVar13);
            }
            uVar18 = uVar7 + uVar5;
            uVar19 = DAT_c082fa70 * 0x20;
            uVar16 = uVar19;
            if ((int)uVar18 <= (int)uVar19) {
              uVar16 = uVar18;
            }
            if ((int)uVar5 < (int)uVar16) {
              uVar9 = uVar5 + 0x1f & (int)uVar5 >> 0x20;
              if (uVar16 < uVar5) {
                uVar9 = uVar5;
              }
              if ((int)(((uint)DAT_c082fa6c[(int)uVar9 >> 5] >> (uVar5 & 0x1f)) << 0x1f) < 0) {
                uVar13 = uVar5;
              }
              else {
                uVar9 = uVar5;
                do {
                  uVar8 = uVar9 + 1;
                  if (uVar16 == uVar8) goto LAB_c0649770;
                  uVar15 = uVar9 + 0x20 & (int)uVar8 >> 0x20;
                  if (uVar16 < uVar8) {
                    uVar15 = uVar8;
                  }
                  uVar9 = uVar8;
                } while (-1 < (int)(((uint)DAT_c082fa6c[(int)uVar15 >> 5] >> (uVar8 & 0x1f)) << 0x1f
                                   ));
                uVar13 = uVar8;
              }
              if (uVar18 <= uVar19) goto LAB_c06496f6;
              bVar12 = false;
            }
            else {
LAB_c0649770:
              if (uVar18 <= uVar19) break;
              bVar12 = true;
            }
            iVar2 = DAT_c082fa70 + uVar3;
            if (DAT_c082fa6c == &DAT_c082fa74) {
              puVar6 = (undefined4 *)__kmalloc(iVar2 * 4,0x24080c0);
              if (puVar6 == (undefined4 *)0x0) goto LAB_c0649840;
              DAT_c082fa6c = puVar6;
              *puVar6 = 0x70003;
            }
            else {
              puVar6 = (undefined4 *)krealloc(DAT_c082fa6c,iVar2 * 4,0x24000c0);
              if (puVar6 == (undefined4 *)0x0) {
LAB_c0649840:
                uVar17 = 0xfffffff4;
LAB_c0649578:
                kfree(param_1[0xd]);
                goto LAB_c0649436;
              }
              DAT_c082fa6c = puVar6;
              if (uVar3 != 0) {
                puVar10 = puVar6 + DAT_c082fa70;
                do {
                  puVar11 = puVar10 + 1;
                  *puVar10 = 0;
                  puVar10 = puVar11;
                } while (puVar6 + uVar3 + DAT_c082fa70 != puVar11);
              }
            }
            DAT_c082fa70 = iVar2;
          } while (!bVar12);
          uVar7 = uVar5;
          if ((int)uVar5 < (int)uVar18) {
            do {
              uVar13 = uVar7 + 1;
              _set_bit(uVar7,DAT_c082fa6c);
              uVar7 = uVar13;
            } while (uVar18 != uVar13);
          }
        }
      }
    }
    param_1[0x12] = uVar5;
  }
  uVar7 = 0;
  iVar2 = (*param_1 & 0xf) * 8;
  puVar6 = *(undefined4 **)(&DAT_c084c48c + iVar2);
  *(uint **)(&DAT_c084c48c + iVar2) = param_1 + 0x13;
  param_1[0x13] = (uint)(&DAT_c084c488 + iVar2);
  param_1[0x14] = (uint)puVar6;
  *puVar6 = param_1 + 0x13;
  mutex_unlock(&DAT_c082f9f8);
  up_write(&DAT_c082fa5c);
  genl_ctrl_event(1,param_1,0);
  if (param_1[0x11] != 0) {
    do {
      iVar14 = param_1[0x12] + uVar7;
      iVar2 = uVar7 * 0x10;
      uVar7 = uVar7 + 1;
      genl_ctrl_event(7,param_1,param_1[0xf] + iVar2,iVar14);
    } while (uVar7 < param_1[0x11]);
  }
  return 0;
}
