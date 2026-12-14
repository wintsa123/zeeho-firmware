// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4151e26a、FUN_4153f230，操作全局量 LAB_4151e4b6、LAB_4151e4ca，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_4151e48c
// 地址：0x4151e48c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4
FUN_4151e48c(ushort *param_1,undefined4 param_2,int param_3,uint *param_4,ushort *param_5)

{
  ushort *puVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  ushort *puVar7;
  undefined *puVar8;
  uint uVar9;
  uint *puVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  bool bVar14;
  uint local_48;
  int local_44;
  uint local_40;
  uint local_3c;

LAB_4151e4b6:
  do {
    while( true ) {
      uVar9 = (uint)*param_1;
      puVar7 = param_1;
      if (uVar9 != 0x76) break;
      uVar9 = 4;
LAB_4151e4ca:
      param_1 = puVar7 + uVar9;
    }
    while (uVar9 == 0x77) {
      puVar7 = puVar7 + puVar7[1];
      uVar9 = (uint)*puVar7;
    }
    if (uVar9 < 0x86) {
      if (uVar9 < 0x78) {
        if (uVar9 == 0) goto switchD_4151e58a_caseD_7b;
      }
      else {
        switch(uVar9) {
        case 0x78:
          if (param_4[1] == 0) {
            return 0;
          }
          if (puVar7[-(uint)puVar7[1]] - 0x7d < 6) {
            return 1;
          }
          uVar9 = 2;
          goto LAB_4151e4ca;
        case 0x7b:
switchD_4151e58a_caseD_7b:
          if (param_4[1] == 0) {
            return 0;
          }
          return 1;
        case 0x81:
        case 0x82:
        case 0x83:
        case 0x85:
          param_1 = puVar7 + (byte)(&DAT_41650e0c)[uVar9];
          for (puVar7 = puVar7 + puVar7[1]; *puVar7 == 0x77; puVar7 = puVar7 + puVar7[1]) {
            iVar2 = FUN_4151e48c(param_1,param_2,param_3,param_4,param_5);
            if (iVar2 == 0) {
              return 0;
            }
            param_1 = puVar7 + 2;
          }
          goto LAB_4151e4b6;
        }
      }
    }
    else if (uVar9 - 0x92 < 2) {
      puVar1 = puVar7 + 1;
      if ((puVar7[1] != 0x85) && (2 < puVar7[1] - 0x81)) {
        return 0;
      }
      do {
        puVar1 = puVar1 + puVar1[1];
      } while (*puVar1 == 0x77);
      iVar2 = FUN_4151e48c(puVar1 + 2,param_2,param_3,param_4,param_5);
      if (iVar2 == 0) {
        return 0;
      }
      uVar9 = (uint)(byte)(&DAT_41650e0c)[uVar9];
      goto LAB_4151e4ca;
    }
    param_1 = (ushort *)FUN_4151e26a(puVar7,param_2,*(undefined4 *)(param_3 + 4),&local_48);
    if (param_1 == (ushort *)0x0) {
      return 0;
    }
    uVar9 = *param_4;
    if (uVar9 == 0x1d) {
      puVar10 = param_4 + 2;
      puVar3 = &local_48;
LAB_4151e51e:
      puVar7 = param_5;
      if (puVar3 == &local_48) {
        puVar7 = param_1;
      }
      do {
        uVar6 = *puVar3;
        uVar9 = *puVar10;
        if (0x1f < uVar6) {
          if (uVar6 == 0x6f) {
            if (0xff < uVar9) {
              return 0;
            }
LAB_4151ec5a:
            uVar9 = (int)(uint)*(byte *)((int)puVar7 + (uVar9 >> 3) + puVar3[2] * -2) >> (uVar9 & 7)
            ;
LAB_4151e9be:
            bVar13 = (uVar9 & 1) == 0;
            goto joined_r0x4151eb72;
          }
          if (uVar6 == 0x70) {
            iVar2 = FUN_4153f230(uVar9,puVar7 + (1 - puVar3[2]),param_2);
            if (iVar2 != 0) {
              return 0;
            }
          }
          else {
            if (uVar6 != 0x6e) {
              return 0;
            }
            if (uVar9 < 0x100) goto LAB_4151ec5a;
          }
          goto switchD_4151e542_caseD_18;
        }
        if (uVar6 < 6) {
          return 0;
        }
        switch(uVar6) {
        case 6:
          if (0xff < uVar9) {
            return 0;
          }
          bVar13 = (*(byte *)(*(int *)(param_3 + 0xc) + uVar9) & 4) == 0;
          goto LAB_4151e9b2;
        case 7:
          if (uVar9 < 0x100) {
            bVar13 = (*(byte *)(*(int *)(param_3 + 0xc) + uVar9) & 4) == 0;
            goto joined_r0x4151eb72;
          }
          break;
        case 8:
          if (0xff < uVar9) {
            return 0;
          }
          bVar13 = (*(byte *)(*(int *)(param_3 + 0xc) + uVar9) & 1) == 0;
          goto LAB_4151e9b2;
        case 9:
          if (uVar9 < 0x100) {
            uVar9 = (uint)*(byte *)(*(int *)(param_3 + 0xc) + uVar9);
            goto LAB_4151e9be;
          }
          break;
        case 10:
          if (0xff < uVar9) {
            return 0;
          }
          bVar13 = (*(byte *)(*(int *)(param_3 + 0xc) + uVar9) & 0x10) == 0;
LAB_4151e9b2:
          if (bVar13) {
            return 0;
          }
          break;
        case 0xb:
          if (uVar9 < 0xff) {
            bVar13 = (*(byte *)(*(int *)(param_3 + 0xc) + uVar9) & 0x10) == 0;
            goto joined_r0x4151eb72;
          }
          break;
        default:
          goto LAB_4151e60c;
        case 0xf:
        case 0x10:
          bVar13 = uVar6 == 0xf;
          uVar11 = uVar9;
          if ((int)uVar9 < 0) {
            uVar11 = uVar9 + 0x7f;
          }
          uVar12 = uVar9 & 0x7f;
          if (-1 < (int)-uVar9) {
            uVar12 = -(-uVar9 & 0x7f);
          }
          iVar2 = (uint)*(ushort *)
                         (&DAT_41650eb0 +
                         ((short)(ushort)(byte)(&DAT_4165d9b0)[(int)uVar11 >> 7] * 0x80 + uVar12) *
                         2) * 8;
          switch(puVar3[2]) {
          case 1:
            if ((byte)(&DAT_4165fbb1)[iVar2] == 5) {
              bVar14 = true;
            }
            else if ((byte)(&DAT_4165fbb1)[iVar2] - 8 < 2) {
              bVar14 = true;
            }
            else {
              bVar14 = false;
            }
            goto LAB_4151eb48;
          case 2:
            uVar9 = *(uint *)(&DAT_41650d24 + (uint)(byte)(&DAT_4165fbb1)[iVar2] * 4);
            break;
          case 3:
            uVar9 = (uint)(byte)(&DAT_4165fbb1)[iVar2];
            break;
          case 4:
            uVar9 = (uint)(byte)(&DAT_4165fbb0)
                                [(uint)*(ushort *)
                                        (&DAT_41650eb0 +
                                        ((short)(ushort)(byte)(&DAT_4165d9b0)[(int)uVar11 >> 7] *
                                         0x80 + uVar12) * 2) * 8];
            break;
          case 5:
            bVar14 = (*(uint *)(&DAT_41650d24 + (uint)(byte)(&DAT_4165fbb1)[iVar2] * 4) & 0xfffffffd
                     ) == 1;
LAB_4151eb9a:
            bVar13 = bVar14 == bVar13;
            goto LAB_4151eb6a;
          case 6:
          case 7:
            if (uVar9 != 0x180e) {
              if (uVar9 < 0x180f) {
                if (uVar9 != 0x85) {
                  if (uVar9 < 0x86) {
                    if (0xd < uVar9) {
                      bVar14 = uVar9 == 0x20;
                      goto LAB_4151ebce;
                    }
                    if (uVar9 < 9) goto LAB_4151ebbc;
                  }
                  else if (uVar9 != 0xa0) {
                    bVar14 = uVar9 == 0x1680;
LAB_4151ebce:
                    if (!bVar14) {
LAB_4151ebbc:
                      bVar14 = *(int *)(&DAT_41650d24 + (uint)(byte)(&DAT_4165fbb1)[iVar2] * 4) == 6
                      ;
                      goto LAB_4151eb9a;
                    }
                  }
                }
              }
              else if (uVar9 != 0x202f) {
                if (uVar9 < 0x2030) {
                  if (uVar9 < 0x200b) {
                    if (uVar9 < 0x2000) goto LAB_4151ebbc;
                  }
                  else if (1 < uVar9 - 0x2028) goto LAB_4151ebbc;
                }
                else if (uVar9 != 0x205f) {
                  bVar14 = uVar9 == 0x3000;
                  goto LAB_4151ebce;
                }
              }
            }
            goto joined_r0x4151eb72;
          case 8:
            bVar14 = true;
            if ((*(uint *)(&DAT_41650d24 + (uint)(byte)(&DAT_4165fbb1)[iVar2] * 4) & 0xfffffffd) !=
                1) {
              bVar14 = uVar9 == 0x5f;
            }
LAB_4151eb48:
            bVar13 = bVar13 == bVar14;
            goto LAB_4151eb6a;
          case 9:
            puVar5 = (uint *)(&UNK_41660f44 + (uint)(byte)(&DAT_4165fbb3)[iVar2] * 4);
            do {
              puVar5 = puVar5 + 1;
              if (uVar9 < *puVar5) {
                bVar13 = uVar6 != 0xf;
                break;
              }
            } while (uVar9 != *puVar5);
            goto joined_r0x4151eb72;
          default:
            goto LAB_4151e60c;
          }
          bVar13 = (uVar9 == puVar3[3]) == bVar13;
LAB_4151eb6a:
          if (bVar13) {
            bVar13 = true;
          }
          else {
            bVar13 = false;
          }
joined_r0x4151eb72:
          if (!bVar13) {
            return 0;
          }
          break;
        case 0x11:
        case 0x15:
        case 0x17:
        case 0x19:
          if (uVar9 == 0x85) {
            return 0;
          }
          if (uVar9 < 0x86) {
            bVar14 = 2 < uVar9 - 10;
            bVar13 = uVar9 - 10 == 3;
          }
          else {
            bVar14 = uVar9 != 0x2028;
            bVar13 = uVar9 == 0x2029;
          }
          if (!bVar14 || bVar13) {
            return 0;
          }
          break;
        case 0x12:
          if (uVar9 != 0x180e) {
            if (uVar9 < 0x180f) {
              if (uVar9 != 0xa0) {
                if (uVar9 < 0xa1) {
                  if (uVar9 == 9) break;
                  bVar13 = uVar9 == 0x20;
                }
                else {
                  bVar13 = uVar9 == 0x1680;
                }
                goto joined_r0x4151eb72;
              }
            }
            else if (uVar9 != 0x205f) {
              if (uVar9 < 0x2060) {
                if (uVar9 < 0x200b) {
                  if (uVar9 < 0x2000) {
                    return 0;
                  }
                  break;
                }
                bVar13 = uVar9 == 0x202f;
              }
              else {
                bVar13 = uVar9 == 0x3000;
              }
              goto joined_r0x4151eb72;
            }
          }
          break;
        case 0x13:
          if (uVar9 == 0x180e) {
            return 0;
          }
          if (uVar9 < 0x180f) {
            if (uVar9 == 0xa0) {
              return 0;
            }
            if (uVar9 < 0xa1) {
              if (uVar9 == 9) {
                return 0;
              }
              bVar13 = uVar9 == 0x20;
            }
            else {
              bVar13 = uVar9 == 0x1680;
            }
          }
          else {
            if (uVar9 == 0x205f) {
              return 0;
            }
            if (uVar9 < 0x2060) {
              if (uVar9 < 0x200b) {
                if (0x1fff < uVar9) {
                  return 0;
                }
                break;
              }
              bVar13 = uVar9 == 0x202f;
            }
            else {
              bVar13 = uVar9 == 0x3000;
            }
          }
          goto LAB_4151e990;
        case 0x14:
          if (uVar9 != 0x85) {
            if (uVar9 < 0x86) {
              bVar14 = 2 < uVar9 - 10;
              bVar13 = uVar9 - 10 == 3;
            }
            else {
              bVar14 = uVar9 != 0x2028;
              bVar13 = uVar9 == 0x2029;
            }
            if (bVar14 && !bVar13) {
              return 0;
            }
          }
          break;
        case 0x18:
          break;
        case 0x1d:
          puVar5 = puVar3 + 2;
          do {
            if (*puVar5 == uVar9) {
              return 0;
            }
            puVar5 = puVar5 + 1;
          } while (*puVar5 != 0xffffffff);
          break;
        case 0x1f:
          puVar5 = puVar3 + 2;
          while (*puVar5 != uVar9) {
            puVar5 = puVar5 + 1;
            if (*puVar5 == 0xffffffff) {
              return 0;
            }
          }
          bVar13 = uVar9 == 0xffffffff;
LAB_4151e990:
          if (bVar13) {
            return 0;
          }
        }
switchD_4151e542_caseD_18:
        puVar10 = puVar10 + 1;
      } while (*puVar10 != 0xffffffff);
      goto LAB_4151e6ee;
    }
    if (local_48 == 0x1d) {
      puVar10 = &local_40;
      puVar3 = param_4;
      goto LAB_4151e51e;
    }
    if (uVar9 == 0x6e) {
      puVar3 = (uint *)(param_5 + -param_4[2]);
      puVar10 = &local_48;
LAB_4151e69c:
      uVar9 = *puVar10;
      if (0xb < uVar9) {
        if (1 < uVar9 - 0x6e) {
          return 0;
        }
        puVar7 = param_5;
        if (puVar10 == &local_48) {
          puVar7 = param_1;
        }
        puVar10 = (uint *)(puVar7 + -puVar10[2]);
switchD_4151e6b0_caseD_9:
        bVar13 = false;
        goto LAB_4151e6d8;
      }
      if (uVar9 < 6) {
        return 0;
      }
      puVar10 = *(uint **)(param_3 + 8);
      switch(uVar9) {
      case 7:
        bVar13 = false;
        break;
      case 8:
        bVar13 = true;
        goto LAB_4151e6d8;
      case 9:
        goto switchD_4151e6b0_caseD_9;
      case 10:
        bVar13 = true;
        goto LAB_4151e702;
      case 0xb:
        bVar13 = false;
LAB_4151e702:
        puVar10 = puVar10 + 0x28;
        goto LAB_4151e6d8;
      default:
        bVar13 = true;
      }
      puVar10 = puVar10 + 0x10;
LAB_4151e6d8:
      puVar5 = puVar3;
      if (bVar13) {
        do {
          puVar4 = puVar5 + 1;
          if ((*puVar5 & ~*puVar10) != 0) {
            return 0;
          }
          puVar5 = puVar4;
          puVar10 = puVar10 + 1;
        } while (puVar3 + 8 != puVar4);
      }
      else {
        do {
          puVar4 = puVar5 + 1;
          if ((*puVar5 & *puVar10) != 0) {
            return 0;
          }
          puVar5 = puVar4;
          puVar10 = puVar10 + 1;
        } while (puVar3 + 8 != puVar4);
      }
      goto LAB_4151e6ee;
    }
    if (local_48 == 0x6e) {
      puVar3 = (uint *)(param_1 + -local_40);
      puVar10 = param_4;
      goto LAB_4151e69c;
    }
    if (1 < uVar9 - 0xf) {
      if (0x10 < uVar9 - 6) {
        return 0;
      }
      if (0x14 < local_48 - 6) {
        return 0;
      }
      if ((&UNK_4164f08d)[(uVar9 - 6) * 0x15 + (local_48 - 6)] == '\0') {
        return 0;
      }
      goto LAB_4151e6ee;
    }
    if (local_48 == 0x18) goto LAB_4151e6ee;
    if (1 < local_48 - 0xf) {
      return 0;
    }
    bVar14 = uVar9 == local_48;
    uVar6 = (uint)(byte)(&UNK_4164ef36)[local_40 + param_4[2] * 0xb];
    bVar13 = uVar9 == 0x10 && local_48 == 0x10;
    switch((&UNK_4164ef36)[local_40 + param_4[2] * 0xb]) {
    case 1:
      goto switchD_4151e788_caseD_1;
    case 2:
      bVar13 = bVar14;
      if (param_4[3] == local_3c) {
        bVar13 = !bVar14;
      }
      goto switchD_4151e788_caseD_1;
    case 3:
      bVar13 = uVar9 != local_48;
switchD_4151e788_caseD_1:
      break;
    case 4:
      if (local_48 != 0x10) {
        return 0;
      }
      puVar8 = &DAT_4164eda0 + local_3c + param_4[3] * 0x1e;
      goto LAB_4151e7d2;
    case 5:
      if (uVar9 != 0x10) {
        return 0;
      }
      puVar8 = &DAT_4164eda0 + param_4[3] + local_3c * 0x1e;
LAB_4151e7d2:
      bVar13 = (bool)puVar8[0x20f] == bVar14;
      break;
    case 6:
    case 7:
    case 8:
      iVar2 = (uVar6 - 6) * 4;
      if (local_48 != 0x10) {
        return 0;
      }
      if ((local_3c == (byte)(&DAT_4164f081)[(uVar6 - 6) * 4]) ||
         (local_3c == (byte)(&DAT_4164f082)[iVar2])) {
        bVar13 = false;
      }
      else if (local_3c == (byte)(&DAT_4164f083)[iVar2]) {
        bVar13 = false;
        if (uVar9 != 0x10) {
          bVar13 = true;
        }
      }
      else {
        bVar13 = true;
      }
      bVar13 = bVar13 == (uVar9 == 0x10);
      break;
    case 9:
    case 10:
    case 0xb:
      iVar2 = (uVar6 - 9) * 4;
      if (uVar9 != 0x10) {
        return 0;
      }
      uVar9 = param_4[3];
      if ((uVar9 != (byte)(&DAT_4164f081)[(uVar6 - 9) * 4]) &&
         (uVar9 != (byte)(&DAT_4164f082)[iVar2])) {
        bVar13 = uVar9 == (byte)(&DAT_4164f083)[iVar2];
        goto LAB_4151e866;
      }
LAB_4151e870:
      bVar13 = false;
      goto LAB_4151e872;
    case 0xc:
    case 0xd:
    case 0xe:
      iVar2 = (uVar6 - 0xc) * 4;
      if (local_48 != 0x10) {
        return 0;
      }
      bVar13 = false;
      if (((&UNK_4164efaf)[(uint)(byte)(&DAT_4164f081)[(uVar6 - 0xc) * 4] * 0x1e + local_3c] != '\0'
          ) && (bVar13 = false,
               (&UNK_4164efaf)[(uint)(byte)(&DAT_4164f082)[iVar2] * 0x1e + local_3c] != '\0')) {
        if (local_3c == (byte)(&DAT_4164f084)[iVar2]) {
          bVar13 = false;
          if (uVar9 != 0x10) {
            bVar13 = true;
          }
        }
        else {
          bVar13 = true;
        }
      }
      bVar13 = bVar13 == (uVar9 == 0x10);
      break;
    case 0xf:
    case 0x10:
    case 0x11:
      iVar2 = (uVar6 - 0xf) * 4;
      if (uVar9 != 0x10) {
        return 0;
      }
      uVar9 = param_4[3];
      if (((&UNK_4164efaf)[(uint)(byte)(&DAT_4164f081)[(uVar6 - 0xf) * 4] * 0x1e + uVar9] == '\0')
         || ((&UNK_4164efaf)[(uint)(byte)(&DAT_4164f082)[iVar2] * 0x1e + uVar9] == '\0'))
      goto LAB_4151e870;
      bVar13 = uVar9 == (byte)(&DAT_4164f084)[iVar2];
LAB_4151e866:
      if (bVar13) {
        bVar13 = local_48 != 0x10;
      }
      else {
        bVar13 = true;
      }
LAB_4151e872:
      bVar13 = bVar13 == (local_48 == 0x10);
      break;
    default:
      goto LAB_4151e60c;
    }
    if (!bVar13) {
LAB_4151e60c:
      return 0;
    }
LAB_4151e6ee:
    if (local_44 == 0) {
      return 1;
    }
  } while( true );
}
