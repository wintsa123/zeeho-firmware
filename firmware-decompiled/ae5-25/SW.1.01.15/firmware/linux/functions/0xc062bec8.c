// 功能：ethtool 系统调用主分发器：按 ETHTOOL_* 命令号选择设置/读取分支，拷贝对应结构、执行 CAP_NET_ADMIN 权限检查，并调用各 ethtool helper 完成操作后回写结果。
// 名称：dev_ethtool
// 地址：0xc062bec8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint dev_ethtool(int param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar8;
  uint *puVar9;
  uint *puVar10;
  uint extraout_r2;
  uint uVar11;
  code *pcVar12;
  uint *puVar13;
  uint uVar14;
  uint uVar15;
  int *piVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  undefined4 uVar21;
  undefined4 extraout_r12;
  byte in_Q;
  longlong lVar22;
  undefined8 uVar23;
  uint uStack_98;
  int iStack_94;
  uint uStack_90;
  uint uStack_8c;
  uint uStack_88;
  uint auStack_84 [8];
  undefined3 uStack_64;
  char cStack_61;
  uint auStack_60 [5];
  uint auStack_4c [10];

  iVar3 = __dev_get_by_name();
  uVar20 = *(uint *)(param_2 + 0x10);
  if ((iVar3 == 0) || (-1 < *(int *)(iVar3 + 0x30) << 0x1e)) {
    return 0xffffffed;
  }
  uVar11 = *(uint *)(((uint)&uStack_98 & 0xffffe000) + 8);
  if (uVar20 < 0xfffffffc && uVar20 + 4 <= uVar11) {
    uVar11 = 0;
  }
  if (uVar11 != 0) {
    puVar10 = &uStack_88;
    iVar4 = 4;
LAB_c062c128:
    __memzero(puVar10,iVar4);
    return 0xfffffff2;
  }
  iVar4 = arm_copy_from_user(&uStack_88,uVar20,4);
  puVar10 = (uint *)((int)auStack_84 - iVar4);
  if (iVar4 != 0) goto LAB_c062c128;
  if (uStack_88 == 0x4b) {
    uVar11 = uVar20 + 4;
    puVar13 = *(uint **)(((uint)&uStack_98 & 0xffffe000) + 8);
    puVar9 = (uint *)(uVar20 + 8);
    puVar10 = puVar9;
    if (uVar11 < 0xfffffffc) {
      puVar10 = (uint *)((int)puVar9 + (-1 - (int)puVar13));
    }
    if (uVar11 < 0xfffffffc && puVar9 <= puVar13) {
      puVar13 = (uint *)0x0;
    }
    if (puVar13 != (uint *)0x0) {
      puVar9 = auStack_84;
      iVar4 = 4;
LAB_c062d236:
      __memzero(puVar9,iVar4,puVar10);
      return 0xfffffff2;
    }
    iVar4 = arm_copy_from_user(auStack_84,uVar11,4);
    if (iVar4 != 0) {
      puVar10 = auStack_84;
      puVar9 = (uint *)((4 - iVar4) + (int)puVar10);
      goto LAB_c062d236;
    }
  }
  else {
    auStack_84[0] = uStack_88;
  }
  switch(auStack_84[0]) {
  case 1:
  case 3:
  case 7:
  case 10:
  case 0xe:
  case 0x10:
  case 0x12:
  case 0x14:
  case 0x16:
  case 0x18:
  case 0x1b:
  case 0x1d:
  case 0x1e:
  case 0x20:
  case 0x21:
  case 0x23:
  case 0x25:
  case 0x27:
  case 0x29:
  case 0x2b:
  case 0x2d:
  case 0x2e:
  case 0x2f:
  case 0x30:
  case 0x37:
  case 0x38:
  case 0x3a:
  case 0x3c:
  case 0x41:
  case 0x44:
  case 0x46:
  case 0x48:
  case 0x4a:
  case 0x4c:
    break;
  default:
    iVar4 = ns_capable(*(undefined4 *)(param_1 + 0x30),0xc);
    if (iVar4 == 0) {
      return 0xffffffff;
    }
  }
  pcVar12 = *(code **)(*(int *)(iVar3 + 0x134) + 0x60);
  if ((pcVar12 != (code *)0x0) && (uVar11 = (*pcVar12)(iVar3), (int)uVar11 < 0)) {
    return uVar11;
  }
  uVar11 = *(uint *)(iVar3 + 0x88);
  uVar19 = *(uint *)(iVar3 + 0x8c);
  switch(uStack_88) {
  case 1:
    uVar18 = ethtool_get_settings(iVar3,uVar20);
    break;
  case 2:
    uVar18 = ethtool_set_settings(iVar3,uVar20);
    break;
  case 3:
    uVar18 = ethtool_get_drvinfo(iVar3,uVar20);
    break;
  case 4:
    iVar4 = *(int *)(iVar3 + 0x134);
    if (*(int *)(iVar4 + 0x10) == 0) {
      uVar18 = 0xffffffa1;
    }
    else if (*(int *)(iVar4 + 0xc) == 0) {
      uVar18 = 0xffffffa1;
    }
    else {
      puVar10 = auStack_84 + 5;
      uVar18 = *(uint *)(((uint)&uStack_98 & 0xffffe000) + 8);
      if (uVar20 < 0xfffffff4 && uVar20 + 0xc <= uVar18) {
        uVar18 = 0;
      }
      if (uVar18 == 0) {
        iVar5 = arm_copy_from_user(puVar10,uVar20,0xc);
        if (iVar5 == 0) {
          uVar18 = (**(code **)(iVar4 + 0xc))(iVar3);
          if (0 < (int)uVar18) {
            if (uVar18 < auStack_84[7]) {
              auStack_84[7] = uVar18;
            }
            iVar5 = vzalloc(uVar18);
            if (iVar5 == 0) {
              uVar18 = 0xfffffff4;
            }
            else {
              uVar15 = uVar18;
              if (auStack_84[7] <= uVar18) {
                uVar15 = auStack_84[7];
              }
              (**(code **)(iVar4 + 0x10))(iVar3,puVar10,iVar5);
              uVar18 = *(uint *)(((uint)&uStack_98 & 0xffffe000) + 8);
              if (uVar20 < 0xfffffff4 && uVar20 + 0xc <= uVar18) {
                uVar18 = 0;
              }
              if ((uVar18 == 0) && (iVar4 = arm_copy_to_user(uVar20,puVar10,0xc), iVar4 == 0)) {
                uVar20 = uVar20 + 0xc;
                uVar18 = *(uint *)(((uint)&uStack_98 & 0xffffe000) + 8);
                if (!CARRY4(uVar20,uVar15) && uVar20 + uVar15 <= uVar18) {
                  uVar18 = 0;
                }
                if (uVar18 == 0) {
                  uVar15 = arm_copy_to_user(uVar20,iVar5,uVar15);
                }
                uVar18 = 0;
                if (uVar15 != 0) goto LAB_c062c6c2;
              }
              else {
LAB_c062c6c2:
                uVar18 = 0xfffffff2;
              }
              vfree(iVar5);
            }
          }
          break;
        }
        puVar10 = (uint *)((int)puVar10 + (0xc - iVar5));
      }
      else {
        iVar5 = 0xc;
      }
      __memzero(puVar10,iVar5);
      uVar18 = 0xfffffff2;
    }
    break;
  case 5:
    if (*(int *)(*(int *)(iVar3 + 0x134) + 0x14) == 0) {
      uVar18 = 0xffffffa1;
    }
    else {
      __memzero(auStack_84 + 5,0x14);
      auStack_84[5] = 5;
      (**(code **)(*(int *)(iVar3 + 0x134) + 0x14))(iVar3,auStack_84 + 5);
      uVar18 = *(uint *)(((uint)&uStack_98 & 0xffffe000) + 8);
      if (uVar20 < 0xffffffec && uVar20 + 0x14 <= uVar18) {
        uVar18 = 0;
      }
      if ((uVar18 == 0) && (iVar4 = arm_copy_to_user(uVar20,auStack_84 + 5,0x14), iVar4 == 0)) {
        uVar18 = 0;
      }
      else {
        uVar18 = 0xfffffff2;
      }
    }
    break;
  case 6:
    if (*(int *)(*(int *)(iVar3 + 0x134) + 0x18) == 0) {
      uVar18 = 0xffffffa1;
    }
    else {
      puVar13 = *(uint **)(((uint)&uStack_98 & 0xffffe000) + 8);
      puVar9 = (uint *)(uVar20 + 0x14);
      puVar10 = puVar9;
      if (uVar20 < 0xffffffec) {
        puVar10 = (uint *)((int)puVar9 + (-1 - (int)puVar13));
      }
      if (uVar20 < 0xffffffec && puVar9 <= puVar13) {
        puVar13 = (uint *)0x0;
      }
      if (puVar13 == (uint *)0x0) {
        iVar4 = arm_copy_from_user(auStack_84 + 5,uVar20,0x14);
        puVar10 = auStack_84 + 5;
        puVar9 = (uint *)((0x14 - iVar4) + (int)puVar10);
        if (iVar4 == 0) {
          uVar18 = (**(code **)(*(int *)(iVar3 + 0x134) + 0x18))(iVar3,auStack_84 + 5);
          break;
        }
      }
      else {
        puVar9 = auStack_84 + 5;
        iVar4 = 0x14;
      }
      __memzero(puVar9,iVar4,puVar10);
      uVar18 = 0xfffffff2;
    }
    break;
  case 7:
    uVar18 = ethtool_get_value(iVar3,uVar20,7,*(undefined4 *)(*(int *)(iVar3 + 0x134) + 0x1c));
    break;
  case 8:
    pcVar12 = *(code **)(*(int *)(iVar3 + 0x134) + 0x20);
    if (pcVar12 == (code *)0x0) {
      uVar18 = 0xffffffa1;
    }
    else {
      uVar18 = *(uint *)(((uint)&uStack_98 & 0xffffe000) + 8);
      if (uVar20 < 0xfffffff8 && uVar20 + 8 <= uVar18) {
        uVar18 = 0;
      }
      if (uVar18 == 0) {
        uStack_88 = arm_copy_from_user(auStack_84 + 5,uVar20,8);
        puVar10 = (uint *)((int)auStack_84 + (0x1c - uStack_88));
        if (uStack_88 == 0) {
          (*pcVar12)(iVar3,auStack_84[6]);
          uVar18 = 0;
          break;
        }
      }
      else {
        puVar10 = auStack_84 + 5;
      }
      uVar18 = 0xfffffff2;
      __memzero(puVar10,uStack_88);
    }
    break;
  case 9:
    pcVar12 = *(code **)(*(int *)(iVar3 + 0x134) + 0x24);
    if (pcVar12 != (code *)0x0) {
      uVar18 = (*pcVar12)(iVar3);
      break;
    }
LAB_c062d82c:
    uVar18 = 0xffffffa1;
    pcVar12 = *(code **)(*(int *)(iVar3 + 0x134) + 100);
    if (pcVar12 == (code *)0x0) {
      return 0xffffffa1;
    }
    goto LAB_c062c0d8;
  case 10:
    auStack_84[5] = 10;
    auStack_84[6] = 0;
    pcVar12 = *(code **)(*(int *)(iVar3 + 0x134) + 0x28);
    if (pcVar12 == (code *)0x0) {
      uVar18 = 0xffffffa1;
    }
    else {
      uVar18 = 0;
      if (*(int *)(iVar3 + 0x30) << 0x1f < 0) {
        iVar4 = (*pcVar12)(iVar3);
        uVar18 = 0;
        if (iVar4 != 0) {
          uVar18 = 1;
        }
      }
      uVar15 = *(uint *)(((uint)&uStack_98 & 0xffffe000) + 8);
      if (uVar20 < 0xfffffff8 && uVar20 + 8 <= uVar15) {
        uVar15 = 0;
      }
      auStack_84[6] = uVar18;
      if ((uVar15 == 0) && (iVar4 = arm_copy_to_user(uVar20,auStack_84 + 5,8), iVar4 == 0)) {
        uVar18 = 0;
      }
      else {
        uVar18 = 0xfffffff2;
      }
    }
    break;
  case 0xb:
    iVar4 = *(int *)(iVar3 + 0x134);
    if ((*(int *)(iVar4 + 0x30) == 0) || (*(code **)(iVar4 + 0x2c) == (code *)0x0))
    goto LAB_c062d82c;
    iVar5 = (**(code **)(iVar4 + 0x2c))(iVar3);
    if (iVar5 == 0) {
      uVar18 = 0xffffffa1;
    }
    else {
      uVar21 = *(undefined4 *)(iVar4 + 0x30);
      uVar6 = (**(code **)(iVar4 + 0x2c))(iVar3);
      uVar18 = ethtool_get_any_eeprom(iVar3,uVar20,uVar21,uVar6);
    }
    break;
  case 0xc:
    iStack_94 = *(int *)(iVar3 + 0x134);
    uVar15 = uVar20 + 0x10;
    if (((*(int *)(iStack_94 + 0x34) == 0) || (*(code **)(iStack_94 + 0x2c) == (code *)0x0)) ||
       (iVar4 = (**(code **)(iStack_94 + 0x2c))(iVar3), iVar4 == 0)) {
      uVar18 = 0xffffffa1;
    }
    else {
      puVar10 = auStack_84 + 5;
      uVar18 = *(uint *)(((uint)&uStack_98 & 0xffffe000) + 8);
      if (uVar20 < 0xfffffff0 && uVar20 + 0x10 <= uVar18) {
        uVar18 = 0;
      }
      if (uVar18 == 0) {
        iVar4 = arm_copy_from_user(puVar10,uVar20,0x10);
        if (iVar4 == 0) {
          uVar20 = auStack_84[7] + _uStack_64;
          if ((auStack_84[7] < uVar20) &&
             (uVar18 = (**(code **)(iStack_94 + 0x2c))(iVar3), uVar20 <= uVar18)) {
            uVar20 = kmem_cache_alloc(_DAT_c08424c4,0x24200c0);
            iVar4 = iStack_94;
            if (uVar20 == 0) {
              uVar18 = 0xfffffff4;
            }
            else {
              if (_uStack_64 == 0) {
LAB_c062d3b6:
                uVar18 = 0;
              }
              else {
                uVar18 = _uStack_64;
                if (0xfff < _uStack_64) {
                  uVar18 = 0x1000;
                }
                uVar14 = *(uint *)(((uint)&uStack_98 & 0xffffe000) + 8);
                uVar17 = uVar15 + uVar18;
                uVar8 = uVar17;
                if (!CARRY4(uVar15,uVar18)) {
                  uVar8 = (uVar17 - uVar14) - 1;
                }
                if (!CARRY4(uVar15,uVar18) && uVar17 <= uVar14) {
                  uVar14 = 0;
                }
                if (uVar14 == 0) {
                  uStack_98 = (uint)&uStack_98 & 0xffffe000;
                  uVar17 = _uStack_64;
                  uStack_90 = uVar11;
                  uStack_8c = uVar19;
                  _uStack_64 = uVar18;
                  do {
                    uVar11 = _uStack_64;
                    uVar14 = arm_copy_from_user(uVar20,uVar15,_uStack_64);
                    if (uVar14 != 0) {
                      uVar15 = (uVar11 - uVar14) + uVar20;
                      uVar8 = uVar20;
                      uVar11 = uStack_90;
                      uVar19 = uStack_8c;
                      goto LAB_c062cc4e;
                    }
                    uVar18 = (**(code **)(iVar4 + 0x34))(iVar3,puVar10,uVar20);
                    uVar11 = uStack_90;
                    uVar19 = uStack_8c;
                    if (uVar18 != 0) goto LAB_c062cc58;
                    uVar17 = uVar17 - _uStack_64;
                    auStack_84[7] = auStack_84[7] + _uStack_64;
                    uVar15 = uVar15 + _uStack_64;
                    if (uVar17 == 0) goto LAB_c062d3b6;
                    _uStack_64 = uVar17;
                    if (0xfff < uVar17) {
                      _uStack_64 = 0x1000;
                    }
                    uVar8 = *(uint *)(uStack_98 + 8);
                    if (!CARRY4(uVar15,_uStack_64) && uVar15 + _uStack_64 <= uVar8) {
                      uVar8 = 0;
                    }
                  } while (uVar8 == 0);
                  uVar18 = _uStack_64;
                }
                _uStack_64 = uVar18;
                uVar15 = uVar20;
                uVar14 = _uStack_64;
LAB_c062cc4e:
                uVar18 = 0xfffffff2;
                __memzero(uVar15,uVar14,uVar8);
              }
LAB_c062cc58:
              kfree(uVar20);
            }
          }
          else {
            uVar18 = 0xffffffea;
          }
          break;
        }
        puVar10 = (uint *)((int)puVar10 + (0x10 - iVar4));
      }
      else {
        iVar4 = 0x10;
      }
      __memzero(puVar10,iVar4);
      uVar18 = 0xfffffff2;
    }
    break;
  default:
    uVar18 = 0xffffffa1;
    break;
  case 0xe:
    uVar18 = ethtool_get_coalesce(iVar3,uVar20);
    break;
  case 0xf:
    uVar18 = ethtool_set_coalesce(iVar3,uVar20);
    break;
  case 0x10:
    mmioset(auStack_84 + 6,0,0x20);
    auStack_84[5] = 0x10;
    pcVar12 = *(code **)(*(int *)(iVar3 + 0x134) + 0x40);
    if (pcVar12 == (code *)0x0) {
      uVar18 = 0xffffffa1;
    }
    else {
      (*pcVar12)(iVar3,auStack_84 + 5);
      uVar18 = *(uint *)(((uint)&uStack_98 & 0xffffe000) + 8);
      if (uVar20 < 0xffffffdc && uVar20 + 0x24 <= uVar18) {
        uVar18 = 0;
      }
      if ((uVar18 == 0) && (iVar4 = arm_copy_to_user(uVar20,auStack_84 + 5,0x24), iVar4 == 0)) {
        uVar18 = 0;
      }
      else {
        uVar18 = 0xfffffff2;
      }
    }
    break;
  case 0x11:
    if (*(int *)(*(int *)(iVar3 + 0x134) + 0x44) == 0) {
      uVar18 = 0xffffffa1;
    }
    else {
      puVar13 = *(uint **)(((uint)&uStack_98 & 0xffffe000) + 8);
      puVar9 = (uint *)(uVar20 + 0x24);
      puVar10 = puVar9;
      if (uVar20 < 0xffffffdc) {
        puVar10 = (uint *)((int)puVar9 + (-1 - (int)puVar13));
      }
      if (uVar20 < 0xffffffdc && puVar9 <= puVar13) {
        puVar13 = (uint *)0x0;
      }
      if (puVar13 == (uint *)0x0) {
        iVar4 = arm_copy_from_user(auStack_84 + 5,uVar20,0x24);
        puVar10 = auStack_84 + 5;
        puVar9 = (uint *)((0x24 - iVar4) + (int)puVar10);
        if (iVar4 == 0) {
          uVar18 = (**(code **)(*(int *)(iVar3 + 0x134) + 0x44))(iVar3,auStack_84 + 5);
          break;
        }
      }
      else {
        puVar9 = auStack_84 + 5;
        iVar4 = 0x24;
      }
      __memzero(puVar9,iVar4,puVar10);
      uVar18 = 0xfffffff2;
    }
    break;
  case 0x12:
    auStack_84[6] = 0;
    auStack_84[7] = 0;
    _uStack_64 = 0;
    auStack_84[5] = 0x12;
    pcVar12 = *(code **)(*(int *)(iVar3 + 0x134) + 0x48);
    if (pcVar12 == (code *)0x0) {
      uVar18 = 0xffffffa1;
    }
    else {
      (*pcVar12)(iVar3,auStack_84 + 5);
      uVar18 = *(uint *)(((uint)&uStack_98 & 0xffffe000) + 8);
      if (uVar20 < 0xfffffff0 && uVar20 + 0x10 <= uVar18) {
        uVar18 = 0;
      }
      if ((uVar18 == 0) && (iVar4 = arm_copy_to_user(uVar20,auStack_84 + 5,0x10), iVar4 == 0)) {
        uVar18 = 0;
      }
      else {
        uVar18 = 0xfffffff2;
      }
    }
    break;
  case 0x13:
    if (*(int *)(*(int *)(iVar3 + 0x134) + 0x4c) == 0) {
      uVar18 = 0xffffffa1;
    }
    else {
      puVar13 = *(uint **)(((uint)&uStack_98 & 0xffffe000) + 8);
      puVar9 = (uint *)(uVar20 + 0x10);
      puVar10 = puVar9;
      if (uVar20 < 0xfffffff0) {
        puVar10 = (uint *)((int)puVar9 + (-1 - (int)puVar13));
      }
      if (uVar20 < 0xfffffff0 && puVar9 <= puVar13) {
        puVar13 = (uint *)0x0;
      }
      if (puVar13 == (uint *)0x0) {
        iVar4 = arm_copy_from_user(auStack_84 + 5,uVar20,0x10);
        puVar10 = auStack_84 + 5;
        puVar9 = (uint *)((0x10 - iVar4) + (int)puVar10);
        if (iVar4 == 0) {
          uVar18 = (**(code **)(*(int *)(iVar3 + 0x134) + 0x4c))(iVar3,auStack_84 + 5);
          break;
        }
      }
      else {
        puVar9 = auStack_84 + 5;
        iVar4 = 0x10;
      }
      __memzero(puVar9,iVar4,puVar10);
      uVar18 = 0xfffffff2;
    }
    break;
  case 0x14:
  case 0x16:
  case 0x18:
  case 0x1e:
  case 0x21:
  case 0x23:
  case 0x2b:
    uVar23 = ethtool_get_feature_mask(uStack_88);
    auStack_84[5] = uStack_88;
    auStack_84[6] =
         (uint)(((uint)uVar23 & uVar11) != 0 || ((uint)((ulonglong)uVar23 >> 0x20) & uVar19) != 0);
    uVar18 = *(uint *)(((uint)&uStack_98 & 0xffffe000) + 8);
    if (uVar20 < 0xfffffff8 && uVar20 + 8 <= uVar18) {
      uVar18 = 0;
    }
    if ((uVar18 == 0) && (iVar4 = arm_copy_to_user(uVar20,auStack_84 + 5,8), iVar4 == 0)) {
      uVar18 = 0;
    }
    else {
      uVar18 = 0xfffffff2;
    }
    break;
  case 0x15:
  case 0x17:
  case 0x19:
  case 0x1f:
  case 0x22:
  case 0x24:
  case 0x2c:
    puVar13 = *(uint **)(((uint)&uStack_98 & 0xffffe000) + 8);
    puVar9 = (uint *)(uVar20 + 8);
    puVar10 = puVar9;
    if (uVar20 < 0xfffffff8) {
      puVar10 = (uint *)((int)puVar9 + (-1 - (int)puVar13));
    }
    if (uVar20 < 0xfffffff8 && puVar9 <= puVar13) {
      puVar13 = (uint *)0x0;
    }
    if (puVar13 == (uint *)0x0) {
      iVar4 = arm_copy_from_user(auStack_84 + 5,uVar20,8);
      puVar10 = auStack_84 + 5;
      puVar9 = (uint *)((8 - iVar4) + (int)puVar10);
      if (iVar4 == 0) {
        uVar23 = ethtool_get_feature_mask(uStack_88);
        uStack_98 = *(uint *)(iVar3 + 0x94);
        uVar20 = (uint)uVar23 & *(uint *)(iVar3 + 0x90);
        uVar18 = uStack_98 & (uint)((ulonglong)uVar23 >> 0x20);
        if (uVar20 == 0 && uVar18 == 0) {
          uVar18 = 0xffffffa1;
        }
        else {
          if (auStack_84[6] == 0) {
            uVar20 = *(uint *)(iVar3 + 0x98) & ~uVar20;
            uVar18 = *(uint *)(iVar3 + 0x9c) & ~uVar18;
          }
          else {
            uVar20 = *(uint *)(iVar3 + 0x98) | uVar20;
            uVar18 = *(uint *)(iVar3 + 0x9c) | uVar18;
          }
          *(uint *)(iVar3 + 0x98) = uVar20;
          *(uint *)(iVar3 + 0x9c) = uVar18;
          uVar18 = 0;
          __netdev_update_features(iVar3);
        }
        break;
      }
    }
    else {
      puVar9 = auStack_84 + 5;
      iVar4 = 8;
    }
    __memzero(puVar9,iVar4,puVar10);
    uVar18 = 0xfffffff2;
    break;
  case 0x1a:
    uVar18 = ethtool_self_test(iVar3,uVar20);
    break;
  case 0x1b:
    uVar18 = ethtool_get_strings(iVar3,uVar20);
    break;
  case 0x1c:
    iVar4 = *(int *)(iVar3 + 0x134);
    if (*(int *)(iVar4 + 0x58) == 0) {
      uVar18 = 0xffffffa1;
    }
    else {
      iStack_94 = -0x3f7b3f64;
      if (DAT_c084c09d == '\0') {
        puVar13 = *(uint **)(((uint)&uStack_98 & 0xffffe000) + 8);
        puVar9 = (uint *)(uVar20 + 8);
        puVar10 = puVar9;
        if (uVar20 < 0xfffffff8) {
          puVar10 = (uint *)((int)puVar9 + (-1 - (int)puVar13));
        }
        if (uVar20 < 0xfffffff8 && puVar9 <= puVar13) {
          puVar13 = (uint *)0x0;
        }
        if (puVar13 == (uint *)0x0) {
          iVar5 = arm_copy_from_user(auStack_84 + 5,uVar20,8);
          puVar10 = auStack_84 + 5;
          puVar9 = (uint *)((8 - iVar5) + (int)puVar10);
          if (iVar5 == 0) {
            uVar18 = (**(code **)(iVar4 + 0x58))(iVar3,1);
            if (-1 < (int)uVar18) {
              *(undefined1 *)(iStack_94 + 1) = 1;
              disableIRQinterrupts();
              **(int **)(iVar3 + 0x29c) = **(int **)(iVar3 + 0x29c) + 1;
              rtnl_unlock(uVar18,(uint)(in_Q | 4) << 0x1b);
              if (uVar18 == 0) {
                iVar5 = 0x7fffffff;
                if (auStack_84[6] != 0) {
                  iVar5 = auStack_84[6] * 100;
                }
                iVar5 = schedule_timeout_interruptible(iVar5);
              }
              else {
                uStack_98 = uVar18 << 1;
                iVar7 = __divsi3(100,uStack_98);
                iVar5 = iVar7;
                do {
                  uVar20 = uStack_98;
                  do {
                    rtnl_lock(iVar5);
                    uVar18 = (**(code **)(iVar4 + 0x58))(iVar3,(uVar20 & 1) + 2);
                    rtnl_unlock();
                    if (uVar18 != 0) {
                      piVar16 = *(int **)(*(int *)(((uint)&uStack_98 & 0xffffe000) + 0xc) + 4);
                      iVar5 = iVar7;
                      break;
                    }
                    schedule_timeout_interruptible();
                    piVar16 = *(int **)(*(int *)(((uint)&uStack_98 & 0xffffe000) + 0xc) + 4);
                    iVar5 = *piVar16 << 0x1f;
                    if (iVar5 < 0) break;
                    uVar20 = uVar20 - 1;
                  } while (uVar20 != 0);
                } while ((-1 < *piVar16 << 0x1f) &&
                        ((auStack_84[6] == 0 ||
                         (auStack_84[6] = auStack_84[6] - 1, auStack_84[6] != 0))));
              }
              rtnl_lock(iVar5);
              disableIRQinterrupts();
              **(int **)(iVar3 + 0x29c) = **(int **)(iVar3 + 0x29c) + -1;
              pcVar12 = *(code **)(iVar4 + 0x58);
              *(undefined1 *)(iStack_94 + 1) = 0;
              (*pcVar12)(iVar3);
            }
            break;
          }
        }
        else {
          puVar9 = auStack_84 + 5;
          iVar5 = 8;
        }
        __memzero(puVar9,iVar5,puVar10);
        uVar18 = 0xfffffff2;
      }
      else {
        uVar18 = 0xfffffff0;
      }
    }
    break;
  case 0x1d:
    iVar4 = *(int *)(iVar3 + 0x134);
    if (*(int *)(iVar4 + 0x5c) == 0) {
      uVar18 = 0xffffffa1;
    }
    else if (*(code **)(iVar4 + 0x70) == (code *)0x0) {
      uVar18 = 0xffffffa1;
    }
    else {
      uVar18 = (**(code **)(iVar4 + 0x70))(iVar3,1);
      if (-1 < (int)uVar18) {
        if (uVar18 == 0) {
          warn_slowpath_null("net/core/ethtool.c",0x77c);
        }
        puVar10 = auStack_84 + 5;
        iVar5 = 8;
        uVar15 = *(uint *)(((uint)&uStack_98 & 0xffffe000) + 8);
        if (uVar20 < 0xfffffff8 && uVar20 + 8 <= uVar15) {
          uVar15 = 0;
        }
        if (uVar15 == 0) {
          puVar10 = auStack_84 + 5;
          iVar5 = arm_copy_from_user(puVar10,uVar20,8);
          if (iVar5 == 0) {
            uVar6 = 0;
            iVar5 = 0;
            auStack_84[6] = uVar18;
            if (uVar18 != 0) {
              iVar5 = __kmalloc(uVar18 << 3,0x24200c0);
              if (iVar5 == 0) {
                uVar18 = 0xfffffff4;
                break;
              }
              (**(code **)(iVar4 + 0x5c))(iVar3,puVar10,iVar5);
              uVar6 = extraout_r1;
            }
            uVar15 = *(uint *)(((uint)&uStack_98 & 0xffffe000) + 8);
            if (uVar20 < 0xfffffff8 && uVar20 + 8 <= uVar15) {
              uVar15 = 0;
            }
            if (uVar15 == 0) {
              uVar23 = arm_copy_to_user(uVar20,puVar10,8);
              uVar6 = (undefined4)((ulonglong)uVar23 >> 0x20);
              if ((int)uVar23 != 0) goto LAB_c062c892;
              if (uVar18 != 0) {
                uVar20 = uVar20 + 8;
                uVar18 = uVar18 * 8;
                uVar17 = *(uint *)(((uint)&uStack_98 & 0xffffe000) + 8);
                uVar8 = uVar20 + uVar18;
                uVar15 = uVar8;
                if (!CARRY4(uVar20,uVar18)) {
                  uVar15 = (uVar8 - uVar17) - 1;
                }
                uVar23 = CONCAT44(uVar15,uVar18);
                if (!CARRY4(uVar20,uVar18) && uVar8 <= uVar17) {
                  uVar17 = 0;
                }
                if (uVar17 == 0) {
                  uVar23 = arm_copy_to_user(uVar20,iVar5);
                }
                uVar6 = (undefined4)((ulonglong)uVar23 >> 0x20);
                if ((int)uVar23 != 0) goto LAB_c062c892;
              }
              uVar18 = 0;
            }
            else {
LAB_c062c892:
              uVar18 = 0xfffffff2;
            }
            kfree(iVar5,uVar6);
            break;
          }
          puVar10 = (uint *)((8 - iVar5) + (int)puVar10);
        }
        __memzero(puVar10,iVar5);
        uVar18 = 0xfffffff2;
      }
    }
    break;
  case 0x20:
    puVar13 = *(uint **)(((uint)&uStack_98 & 0xffffe000) + 8);
    puVar9 = (uint *)(uVar20 + 8);
    puVar10 = puVar9;
    if (uVar20 < 0xfffffff8) {
      puVar10 = (uint *)((int)puVar9 + (-1 - (int)puVar13));
    }
    if (uVar20 < 0xfffffff8 && puVar9 <= puVar13) {
      puVar13 = (uint *)0x0;
    }
    if (puVar13 == (uint *)0x0) {
      iVar4 = arm_copy_from_user(auStack_84 + 5,uVar20,8);
      puVar10 = auStack_84 + 5;
      puVar9 = (uint *)((8 - iVar4) + (int)puVar10);
      if (iVar4 == 0) {
        uVar18 = (uint)*(byte *)(iVar3 + 0x17f);
        if (auStack_84[6] < uVar18) {
          uVar18 = 0xfffffdf3;
        }
        else {
          uVar15 = *(uint *)(((uint)&uStack_98 & 0xffffe000) + 8);
          if (uVar20 < 0xfffffff8 && uVar20 + 8 <= uVar15) {
            uVar15 = 0;
          }
          auStack_84[6] = uVar18;
          if ((uVar15 == 0) && (iVar4 = arm_copy_to_user(uVar20,auStack_84 + 5,8), iVar4 == 0)) {
            uVar20 = uVar20 + 8;
            uVar18 = *(uint *)(((uint)&uStack_98 & 0xffffe000) + 8);
            if (!CARRY4(uVar20,auStack_84[6]) && uVar20 + auStack_84[6] <= uVar18) {
              uVar18 = 0;
            }
            uVar15 = auStack_84[6];
            if (uVar18 == 0) {
              uVar15 = arm_copy_to_user(uVar20,iVar3 + 0x15e,auStack_84[6]);
            }
            if (uVar15 == 0) {
              uVar18 = 0;
              break;
            }
          }
          uVar18 = 0xfffffff2;
        }
        break;
      }
    }
    else {
      puVar9 = auStack_84 + 5;
      iVar4 = 8;
    }
    __memzero(puVar9,iVar4,puVar10);
    uVar18 = 0xfffffff2;
    break;
  case 0x25:
    uVar18 = ethtool_get_value(iVar3,uVar20,0x25,0xc062a3c5);
    break;
  case 0x26:
    uVar18 = ethtool_set_value(iVar3,uVar20,0xc062a565);
    break;
  case 0x27:
    uVar18 = ethtool_get_value(iVar3,uVar20,0x27,*(undefined4 *)(*(int *)(iVar3 + 0x134) + 0x68));
    break;
  case 0x28:
    uVar18 = ethtool_set_value(iVar3,uVar20,*(undefined4 *)(*(int *)(iVar3 + 0x134) + 0x6c));
    break;
  case 0x29:
  case 0x2d:
  case 0x2e:
  case 0x2f:
  case 0x30:
    uVar18 = ethtool_get_rxnfc(iVar3,uStack_88,uVar20);
    break;
  case 0x2a:
  case 0x31:
  case 0x32:
    uVar18 = ethtool_set_rxnfc(iVar3,uStack_88,uVar20);
    break;
  case 0x33:
    uVar18 = ethtool_flash_device(iVar3,uVar20);
    break;
  case 0x34:
    if (*(int *)(*(int *)(iVar3 + 0x134) + 0x80) == 0) {
      uVar18 = 0xffffffa1;
    }
    else {
      puVar13 = *(uint **)(((uint)&uStack_98 & 0xffffe000) + 8);
      puVar9 = (uint *)(uVar20 + 8);
      puVar10 = puVar9;
      if (uVar20 < 0xfffffff8) {
        puVar10 = (uint *)((int)puVar9 + (-1 - (int)puVar13));
      }
      if (uVar20 < 0xfffffff8 && puVar9 <= puVar13) {
        puVar13 = (uint *)0x0;
      }
      if (puVar13 == (uint *)0x0) {
        iVar4 = arm_copy_from_user(auStack_84 + 5,uVar20,8);
        puVar10 = auStack_84 + 5;
        puVar9 = (uint *)((8 - iVar4) + (int)puVar10);
        if (iVar4 == 0) {
          uVar18 = (**(code **)(*(int *)(iVar3 + 0x134) + 0x80))(iVar3,auStack_84 + 6);
          if (uVar18 == 0) {
            uVar15 = *(uint *)(((uint)&uStack_98 & 0xffffe000) + 8);
            if (uVar20 < 0xfffffff8 && uVar20 + 8 <= uVar15) {
              uVar15 = 0;
            }
            if ((uVar15 != 0) || (iVar4 = arm_copy_to_user(uVar20,auStack_84 + 5,8), iVar4 != 0)) {
              uVar18 = 0xfffffff2;
            }
          }
          break;
        }
      }
      else {
        puVar9 = auStack_84 + 5;
        iVar4 = 8;
      }
      __memzero(puVar9,iVar4,puVar10);
      uVar18 = 0xfffffff2;
    }
    break;
  case 0x37:
    uVar18 = ethtool_get_sset_info(iVar3,uVar20);
    break;
  case 0x38:
    uVar18 = ethtool_get_rxfh_indir(iVar3,uVar20);
    break;
  case 0x39:
    uVar18 = ethtool_set_rxfh_indir(iVar3,uVar20);
    break;
  case 0x3a:
    auStack_84[1] = 0x3a;
    auStack_84[2] = 2;
    auStack_84[5] = *(uint *)(iVar3 + 0x90);
    auStack_60[0] = *(undefined4 *)(iVar3 + 0x94);
    auStack_84[6] = *(uint *)(iVar3 + 0x98);
    auStack_60[1] = *(undefined4 *)(iVar3 + 0x9c);
    _uStack_64 = 0x3400;
    auStack_60[3] = 0;
    auStack_84[7] = uVar11;
    auStack_60[2] = uVar19;
    iVar4 = __get_user_4(uVar20 + 4,*(int *)(((uint)&uStack_98 & 0xffffe000) + 8) + -1);
    if (iVar4 == 0) {
      uVar18 = *(uint *)(((uint)&uStack_98 & 0xffffe000) + 8);
      if (uVar20 < 0xfffffff8 && uVar20 + 8 <= uVar18) {
        uVar18 = 0;
      }
      if ((uVar18 == 0) && (iVar4 = arm_copy_to_user(uVar20,extraout_r12,8), iVar4 == 0)) {
        uVar20 = uVar20 + 8;
        uVar15 = extraout_r2;
        if (1 < extraout_r2) {
          uVar15 = 2;
        }
        uVar8 = *(uint *)(((uint)&uStack_98 & 0xffffe000) + 8);
        uVar15 = uVar15 * 0x10;
        if (!CARRY4(uVar20,uVar15) && uVar20 + uVar15 <= uVar8) {
          uVar8 = 0;
        }
        uVar18 = 0;
        if (uVar8 == 0) {
          uVar15 = arm_copy_to_user(uVar20,auStack_84 + 5);
        }
        if (uVar15 == 0) break;
      }
    }
    uVar18 = 0xfffffff2;
    break;
  case 0x3b:
    puVar13 = *(uint **)(((uint)&uStack_98 & 0xffffe000) + 8);
    puVar9 = (uint *)(uVar20 + 8);
    puVar10 = puVar9;
    if (uVar20 < 0xfffffff8) {
      puVar10 = (uint *)((int)puVar9 + (-1 - (int)puVar13));
    }
    if (uVar20 < 0xfffffff8 && puVar9 <= puVar13) {
      puVar13 = (uint *)0x0;
    }
    if (puVar13 == (uint *)0x0) {
      iVar4 = arm_copy_from_user(auStack_84 + 1,uVar20,8);
      puVar10 = auStack_84 + 1;
      puVar9 = (uint *)((8 - iVar4) + (int)puVar10);
      if (iVar4 == 0) {
        uVar18 = uVar20 + 8;
        if (auStack_84[2] == 2) {
          puVar13 = *(uint **)(((uint)&uStack_98 & 0xffffe000) + 8);
          puVar9 = (uint *)(uVar20 + 0x18);
          puVar10 = puVar9;
          if (uVar18 < 0xfffffff0) {
            puVar10 = (uint *)((int)puVar9 + (-1 - (int)puVar13));
          }
          if (uVar18 < 0xfffffff0 && puVar9 <= puVar13) {
            puVar13 = (uint *)0x0;
          }
          if (puVar13 == (uint *)0x0) {
            iVar4 = arm_copy_from_user(auStack_84 + 5,uVar18,0x10);
            puVar10 = auStack_84 + 5;
            puVar9 = (uint *)((0x10 - iVar4) + (int)puVar10);
            if (iVar4 == 0) {
              if ((auStack_84[5] & 0x3400) == 0 && (auStack_84[7] & 0xffff0000) == 0) {
                uVar18 = *(uint *)(iVar3 + 0x90);
                bVar1 = (auStack_84[5] & ~uVar18) == 0;
                bVar2 = (auStack_84[7] & ~*(uint *)(iVar3 + 0x94)) == 0;
                uVar20 = auStack_84[7];
                if (!bVar1 || !bVar2) {
                  uVar20 = auStack_84[7] & *(uint *)(iVar3 + 0x94);
                }
                uVar15 = auStack_84[5];
                if (!bVar1 || !bVar2) {
                  uVar15 = auStack_84[5] & uVar18;
                }
                if (bVar1 && bVar2) {
                  uVar18 = 0;
                }
                *(uint *)(iVar3 + 0x98) =
                     (auStack_84[6] ^ *(uint *)(iVar3 + 0x98)) & uVar15 ^ *(uint *)(iVar3 + 0x98);
                *(uint *)(iVar3 + 0x9c) =
                     (_uStack_64 ^ *(uint *)(iVar3 + 0x9c)) & uVar20 ^ *(uint *)(iVar3 + 0x9c);
                if (!bVar1 || !bVar2) {
                  uVar18 = 1;
                }
                __netdev_update_features(iVar3);
                if (((*(uint *)(iVar3 + 0x8c) ^ *(uint *)(iVar3 + 0x9c)) & uVar20) != 0 ||
                    ((*(uint *)(iVar3 + 0x98) ^ *(uint *)(iVar3 + 0x88)) & uVar15) != 0) {
                  uVar18 = uVar18 | 2;
                }
                break;
              }
              goto LAB_c062d7f4;
            }
          }
          else {
            puVar9 = auStack_84 + 5;
            iVar4 = 0x10;
          }
          __memzero(puVar9,iVar4,puVar10);
          uVar18 = 0xfffffff2;
        }
        else {
LAB_c062d7f4:
          uVar18 = 0xffffffea;
        }
        break;
      }
    }
    else {
      puVar9 = auStack_84 + 1;
      iVar4 = 8;
    }
    __memzero(puVar9,iVar4,puVar10);
    uVar18 = 0xfffffff2;
    break;
  case 0x3c:
    uVar18 = ethtool_get_channels(iVar3,uVar20);
    break;
  case 0x3d:
    uVar18 = ethtool_set_channels(iVar3,uVar20);
    break;
  case 0x3e:
    if (*(int *)(*(int *)(iVar3 + 0x134) + 0xa4) == 0) {
      uVar18 = 0xffffffa1;
    }
    else {
      puVar13 = *(uint **)(((uint)&uStack_98 & 0xffffe000) + 8);
      puVar9 = (uint *)(uVar20 + 0x10);
      puVar10 = puVar9;
      if (uVar20 < 0xfffffff0) {
        puVar10 = (uint *)((int)puVar9 + (-1 - (int)puVar13));
      }
      if (uVar20 < 0xfffffff0 && puVar9 <= puVar13) {
        puVar13 = (uint *)0x0;
      }
      if (puVar13 == (uint *)0x0) {
        iVar4 = arm_copy_from_user(auStack_84 + 5,uVar20,0x10);
        puVar10 = auStack_84 + 5;
        puVar9 = (uint *)((0x10 - iVar4) + (int)puVar10);
        if (iVar4 == 0) {
          uVar18 = (**(code **)(*(int *)(iVar3 + 0x134) + 0xa4))(iVar3,auStack_84 + 5);
          break;
        }
      }
      else {
        puVar9 = auStack_84 + 5;
        iVar4 = 0x10;
      }
      __memzero(puVar9,iVar4,puVar10);
      uVar18 = 0xfffffff2;
    }
    break;
  case 0x3f:
    iVar4 = *(int *)(iVar3 + 0x134);
    if (*(int *)(iVar4 + 0x9c) == 0) {
      uVar18 = 0xffffffa1;
    }
    else {
      puVar13 = *(uint **)(((uint)&uStack_98 & 0xffffe000) + 8);
      puVar9 = (uint *)(uVar20 + 0x10);
      puVar10 = puVar9;
      if (uVar20 < 0xfffffff0) {
        puVar10 = (uint *)((int)puVar9 + (-1 - (int)puVar13));
      }
      if (uVar20 < 0xfffffff0 && puVar9 <= puVar13) {
        puVar13 = (uint *)0x0;
      }
      if (puVar13 == (uint *)0x0) {
        iVar5 = arm_copy_from_user(auStack_84 + 5,uVar20,0x10);
        puVar10 = auStack_84 + 5;
        puVar9 = (uint *)((0x10 - iVar5) + (int)puVar10);
        if (iVar5 == 0) {
          uVar18 = (**(code **)(iVar4 + 0x9c))(iVar3,auStack_84 + 5);
          if (uVar18 == 0) {
            uVar15 = *(uint *)(((uint)&uStack_98 & 0xffffe000) + 8);
            if (uVar20 < 0xfffffff0 && uVar20 + 0x10 <= uVar15) {
              uVar15 = 0;
            }
            if ((uVar15 != 0) || (iVar4 = arm_copy_to_user(uVar20,auStack_84 + 5,0x10), iVar4 != 0))
            {
              uVar18 = 0xfffffff2;
            }
          }
          break;
        }
      }
      else {
        puVar9 = auStack_84 + 5;
        iVar5 = 0x10;
      }
      __memzero(puVar9,iVar5,puVar10);
      uVar18 = 0xfffffff2;
    }
    break;
  case 0x40:
    iVar4 = *(int *)(iVar3 + 0x134);
    if (*(int *)(iVar4 + 0xa0) == 0) {
      uVar18 = 0xffffffa1;
    }
    else if (*(int *)(iVar4 + 0x9c) == 0) {
      uVar18 = 0xffffffa1;
    }
    else {
      puVar13 = *(uint **)(((uint)&uStack_98 & 0xffffe000) + 8);
      puVar9 = (uint *)(uVar20 + 0x10);
      puVar10 = puVar9;
      if (uVar20 < 0xfffffff0) {
        puVar10 = (uint *)((int)puVar9 + (-1 - (int)puVar13));
      }
      if (uVar20 < 0xfffffff0 && puVar9 <= puVar13) {
        puVar13 = (uint *)0x0;
      }
      if (puVar13 == (uint *)0x0) {
        iVar5 = arm_copy_from_user(auStack_84 + 1,uVar20,0x10);
        puVar10 = auStack_84 + 1;
        puVar9 = (uint *)((0x10 - iVar5) + (int)puVar10);
        if (iVar5 == 0) {
          __memzero(auStack_84 + 5,0x10);
          auStack_84[5] = 0x3f;
          uVar18 = (**(code **)(iVar4 + 0x9c))(iVar3,auStack_84 + 5);
          if (uVar18 == 0) {
            uVar15 = auStack_84[4];
            if (_uStack_64 <= auStack_84[4]) {
              uVar15 = _uStack_64;
            }
            if (uVar15 == 0) {
              uVar18 = 0xfffffff2;
            }
            else {
              auStack_84[4] = uVar15;
              iVar5 = vzalloc();
              if (iVar5 == 0) {
                uVar18 = 0xfffffff4;
              }
              else {
                uVar18 = (**(code **)(iVar4 + 0xa0))(iVar3,auStack_84 + 1,iVar5);
                if (uVar18 == 0) {
                  if ((uVar15 != auStack_84[4]) && (auStack_84[4] != _uStack_64)) {
                    warn_slowpath_null("net/core/ethtool.c",0x869);
                  }
                  uVar8 = *(uint *)(((uint)&uStack_98 & 0xffffe000) + 8);
                  if (uVar20 < 0xfffffff0 && uVar20 + 0x10 <= uVar8) {
                    uVar8 = 0;
                  }
                  if ((uVar8 == 0) &&
                     (iVar4 = arm_copy_to_user(uVar20,auStack_84 + 1,0x10), iVar4 == 0)) {
                    uVar20 = uVar20 + 0x10;
                    uVar8 = *(uint *)(((uint)&uStack_98 & 0xffffe000) + 8);
                    if (!CARRY4(uVar20,uVar15) && uVar20 + uVar15 <= uVar8) {
                      uVar8 = 0;
                    }
                    if ((uVar8 == 0) && (iVar4 = arm_copy_to_user(uVar20,iVar5,uVar15), iVar4 == 0))
                    goto LAB_c062c46c;
                  }
                  uVar18 = 0xfffffff2;
                }
LAB_c062c46c:
                vfree(iVar5);
              }
            }
          }
          break;
        }
      }
      else {
        puVar9 = auStack_84 + 1;
        iVar5 = 0x10;
      }
      __memzero(puVar9,iVar5,puVar10);
      uVar18 = 0xfffffff2;
    }
    break;
  case 0x41:
    puVar10 = auStack_84 + 5;
    iVar4 = *(int *)(iVar3 + 0x470);
    iVar5 = *(int *)(iVar3 + 0x134);
    __memzero(puVar10,0x2c);
    auStack_84[5] = 0x41;
    if (((iVar4 == 0) || (*(int *)(iVar4 + 0x158) == 0)) ||
       (pcVar12 = *(code **)(*(int *)(iVar4 + 0x158) + 0x90), pcVar12 == (code *)0x0)) {
      pcVar12 = *(code **)(iVar5 + 0xa8);
      if (pcVar12 != (code *)0x0) {
        uVar18 = (*pcVar12)(iVar3,puVar10);
        goto LAB_c062ce56;
      }
      auStack_84[6] = 0x18;
      auStack_84[7] = 0xffffffff;
    }
    else {
      uVar18 = (*pcVar12)(iVar4,puVar10);
LAB_c062ce56:
      if (uVar18 != 0) break;
    }
    uVar18 = *(uint *)(((uint)&uStack_98 & 0xffffe000) + 8);
    if (uVar20 < 0xffffffd4 && uVar20 + 0x2c <= uVar18) {
      uVar18 = 0;
    }
    if ((uVar18 == 0) && (iVar4 = arm_copy_to_user(uVar20,puVar10,0x2c), iVar4 == 0)) {
      uVar18 = 0;
    }
    else {
      uVar18 = 0xfffffff2;
    }
    break;
  case 0x42:
    puVar13 = *(uint **)(((uint)&uStack_98 & 0xffffe000) + 8);
    puVar9 = (uint *)(uVar20 + 0x2c);
    puVar10 = puVar9;
    if (uVar20 < 0xffffffd4) {
      puVar10 = (uint *)((int)puVar9 + (-1 - (int)puVar13));
    }
    if (uVar20 < 0xffffffd4 && puVar9 <= puVar13) {
      puVar13 = (uint *)0x0;
    }
    if (puVar13 == (uint *)0x0) {
      iVar4 = arm_copy_from_user(auStack_84 + 5,uVar20,0x2c);
      puVar10 = auStack_84 + 5;
      puVar9 = (uint *)((0x2c - iVar4) + (int)puVar10);
      if (iVar4 == 0) {
        uVar18 = __ethtool_get_module_info(iVar3,auStack_84 + 5);
        if (uVar18 == 0) {
          uVar15 = *(uint *)(((uint)&uStack_98 & 0xffffe000) + 8);
          if (uVar20 < 0xffffffd4 && uVar20 + 0x2c <= uVar15) {
            uVar15 = 0;
          }
          if ((uVar15 != 0) || (iVar4 = arm_copy_to_user(uVar20,auStack_84 + 5,0x2c), iVar4 != 0)) {
            uVar18 = 0xfffffff2;
          }
        }
        break;
      }
    }
    else {
      puVar9 = auStack_84 + 5;
      iVar4 = 0x2c;
    }
    __memzero(puVar9,iVar4,puVar10);
    uVar18 = 0xfffffff2;
    break;
  case 0x43:
    uVar18 = __ethtool_get_module_info(iVar3,auStack_84 + 5);
    if (uVar18 == 0) {
      uVar18 = ethtool_get_any_eeprom(iVar3,uVar20,0xc062a469,auStack_84[7]);
    }
    break;
  case 0x44:
    if (*(int *)(*(int *)(iVar3 + 0x134) + 0xb4) == 0) {
      uVar18 = 0xffffffa1;
    }
    else {
      __memzero(auStack_84 + 5);
      auStack_84[5] = 0x44;
      uVar18 = (**(code **)(*(int *)(iVar3 + 0x134) + 0xb4))(iVar3,auStack_84 + 5);
      if (uVar18 == 0) {
        uVar15 = *(uint *)(((uint)&uStack_98 & 0xffffe000) + 8);
        if (uVar20 < 0xffffffd8 && uVar20 + 0x28 <= uVar15) {
          uVar15 = 0;
        }
        if ((uVar15 != 0) || (iVar4 = arm_copy_to_user(uVar20,auStack_84 + 5,0x28), iVar4 != 0)) {
          uVar18 = 0xfffffff2;
        }
      }
    }
    break;
  case 0x45:
    if (*(int *)(*(int *)(iVar3 + 0x134) + 0xb8) == 0) {
      uVar18 = 0xffffffa1;
    }
    else {
      puVar13 = *(uint **)(((uint)&uStack_98 & 0xffffe000) + 8);
      puVar9 = (uint *)(uVar20 + 0x28);
      puVar10 = puVar9;
      if (uVar20 < 0xffffffd8) {
        puVar10 = (uint *)((int)puVar9 + (-1 - (int)puVar13));
      }
      if (uVar20 < 0xffffffd8 && puVar9 <= puVar13) {
        puVar13 = (uint *)0x0;
      }
      if (puVar13 == (uint *)0x0) {
        iVar4 = arm_copy_from_user(auStack_84 + 5,uVar20);
        puVar10 = auStack_84 + 5;
        puVar9 = (uint *)((0x28 - iVar4) + (int)puVar10);
        if (iVar4 == 0) {
          uVar18 = (**(code **)(*(int *)(iVar3 + 0x134) + 0xb8))(iVar3,auStack_84 + 5);
          break;
        }
      }
      else {
        puVar9 = auStack_84 + 5;
        iVar4 = 0x28;
      }
      __memzero(puVar9,iVar4,puVar10);
      uVar18 = 0xfffffff2;
    }
    break;
  case 0x46:
    uVar18 = ethtool_get_rxfh(iVar3,uVar20);
    break;
  case 0x47:
    uVar18 = ethtool_set_rxfh(iVar3,uVar20);
    break;
  case 0x48:
    iVar4 = *(int *)(iVar3 + 0x134);
    if (*(int *)(iVar4 + 0xbc) == 0) {
      uVar18 = 0xffffffa1;
    }
    else {
      puVar13 = *(uint **)(((uint)&uStack_98 & 0xffffe000) + 8);
      puVar9 = (uint *)(uVar20 + 0x10);
      puVar10 = puVar9;
      if (uVar20 < 0xfffffff0) {
        puVar10 = (uint *)((int)puVar9 + (-1 - (int)puVar13));
      }
      if (uVar20 < 0xfffffff0 && puVar9 <= puVar13) {
        puVar13 = (uint *)0x0;
      }
      if (puVar13 == (uint *)0x0) {
        iVar5 = arm_copy_from_user(auStack_84 + 5,uVar20,0x10);
        puVar10 = auStack_84 + 5;
        puVar9 = (uint *)((0x10 - iVar5) + (int)puVar10);
        if (iVar5 == 0) {
          if (auStack_84[6] - 1 < 2) {
            if (_uStack_64 == 4) {
              if (auStack_84[7] == 3) {
                iVar5 = kmem_cache_alloc(_DAT_c08424ac,0x24200c0);
                if (iVar5 == 0) {
                  uVar18 = 0xfffffff4;
                }
                else {
                  lVar22 = (**(code **)(iVar4 + 0xbc))(iVar3,auStack_84 + 5,iVar5);
                  if ((int)lVar22 == 0) {
                    uVar20 = uVar20 + 0x10;
                    uVar8 = *(uint *)(((uint)&uStack_98 & 0xffffe000) + 8);
                    uVar15 = uVar20 + _uStack_64;
                    uVar18 = uVar15;
                    if (!CARRY4(uVar20,_uStack_64)) {
                      uVar18 = (uVar15 - uVar8) - 1;
                    }
                    uVar23 = CONCAT44(uVar18,_uStack_64);
                    if (!CARRY4(uVar20,_uStack_64) && uVar15 <= uVar8) {
                      uVar8 = 0;
                    }
                    if (uVar8 == 0) {
                      uVar23 = arm_copy_to_user(uVar20,iVar5);
                    }
                    uVar20 = (uint)((ulonglong)uVar23 >> 0x20);
                    lVar22 = (ulonglong)uVar20 << 0x20;
                    if ((int)uVar23 != 0) {
                      lVar22 = CONCAT44(uVar20,0xfffffff2);
                    }
                  }
                  uVar18 = (uint)lVar22;
                  kfree(iVar5,(int)((ulonglong)lVar22 >> 0x20));
                }
              }
              else {
                uVar18 = 0xffffffea;
              }
            }
            else {
              uVar18 = 0xffffffea;
            }
          }
          else {
            uVar18 = 0xffffffea;
          }
          break;
        }
      }
      else {
        puVar9 = auStack_84 + 5;
        iVar5 = 0x10;
      }
      __memzero(puVar9,iVar5,puVar10);
      uVar18 = 0xfffffff2;
    }
    break;
  case 0x49:
    iVar4 = *(int *)(iVar3 + 0x134);
    if (*(int *)(iVar4 + 0xc0) == 0) {
      uVar18 = 0xffffffa1;
    }
    else {
      puVar10 = auStack_84 + 5;
      uVar18 = *(uint *)(((uint)&uStack_98 & 0xffffe000) + 8);
      if (uVar20 < 0xfffffff0 && uVar20 + 0x10 <= uVar18) {
        uVar18 = 0;
      }
      if (uVar18 == 0) {
        iVar5 = arm_copy_from_user(puVar10,uVar20,0x10);
        if (iVar5 == 0) {
          if (auStack_84[6] - 1 < 2) {
            if (_uStack_64 == 4) {
              if (auStack_84[7] == 3) {
                iVar5 = kmem_cache_alloc(_DAT_c08424ac,0x24200c0);
                uVar15 = _uStack_64;
                if (iVar5 == 0) {
                  uVar18 = 0xfffffff4;
                }
                else {
                  uVar20 = uVar20 + 0x10;
                  uVar18 = *(uint *)(((uint)&uStack_98 & 0xffffe000) + 8);
                  if (!CARRY4(uVar20,_uStack_64) && uVar20 + _uStack_64 <= uVar18) {
                    uVar18 = 0;
                  }
                  if (uVar18 == 0) {
                    uVar20 = arm_copy_from_user(iVar5,uVar20,_uStack_64);
                  }
                  else {
                    uVar20 = _uStack_64;
                  }
                  if (uVar20 == 0) {
                    uVar18 = (**(code **)(iVar4 + 0xc0))(iVar3,puVar10,iVar5);
                  }
                  else {
                    uVar18 = 0xfffffff2;
                    __memzero(iVar5 + (uVar15 - uVar20),uVar20);
                  }
                  kfree(iVar5);
                }
              }
              else {
                uVar18 = 0xffffffea;
              }
            }
            else {
              uVar18 = 0xffffffea;
            }
          }
          else {
            uVar18 = 0xffffffea;
          }
          break;
        }
        puVar10 = (uint *)((int)puVar10 + (0x10 - iVar5));
      }
      else {
        iVar5 = 0x10;
      }
      __memzero(puVar10,iVar5);
      uVar18 = 0xfffffff2;
    }
    break;
  case 0x4a:
    iVar4 = *(int *)(iVar3 + 0x470);
    if (iVar4 == 0) {
      uVar18 = 0xffffffa1;
    }
    else {
      uVar18 = phy_get_sset_count(iVar4);
      if (-1 < (int)uVar18) {
        if (uVar18 == 0) {
          warn_slowpath_null("net/core/ethtool.c",0x7a7);
        }
        puVar10 = auStack_84 + 5;
        uVar15 = *(uint *)(((uint)&uStack_98 & 0xffffe000) + 8);
        if (uVar20 < 0xfffffff8 && uVar20 + 8 <= uVar15) {
          uVar15 = 0;
        }
        if (uVar15 == 0) {
          uVar23 = arm_copy_from_user(puVar10,uVar20,8);
          uVar6 = (undefined4)((ulonglong)uVar23 >> 0x20);
          iVar5 = (int)uVar23;
          if (iVar5 == 0) {
            iVar5 = 0;
            auStack_84[6] = uVar18;
            if (uVar18 != 0) {
              if ((uVar18 >> 0x1d != 0) || (iVar5 = __kmalloc(uVar18 << 3,0x24200c0), iVar5 == 0)) {
                uVar18 = 0xfffffff4;
                break;
              }
              uStack_98 = iVar4 + 0x214;
              mutex_lock(uStack_98);
              (**(code **)(*(int *)(iVar4 + 0x158) + 0xc4))(iVar4,puVar10,iVar5);
              mutex_unlock(uStack_98);
              uVar6 = extraout_r1_00;
            }
            uVar15 = *(uint *)(((uint)&uStack_98 & 0xffffe000) + 8);
            if (uVar20 < 0xfffffff8 && uVar20 + 8 <= uVar15) {
              uVar15 = 0;
            }
            if (uVar15 == 0) {
              uVar23 = arm_copy_to_user(uVar20,puVar10,8);
              uVar6 = (undefined4)((ulonglong)uVar23 >> 0x20);
              if ((int)uVar23 != 0) goto LAB_c062d052;
              if (uVar18 != 0) {
                uVar20 = uVar20 + 8;
                uVar18 = uVar18 * 8;
                uVar17 = *(uint *)(((uint)&uStack_98 & 0xffffe000) + 8);
                uVar8 = uVar20 + uVar18;
                uVar15 = uVar8;
                if (!CARRY4(uVar20,uVar18)) {
                  uVar15 = (uVar8 - uVar17) - 1;
                }
                uVar23 = CONCAT44(uVar15,uVar18);
                if (!CARRY4(uVar20,uVar18) && uVar8 <= uVar17) {
                  uVar17 = 0;
                }
                if (uVar17 == 0) {
                  uVar23 = arm_copy_to_user(uVar20,iVar5);
                }
                uVar6 = (undefined4)((ulonglong)uVar23 >> 0x20);
                if ((int)uVar23 != 0) goto LAB_c062d052;
              }
              uVar18 = 0;
            }
            else {
LAB_c062d052:
              uVar18 = 0xfffffff2;
            }
            kfree(iVar5,uVar6);
            break;
          }
          puVar10 = (uint *)((int)puVar10 + (8 - iVar5));
        }
        else {
          iVar5 = 8;
        }
        __memzero(puVar10,iVar5);
        uVar18 = 0xfffffff2;
      }
    }
    break;
  case 0x4b:
    uVar18 = ethtool_set_per_queue(iVar3,uVar20,auStack_84[0]);
    break;
  case 0x4c:
    iVar4 = rtnl_is_locked();
    if (iVar4 == 0) {
      printk(&DAT_c0783e04,"net/core/ethtool.c",0x28e);
      dump_stack();
    }
    if (*(int *)(*(int *)(iVar3 + 0x134) + 0xcc) == 0) {
      uVar18 = 0xffffffa1;
    }
    else {
      puVar13 = *(uint **)(((uint)&uStack_98 & 0xffffe000) + 8);
      puVar9 = (uint *)(uVar20 + 0x30);
      puVar10 = puVar9;
      if (uVar20 < 0xffffffd0) {
        puVar10 = (uint *)((int)puVar9 + (-1 - (int)puVar13));
      }
      if (uVar20 < 0xffffffd0 && puVar9 <= puVar13) {
        puVar13 = (uint *)0x0;
      }
      if (puVar13 == (uint *)0x0) {
        iVar4 = arm_copy_from_user(auStack_84 + 5,uVar20,0x30);
        puVar10 = auStack_84 + 5;
        puVar9 = (uint *)((0x30 - iVar4) + (int)puVar10);
        if (iVar4 == 0) {
          if (cStack_61 == '\x02') {
            __memzero(auStack_84 + 5,0x48);
            uVar18 = (**(code **)(*(int *)(iVar3 + 0x134) + 0xcc))(iVar3,auStack_84 + 5);
            if (-1 < (int)uVar18) {
              _uStack_64 = CONCAT13(2,uStack_64);
              auStack_84[5] = 0x4c;
              uVar18 = store_link_ksettings_for_user_constprop_0(uVar20,auStack_84 + 5);
            }
          }
          else {
            __memzero(auStack_84 + 5,0x48);
            _uStack_64 = CONCAT13(0xfe,uStack_64);
            auStack_84[5] = 0x4c;
            uVar18 = *(uint *)(((uint)&uStack_98 & 0xffffe000) + 8);
            if (uVar20 < 0xffffffd0 && uVar20 + 0x30 <= uVar18) {
              uVar18 = 0;
            }
            if ((uVar18 == 0) && (iVar4 = arm_copy_to_user(uVar20,auStack_84 + 5,0x30), iVar4 == 0))
            {
              uVar18 = 0;
            }
            else {
              uVar18 = 0xfffffff2;
            }
          }
          break;
        }
      }
      else {
        puVar9 = auStack_84 + 5;
        iVar4 = 0x30;
      }
      __memzero(puVar9,iVar4,puVar10);
      uVar18 = 0xfffffff2;
    }
    break;
  case 0x4d:
    iVar4 = rtnl_is_locked();
    if (iVar4 == 0) {
      printk(&DAT_c0783e04,"net/core/ethtool.c",0x2ce);
      dump_stack();
    }
    if (*(int *)(*(int *)(iVar3 + 0x134) + 0xd0) == 0) {
      uVar18 = 0xffffffa1;
    }
    else {
      puVar13 = *(uint **)(((uint)&uStack_98 & 0xffffe000) + 8);
      puVar9 = (uint *)(uVar20 + 0x30);
      puVar10 = puVar9;
      if (uVar20 < 0xffffffd0) {
        puVar10 = (uint *)((int)puVar9 + (-1 - (int)puVar13));
      }
      if (uVar20 < 0xffffffd0 && puVar9 <= puVar13) {
        puVar13 = (uint *)0x0;
      }
      if (puVar13 == (uint *)0x0) {
        iVar4 = arm_copy_from_user(auStack_84 + 5,uVar20,0x30);
        puVar10 = auStack_84 + 5;
        puVar9 = (uint *)((0x30 - iVar4) + (int)puVar10);
        if (iVar4 == 0) {
          if (cStack_61 == '\x02') {
            uVar18 = load_link_ksettings_from_user(auStack_84 + 5,uVar20);
            if (uVar18 == 0) {
              if (cStack_61 != '\x02') goto LAB_c062d7e4;
              uVar18 = (**(code **)(*(int *)(iVar3 + 0x134) + 0xd0))(iVar3,auStack_84 + 5);
            }
          }
          else {
LAB_c062d7e4:
            uVar18 = 0xffffffea;
          }
          break;
        }
      }
      else {
        puVar9 = auStack_84 + 5;
        iVar4 = 0x30;
      }
      __memzero(puVar9,iVar4,puVar10);
      uVar18 = 0xfffffff2;
    }
  }
  pcVar12 = *(code **)(*(int *)(iVar3 + 0x134) + 100);
  if (pcVar12 != (code *)0x0) {
LAB_c062c0d8:
    (*pcVar12)(iVar3);
  }
  if (*(uint *)(iVar3 + 0x8c) != uVar19 || *(uint *)(iVar3 + 0x88) != uVar11) {
    netdev_features_change(iVar3);
  }
  return uVar18;
}
