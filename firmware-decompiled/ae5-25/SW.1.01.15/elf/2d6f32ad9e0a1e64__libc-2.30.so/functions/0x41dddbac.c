// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41de101c、strlen、memset、memcpy、tzset，使用字符串 "%H:%M"，并访问全局量 LAB_41dddc54，按多分支选择处理路径。
// 名称：FUN_41dddbac
// 地址：0x41dddbac
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int FUN_41dddbac(byte *param_1,int param_2,byte *param_3,uint *param_4,uint param_5,char *param_6,
                int param_7)

{
  bool bVar1;
  size_t sVar2;
  undefined1 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int extraout_r1;
  char cVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  byte *pbVar11;
  byte bVar12;
  byte *pbVar13;
  uint uVar14;
  byte *pbVar15;
  byte *pbVar16;
  size_t sVar17;
  bool bVar18;
  uint uVar19;
  size_t sVar20;
  tm *__tp;
  int iVar21;
  char *pcVar22;
  uint uVar23;
  tm *ptVar24;
  undefined1 *puVar25;
  uint uVar26;
  uint uVar27;
  bool bVar28;
  uint local_98;
  byte *local_88;
  uint local_68;
  undefined1 local_56 [2];
  tm local_54;

  local_88 = (byte *)param_4[10];
  local_98 = param_4[2];
  iVar8 = *(int *)(param_7 + 8);
  if ((int)local_98 < 0xd) {
    if (local_98 == 0) {
      local_98 = 0xc;
    }
  }
  else {
    local_98 = local_98 - 0xc;
  }
  bVar12 = *param_3;
  if (bVar12 == 0) {
    iVar21 = 0;
LAB_41dddc54:
    if (param_1 != (byte *)0x0 && param_2 != 0) {
      *param_1 = 0;
    }
    return iVar21;
  }
  iVar21 = 0;
LAB_41dddc32:
  if (bVar12 == 0x25) {
    bVar28 = false;
    bVar1 = false;
    uVar27 = 0;
LAB_41dddc7e:
    while( true ) {
      param_3 = param_3 + 1;
      uVar19 = (uint)*param_3;
      if (uVar19 != 0x30) break;
LAB_41dddc9a:
      uVar27 = uVar19;
    }
    pbVar16 = param_1;
    uVar10 = local_98;
    if (0x30 < uVar19) {
      if (uVar19 != 0x5e) {
        if (uVar19 == 0x5f) goto LAB_41dddc9a;
        if (9 < uVar19 - 0x30) {
          sVar17 = 0xffffffff;
          goto LAB_41ddddf2;
        }
        sVar17 = 0;
        goto LAB_41ddddd0;
      }
      bVar1 = true;
      goto LAB_41dddc7e;
    }
    if (uVar19 == 0x23) {
      bVar28 = true;
      goto LAB_41dddc7e;
    }
    if (uVar19 == 0x2d) goto LAB_41dddc9a;
    sVar17 = 0xffffffff;
    goto LAB_41dddca2;
  }
  if ((uint)(param_2 - iVar21) < 2) {
    return 0;
  }
  pbVar16 = param_1;
  if (param_1 != (byte *)0x0) {
    pbVar16 = param_1 + 1;
    *param_1 = bVar12;
  }
  iVar21 = iVar21 + 1;
  param_1 = pbVar16;
  goto LAB_41dddc4a;
LAB_41ddddd0:
  do {
    if (((int)sVar17 < 0xccccccd) && ((sVar17 != 0xccccccc || (*param_3 < 0x38)))) {
      sVar17 = sVar17 * 10 + (*param_3 - 0x30);
    }
    else {
      uVar19 = (uint)param_3[1];
      param_3 = param_3 + 1;
      sVar17 = 0x7fffffff;
      if (9 < uVar19 - 0x30) break;
    }
    uVar19 = (uint)param_3[1];
    param_3 = param_3 + 1;
  } while (uVar19 - 0x30 < 10);
LAB_41ddddf2:
  uVar26 = uVar19;
  if (uVar19 == 0x45) {
LAB_41ddddf8:
    uVar19 = (uint)param_3[1];
    param_3 = param_3 + 1;
    switch(uVar19) {
    case 0:
switchD_41dddcae_caseD_0:
      pbVar13 = param_3 + -1;
      param_3 = param_3 + -1;
      if (*pbVar13 != 0x25) break;
      goto LAB_41dde14e;
    case 0x25:
      if (uVar26 == 0) goto switchD_41dddcae_caseD_25;
LAB_41dde14e:
      sVar20 = 1;
      iVar6 = 0;
      pbVar13 = param_3;
      goto LAB_41dde156;
    case 0x41:
      if (uVar26 == 0) goto switchD_41dddcae_caseD_41;
      break;
    case 0x42:
      if (uVar26 != 0x45) goto LAB_41dde9de;
      break;
    case 0x43:
      if ((uVar26 != 0x45) || (iVar6 = FUN_41de101c(param_4,iVar8), iVar6 == 0)) goto LAB_41dde784;
      pbVar13 = *(byte **)(iVar6 + 0x20);
      sVar2 = strlen((char *)pbVar13);
      sVar17 = sVar17 - sVar2;
      if ((int)sVar17 < 0) {
        uVar19 = sVar2;
      }
      else {
        uVar19 = sVar2 + sVar17;
      }
      if ((uint)(param_2 - iVar21) <= uVar19) {
        return 0;
      }
      if (param_1 != (byte *)0x0) {
        if (0 < (int)sVar17) {
          pbVar16 = param_1 + sVar17;
          if (uVar27 == 0x30) {
            iVar5 = 0x30;
          }
          else {
            iVar5 = 0x20;
          }
          memset(param_1,iVar5,sVar17);
          pbVar13 = *(byte **)(iVar6 + 0x20);
        }
        if (!bVar1) {
          param_1 = pbVar16 + sVar2;
          memcpy(pbVar16,pbVar13,sVar2);
          iVar21 = iVar21 + uVar19;
          goto LAB_41dddc4a;
        }
        if (sVar2 != 0) {
          param_1 = pbVar16 + sVar2;
          pbVar16 = pbVar13 + sVar2;
          pbVar15 = param_1;
          do {
            pbVar16 = pbVar16 + -1;
            pbVar15 = pbVar15 + -1;
            *pbVar15 = (byte)*(undefined4 *)(*(int *)(param_7 + 0x3c) + (uint)*pbVar16 * 4);
          } while (pbVar13 != pbVar16);
          iVar21 = iVar21 + uVar19;
          goto LAB_41dddc4a;
        }
      }
      goto LAB_41dde198;
    case 0x44:
      if (uVar26 == 0) goto switchD_41dddcae_caseD_44;
      break;
    case 0x46:
      if (uVar26 == 0) goto switchD_41dddcae_caseD_46;
      break;
    case 0x47:
    case 0x56:
    case 0x67:
      if (uVar26 != 0x45) goto LAB_41dddf46;
      break;
    case 0x48:
      if (uVar26 != 0x45) goto LAB_41dde898;
      break;
    case 0x49:
      if (uVar26 != 0x45) goto LAB_41dde8b0;
      break;
    case 0x4d:
      if (uVar26 != 0x45) goto LAB_41dde76e;
      break;
    case 0x50:
switchD_41dddcae_caseD_50:
      bVar18 = true;
      goto LAB_41dde40a;
    case 0x52:
switchD_41dddcae_caseD_52:
      pcVar22 = "%H:%M";
      goto LAB_41dde236;
    case 0x53:
      if (uVar26 != 0x45) goto LAB_41ddea82;
      break;
    case 0x54:
      pcVar22 = "%H:%M:%S";
      goto LAB_41dde236;
    case 0x55:
      if (uVar26 != 0x45) goto LAB_41dde91c;
      break;
    case 0x57:
      if (uVar26 != 0x45) goto LAB_41dde982;
      break;
    case 0x58:
      if (uVar26 != 0x4f) {
        if ((uVar26 != 0x45) || (pcVar22 = *(char **)(iVar8 + 0xe8), *pcVar22 == '\0'))
        goto switchD_41dddcae_caseD_58;
        goto LAB_41dde236;
      }
      break;
    case 0x59:
      if (uVar26 == 0x45) {
        iVar6 = FUN_41de101c(param_4,iVar8);
        if (iVar6 == 0) goto switchD_41dddcae_caseD_59;
        pcVar22 = *(char **)(iVar6 + 0x24);
        if (uVar27 != 0) {
          param_5 = uVar27;
        }
        goto LAB_41dde236;
      }
      if (uVar26 != 0x4f) {
switchD_41dddcae_caseD_59:
        local_68 = sVar17;
        if ((int)sVar17 < 1) {
          local_68 = 1;
        }
        uVar10 = param_4[5] + 0x76c;
        goto LAB_41dde6a8;
      }
      break;
    case 0x5a:
switchD_41dddcae_caseD_5a:
      if (bVar28) {
        bVar1 = false;
      }
      if (local_88 == (byte *)0x0) {
        uVar19 = param_4[8];
        if ((int)uVar19 < 0) {
          local_88 = &DAT_41e45c00;
          puVar3 = (undefined1 *)0x0;
        }
        else {
LAB_41dde1c2:
          if (*param_6 == '\0') {
            tzset();
            uVar19 = param_4[8];
            *param_6 = '\x01';
          }
          if ((int)uVar19 < 2) {
            local_88 = *(byte **)((int)&tzname + uVar19 * 4);
            if (local_88 != (byte *)0x0) goto LAB_41dded62;
            local_88 = &DAT_41e45c00;
            puVar3 = (undefined1 *)0x0;
          }
          else {
            puVar3 = (undefined1 *)0x1;
            sVar17 = sVar17 - 1;
            local_88 = &DAT_41e463b8;
          }
        }
      }
      else if (*local_88 == 0) {
        uVar19 = param_4[8];
        if (-1 < (int)uVar19) goto LAB_41dde1c2;
        puVar3 = (undefined1 *)strlen((char *)local_88);
        sVar17 = sVar17 - (int)puVar3;
      }
      else {
LAB_41dded62:
        puVar3 = (undefined1 *)strlen((char *)local_88);
        sVar17 = sVar17 - (int)puVar3;
      }
      puVar25 = puVar3;
      if (-1 < (int)sVar17) {
        puVar25 = puVar3 + sVar17;
      }
      if ((undefined1 *)(param_2 - iVar21) <= puVar25) {
        return 0;
      }
      if (param_1 != (byte *)0x0) {
        if (0 < (int)sVar17) {
          if (uVar27 == 0x30) {
            iVar6 = 0x30;
          }
          else {
            iVar6 = 0x20;
          }
          pbVar16 = param_1 + sVar17;
          memset(param_1,iVar6,sVar17);
        }
        if (bVar28) {
          if (puVar3 != (undefined1 *)0x0) {
            param_1 = pbVar16 + (int)puVar3;
            pbVar16 = local_88 + (int)puVar3;
            pbVar13 = param_1;
            do {
              pbVar16 = pbVar16 + -1;
              pbVar13 = pbVar13 + -1;
              *pbVar13 = (byte)*(undefined4 *)(*(int *)(param_7 + 0x38) + (uint)*pbVar16 * 4);
            } while (local_88 != pbVar16);
            iVar21 = iVar21 + (int)puVar25;
            goto LAB_41dddc4a;
          }
        }
        else if (bVar1) {
          if (puVar3 != (undefined1 *)0x0) {
            param_1 = pbVar16 + (int)puVar3;
            pbVar16 = local_88 + (int)puVar3;
            pbVar13 = param_1;
            do {
              pbVar16 = pbVar16 + -1;
              pbVar13 = pbVar13 + -1;
              *pbVar13 = (byte)*(undefined4 *)(*(int *)(param_7 + 0x3c) + (uint)*pbVar16 * 4);
            } while (local_88 != pbVar16);
            iVar21 = iVar21 + (int)puVar25;
            goto LAB_41dddc4a;
          }
        }
        else {
          memcpy(pbVar16,local_88,(size_t)puVar3);
          pbVar16 = pbVar16 + (int)puVar3;
        }
      }
      goto LAB_41dde22c;
    case 0x61:
      if (uVar26 == 0) goto switchD_41dddcae_caseD_61;
      break;
    case 0x62:
    case 0x68:
switchD_41ddde02_caseD_62:
      if (bVar28) {
        bVar1 = true;
      }
      if (uVar26 != 0x45) {
        uVar19 = param_4[4];
        if (uVar26 != 0x4f) {
          if (uVar19 < 0xc) {
            sVar2 = strlen(*(char **)(iVar8 + (uVar19 + 0x2000e & 0xffff) * 4 + 0x24));
          }
          else {
            sVar2 = 1;
          }
          sVar17 = sVar17 - sVar2;
          sVar20 = sVar2;
          if (-1 < (int)sVar17) {
            sVar20 = sVar2 + sVar17;
          }
          if ((uint)(param_2 - iVar21) <= sVar20) {
            return 0;
          }
          if (param_1 != (byte *)0x0) {
            pbVar16 = param_1;
            if (0 < (int)sVar17) {
              pbVar16 = param_1 + sVar17;
              if (uVar27 == 0x30) {
                iVar6 = 0x30;
              }
              else {
                iVar6 = 0x20;
              }
              memset(param_1,iVar6,sVar17);
              uVar19 = param_4[4];
            }
            param_1 = pbVar16;
            if (!bVar1) {
              if (uVar19 < 0xc) {
                pbVar16 = *(byte **)(iVar8 + (uVar19 + 0x2000e & 0xffff) * 4 + 0x24);
              }
              else {
                pbVar16 = &DAT_41e463b8;
              }
              goto LAB_41dde082;
            }
            if (uVar19 < 0xc) {
              pbVar13 = *(byte **)(iVar8 + (uVar19 + 0x2000e & 0xffff) * 4 + 0x24);
            }
            else {
              pbVar13 = &DAT_41e463b8;
            }
            if (sVar2 != 0) {
              param_1 = pbVar16 + sVar2;
              pbVar16 = pbVar13 + sVar2;
              pbVar15 = param_1;
              do {
                pbVar16 = pbVar16 + -1;
                pbVar15 = pbVar15 + -1;
                *pbVar15 = (byte)*(undefined4 *)(*(int *)(param_7 + 0x3c) + (uint)*pbVar16 * 4);
              } while (pbVar13 != pbVar16);
              iVar21 = iVar21 + sVar20;
              goto LAB_41dddc4a;
            }
          }
          goto LAB_41dde08c;
        }
        if (uVar19 < 0xc) {
          sVar20 = strlen(*(char **)(iVar8 + (uVar19 + 0x20087 & 0xffff) * 4 + 0x24));
        }
        else {
          sVar20 = 1;
        }
        sVar17 = sVar17 - sVar20;
        sVar2 = sVar20;
        if (-1 < (int)sVar17) {
          sVar2 = sVar20 + sVar17;
        }
        if ((uint)(param_2 - iVar21) <= sVar2) {
          return 0;
        }
        if (param_1 != (byte *)0x0) {
          pbVar16 = param_1;
          if (0 < (int)sVar17) {
            pbVar16 = param_1 + sVar17;
            if (uVar27 == 0x30) {
              iVar6 = 0x30;
            }
            else {
              iVar6 = 0x20;
            }
            memset(param_1,iVar6,sVar17);
            uVar19 = param_4[4];
          }
          param_1 = pbVar16;
          if (!bVar1) {
            if (uVar19 < 0xc) {
              puVar3 = *(undefined1 **)(iVar8 + (uVar19 + 0x20087 & 0xffff) * 4 + 0x24);
            }
            else {
              puVar3 = &DAT_41e463b8;
            }
            goto LAB_41dde576;
          }
          if (uVar19 < 0xc) {
            pbVar13 = *(byte **)(iVar8 + (uVar19 + 0x20087 & 0xffff) * 4 + 0x24);
          }
          else {
            pbVar13 = &DAT_41e463b8;
          }
          if (sVar20 != 0) {
            param_1 = pbVar16 + sVar20;
            pbVar16 = pbVar13 + sVar20;
            pbVar15 = param_1;
            do {
              pbVar16 = pbVar16 + -1;
              pbVar15 = pbVar15 + -1;
              *pbVar15 = (byte)*(undefined4 *)(*(int *)(param_7 + 0x3c) + (uint)*pbVar16 * 4);
            } while (pbVar13 != pbVar16);
            iVar21 = iVar21 + sVar2;
            goto LAB_41dddc4a;
          }
        }
        goto LAB_41dde404;
      }
      break;
    case 99:
      if (uVar26 != 0x4f) {
        if ((uVar26 != 0x45) || (pcVar22 = *(char **)(iVar8 + 0xe4), *pcVar22 == '\0'))
        goto switchD_41dddcae_caseD_63;
        goto LAB_41dde236;
      }
      break;
    case 100:
      if (uVar26 != 0x45) goto LAB_41ddea9a;
      break;
    case 0x65:
      if (uVar26 != 0x45) goto LAB_41dde82c;
      break;
    case 0x6a:
      if (uVar26 != 0x45) goto LAB_41dde854;
      break;
    case 0x6b:
      if (uVar26 != 0x45) goto LAB_41dde86e;
      break;
    case 0x6c:
      if (uVar26 != 0x45) goto LAB_41dde884;
      break;
    case 0x6d:
      if (uVar26 != 0x45) goto LAB_41dde9c4;
      break;
    case 0x6e:
switchD_41dddcae_caseD_6e:
      uVar19 = sVar17 - 1;
      sVar2 = (uVar19 & ~((int)uVar19 >> 0x1f)) + 1;
      if ((uint)(param_2 - iVar21) <= sVar2) {
        return 0;
      }
      if (param_1 != (byte *)0x0) {
        pbVar16 = param_1;
        if (0 < (int)uVar19) {
          pbVar16 = param_1 + uVar19;
          if (uVar27 == 0x30) {
            iVar6 = 0x30;
          }
          else {
            iVar6 = 0x20;
          }
          memset(param_1,iVar6,uVar19);
        }
        iVar21 = iVar21 + sVar2;
        param_1 = pbVar16 + 1;
        *pbVar16 = 10;
        goto LAB_41dddc4a;
      }
      goto LAB_41dde404;
    case 0x70:
switchD_41dddcae_caseD_70:
      bVar18 = false;
LAB_41dde40a:
      if (bVar28) {
        bVar18 = true;
      }
      uVar19 = param_4[2];
      if (bVar28) {
        bVar1 = false;
      }
      if ((int)uVar19 < 0xc) {
        iVar6 = 0xb8;
      }
      else {
        iVar6 = 0xbc;
      }
      puVar3 = (undefined1 *)strlen(*(char **)(iVar6 + iVar8 + 4));
      sVar17 = sVar17 - (int)puVar3;
      if ((int)sVar17 < 0) {
        puVar25 = puVar3;
      }
      else {
        puVar25 = puVar3 + sVar17;
      }
      if ((undefined1 *)(param_2 - iVar21) <= puVar25) {
        return 0;
      }
      if (param_1 != (byte *)0x0) {
        if (0 < (int)sVar17) {
          pbVar16 = param_1 + sVar17;
          if (uVar27 == 0x30) {
            iVar6 = 0x30;
          }
          else {
            iVar6 = 0x20;
          }
          memset(param_1,iVar6,sVar17);
          uVar19 = param_4[2];
        }
        if (bVar18) {
          if ((int)uVar19 < 0xc) {
            iVar6 = 0xb8;
          }
          else {
            iVar6 = 0xbc;
          }
          pbVar13 = *(byte **)(iVar6 + iVar8 + 4);
          if (puVar3 != (undefined1 *)0x0) {
            param_1 = pbVar16 + (int)puVar3;
            pbVar16 = pbVar13 + (int)puVar3;
            pbVar15 = param_1;
            do {
              pbVar16 = pbVar16 + -1;
              pbVar15 = pbVar15 + -1;
              *pbVar15 = (byte)*(undefined4 *)(*(int *)(param_7 + 0x38) + (uint)*pbVar16 * 4);
            } while (pbVar13 != pbVar16);
            iVar21 = iVar21 + (int)puVar25;
            goto LAB_41dddc4a;
          }
        }
        else {
          if (!bVar1) {
            if ((int)uVar19 < 0xc) {
              iVar6 = 0xb8;
            }
            else {
              iVar6 = 0xbc;
            }
            param_1 = pbVar16 + (int)puVar3;
            iVar21 = iVar21 + (int)puVar25;
            memcpy(pbVar16,*(void **)(iVar6 + iVar8 + 4),(size_t)puVar3);
            goto LAB_41dddc4a;
          }
          if ((int)uVar19 < 0xc) {
            iVar6 = 0xb8;
          }
          else {
            iVar6 = 0xbc;
          }
          pbVar13 = *(byte **)(iVar6 + iVar8 + 4);
          if (puVar3 != (undefined1 *)0x0) {
            param_1 = pbVar16 + (int)puVar3;
            pbVar16 = pbVar13 + (int)puVar3;
            pbVar15 = param_1;
            do {
              pbVar16 = pbVar16 + -1;
              pbVar15 = pbVar15 + -1;
              *pbVar15 = (byte)*(undefined4 *)(*(int *)(param_7 + 0x3c) + (uint)*pbVar16 * 4);
            } while (pbVar13 != pbVar16);
            iVar21 = iVar21 + (int)puVar25;
            goto LAB_41dddc4a;
          }
        }
      }
      goto LAB_41dde22c;
    case 0x72:
switchD_41dddcae_caseD_72:
      pcVar22 = *(char **)(iVar8 + 0xd0);
      if (*pcVar22 == '\0') {
        pcVar22 = "%I:%M:%S %p";
      }
      goto LAB_41dde236;
    case 0x73:
switchD_41dddcae_caseD_73:
      local_54.tm_sec = *param_4;
      local_54.tm_min = param_4[1];
      local_54.tm_hour = param_4[2];
      local_54.tm_mday = param_4[3];
      local_54.tm_mon = param_4[4];
      local_54.tm_year = param_4[5];
      local_54.tm_wday = param_4[6];
      local_54.tm_yday = param_4[7];
      local_54.tm_isdst = param_4[8];
      local_54.tm_gmtoff = param_4[9];
      local_54.tm_zone = (char *)param_4[10];
      __tp = &local_54;
      uVar10 = mktime(__tp);
      uVar26 = uVar10 >> 0x1f;
      uVar19 = uVar10;
      do {
        iVar6 = (int)uVar19 / 10 + ((int)uVar19 >> 0x1f);
        cVar7 = (char)uVar19 + ((char)iVar6 - (char)((int)uVar19 >> 0x1f)) * -10;
        uVar19 = iVar6 - ((int)uVar19 >> 0x1f);
        if ((int)uVar10 < 0) {
          cVar7 = -cVar7;
        }
        __tp = (tm *)((int)&__tp[-1].tm_zone + 3);
        *(char *)&__tp->tm_sec = cVar7 + '0';
      } while (uVar19 != 0);
      local_68 = 1;
      goto LAB_41dde326;
    case 0x74:
switchD_41dddcae_caseD_74:
      uVar19 = sVar17 - 1;
      sVar2 = (uVar19 & ~((int)uVar19 >> 0x1f)) + 1;
      if ((uint)(param_2 - iVar21) <= sVar2) {
        return 0;
      }
      if (param_1 != (byte *)0x0) {
        if (0 < (int)uVar19) {
          pbVar16 = param_1 + uVar19;
          if (uVar27 == 0x30) {
            iVar6 = 0x30;
          }
          else {
            iVar6 = 0x20;
          }
          memset(param_1,iVar6,uVar19);
        }
        bVar12 = 9;
LAB_41dde400:
        *pbVar16 = bVar12;
        param_1 = pbVar16 + 1;
      }
      goto LAB_41dde404;
    case 0x75:
switchD_41ddde02_caseD_75:
      local_68 = sVar17;
      if ((int)sVar17 < 1) {
        local_68 = 1;
      }
      uVar10 = (int)(param_4[6] + 6) % 7 + 1;
      goto LAB_41dde01c;
    case 0x77:
      if (uVar26 != 0x45) goto LAB_41dde8fc;
      break;
    case 0x78:
      if (uVar26 != 0x4f) {
        if ((uVar26 != 0x45) || (pcVar22 = *(char **)(iVar8 + 0xdc), *pcVar22 == '\0'))
        goto switchD_41dddcae_caseD_78;
        goto LAB_41dde236;
      }
      break;
    case 0x79:
      if ((uVar26 != 0x45) || (iVar6 = FUN_41de101c(param_4,iVar8), iVar6 == 0)) goto LAB_41dde948;
      if (param_5 != 0) {
        uVar27 = param_5;
      }
      local_68 = sVar17;
      if ((int)sVar17 < 2) {
        local_68 = 2;
      }
      uVar10 = *(int *)(iVar6 + 0x30) * (param_4[5] - *(int *)(iVar6 + 8)) + *(int *)(iVar6 + 4);
      goto LAB_41dde6a8;
    case 0x7a:
switchD_41ddde02_caseD_7a:
      if ((int)param_4[8] < 0) goto LAB_41dddc4a;
      uVar19 = param_4[9];
      uVar10 = sVar17 - 1;
      uVar23 = (uVar10 & ~((int)uVar10 >> 0x1f)) + 1;
      if ((int)uVar19 < 0) {
        if ((uint)(param_2 - iVar21) <= uVar23) {
          return 0;
        }
        if (param_1 != (byte *)0x0) {
          pbVar16 = param_1;
          if (0 < (int)uVar10) {
            pbVar16 = param_1 + uVar10;
            if (uVar27 == 0x30) {
              iVar6 = 0x30;
            }
            else {
              iVar6 = 0x20;
            }
            memset(param_1,iVar6,uVar10);
          }
          param_1 = pbVar16 + 1;
          *pbVar16 = 0x2d;
        }
        uVar19 = -uVar19;
      }
      else {
        if ((uint)(param_2 - iVar21) <= uVar23) {
          return 0;
        }
        if (param_1 != (byte *)0x0) {
          pbVar16 = param_1;
          if (0 < (int)uVar10) {
            pbVar16 = param_1 + uVar10;
            if (uVar27 == 0x30) {
              iVar6 = 0x30;
            }
            else {
              iVar6 = 0x20;
            }
            memset(param_1,iVar6,uVar10);
          }
          param_1 = pbVar16 + 1;
          *pbVar16 = 0x2b;
        }
      }
      iVar21 = iVar21 + uVar23;
      local_68 = sVar17;
      if ((int)sVar17 < 4) {
        local_68 = 4;
      }
      uVar10 = ((uVar19 / 0x3c) / 0x3c) * 0x28 + uVar19 / 0x3c;
      goto LAB_41dde01c;
    }
switchD_41dddcae_caseD_1:
    sVar2 = 1;
    pbVar13 = param_3;
    while( true ) {
      pbVar13 = pbVar13 + -1;
      sVar20 = sVar2 + 1;
      iVar6 = -sVar2;
      if (*pbVar13 == 0x25) break;
      sVar2 = sVar20;
    }
LAB_41dde156:
    sVar17 = sVar17 - sVar20;
    if ((int)sVar17 < 0) {
      uVar19 = sVar20;
    }
    else {
      uVar19 = sVar20 + sVar17;
    }
    if ((uint)(param_2 - iVar21) <= uVar19) {
      return 0;
    }
    if (param_1 != (byte *)0x0) {
      pbVar16 = param_1;
      if (0 < (int)sVar17) {
        pbVar16 = param_1 + sVar17;
        if (uVar27 == 0x30) {
          iVar5 = 0x30;
        }
        else {
          iVar5 = 0x20;
        }
        memset(param_1,iVar5,sVar17);
      }
      if (bVar1) {
        pbVar13 = param_3 + sVar20 + iVar6;
        pbVar15 = pbVar16 + sVar20;
        do {
          pbVar13 = pbVar13 + -1;
          pbVar15 = pbVar15 + -1;
          *pbVar15 = (byte)*(undefined4 *)(*(int *)(param_7 + 0x3c) + (uint)*pbVar13 * 4);
        } while (param_3 + iVar6 != pbVar13);
        iVar21 = iVar21 + uVar19;
        param_1 = pbVar16 + sVar20;
        goto LAB_41dddc4a;
      }
      memcpy(pbVar16,pbVar13,sVar20);
      pbVar16 = pbVar16 + sVar20;
    }
    goto LAB_41dde198;
  }
LAB_41dddca2:
  uVar26 = uVar19;
  if (uVar19 == 0x4f) goto LAB_41ddddf8;
  switch(uVar19) {
  case 0:
    goto switchD_41dddcae_caseD_0;
  default:
    goto switchD_41dddcae_caseD_1;
  case 0x25:
switchD_41dddcae_caseD_25:
    uVar19 = sVar17 - 1;
    sVar2 = (uVar19 & ~((int)uVar19 >> 0x1f)) + 1;
    if ((uint)(param_2 - iVar21) <= sVar2) {
      return 0;
    }
    if (param_1 != (byte *)0x0) {
      bVar12 = 0x25;
      if (0 < (int)uVar19) {
        pbVar16 = param_1 + uVar19;
        if (uVar27 == 0x30) {
          iVar6 = 0x30;
        }
        else {
          iVar6 = 0x20;
        }
        memset(param_1,iVar6,uVar19);
        bVar12 = *param_3;
      }
      goto LAB_41dde400;
    }
    goto LAB_41dde404;
  case 0x41:
switchD_41dddcae_caseD_41:
    uVar19 = param_4[6];
    if (bVar28) {
      bVar1 = true;
    }
    if (uVar19 < 7) {
      sVar20 = strlen(*(char **)(iVar8 + (uVar19 + 0x20007 & 0xffff) * 4 + 0x24));
    }
    else {
      sVar20 = 1;
    }
    sVar17 = sVar17 - sVar20;
    sVar2 = sVar20;
    if (-1 < (int)sVar17) {
      sVar2 = sVar20 + sVar17;
    }
    if ((uint)(param_2 - iVar21) <= sVar2) {
      return 0;
    }
    if (param_1 != (byte *)0x0) {
      if (0 < (int)sVar17) {
        if (uVar27 == 0x30) {
          iVar6 = 0x30;
        }
        else {
          iVar6 = 0x20;
        }
        memset(param_1,iVar6,sVar17);
        uVar19 = param_4[6];
        param_1 = param_1 + sVar17;
      }
      if (!bVar1) {
        if (uVar19 < 7) {
          puVar3 = *(undefined1 **)(iVar8 + (uVar19 + 0x20007 & 0xffff) * 4 + 0x24);
        }
        else {
          puVar3 = &DAT_41e463b8;
        }
LAB_41dde576:
        memcpy(param_1,puVar3,sVar20);
        param_1 = param_1 + sVar20;
        iVar21 = iVar21 + sVar2;
        goto LAB_41dddc4a;
      }
      if (uVar19 < 7) {
        pbVar16 = *(byte **)(iVar8 + (uVar19 + 0x20007 & 0xffff) * 4 + 0x24);
      }
      else {
        pbVar16 = &DAT_41e463b8;
      }
      if (sVar20 != 0) {
        param_1 = param_1 + sVar20;
        pbVar13 = pbVar16 + sVar20;
        pbVar15 = param_1;
        do {
          pbVar13 = pbVar13 + -1;
          pbVar15 = pbVar15 + -1;
          *pbVar15 = (byte)*(undefined4 *)(*(int *)(param_7 + 0x3c) + (uint)*pbVar13 * 4);
        } while (pbVar16 != pbVar13);
        iVar21 = iVar21 + sVar2;
        goto LAB_41dddc4a;
      }
    }
    goto LAB_41dde404;
  case 0x42:
    uVar26 = 0;
LAB_41dde9de:
    if (bVar28) {
      bVar1 = true;
    }
    uVar19 = param_4[4];
    if (uVar26 == 0x4f) {
      if (uVar19 < 0xc) {
        sVar20 = strlen(*(char **)(iVar8 + (uVar19 + 0x2006f & 0xffff) * 4 + 0x24));
      }
      else {
        sVar20 = 1;
      }
      sVar17 = sVar17 - sVar20;
      sVar2 = sVar20;
      if (-1 < (int)sVar17) {
        sVar2 = sVar20 + sVar17;
      }
      if ((uint)(param_2 - iVar21) <= sVar2) {
        return 0;
      }
      if (param_1 != (byte *)0x0) {
        if (0 < (int)sVar17) {
          if (uVar27 == 0x30) {
            iVar6 = 0x30;
          }
          else {
            iVar6 = 0x20;
          }
          memset(param_1,iVar6,sVar17);
          uVar19 = param_4[4];
          param_1 = param_1 + sVar17;
        }
        if (!bVar1) {
          if (uVar19 < 0xc) {
            puVar3 = *(undefined1 **)(iVar8 + (uVar19 + 0x2006f & 0xffff) * 4 + 0x24);
          }
          else {
            puVar3 = &DAT_41e463b8;
          }
          goto LAB_41dde576;
        }
        if (uVar19 < 0xc) {
          pbVar16 = *(byte **)(iVar8 + (uVar19 + 0x2006f & 0xffff) * 4 + 0x24);
        }
        else {
          pbVar16 = &DAT_41e463b8;
        }
        if (sVar20 != 0) {
          param_1 = param_1 + sVar20;
          pbVar13 = pbVar16 + sVar20;
          pbVar15 = param_1;
          do {
            pbVar13 = pbVar13 + -1;
            pbVar15 = pbVar15 + -1;
            *pbVar15 = (byte)*(undefined4 *)(*(int *)(param_7 + 0x3c) + (uint)*pbVar13 * 4);
          } while (pbVar16 != pbVar13);
          iVar21 = iVar21 + sVar2;
          goto LAB_41dddc4a;
        }
      }
      goto LAB_41dde404;
    }
    if (uVar19 < 0xc) {
      sVar2 = strlen(*(char **)(iVar8 + (uVar19 + 0x2001a & 0xffff) * 4 + 0x24));
    }
    else {
      sVar2 = 1;
    }
    sVar17 = sVar17 - sVar2;
    sVar20 = sVar2;
    if (-1 < (int)sVar17) {
      sVar20 = sVar2 + sVar17;
    }
    if ((uint)(param_2 - iVar21) <= sVar20) {
      return 0;
    }
    if (param_1 != (byte *)0x0) {
      if (0 < (int)sVar17) {
        if (uVar27 == 0x30) {
          iVar6 = 0x30;
        }
        else {
          iVar6 = 0x20;
        }
        memset(param_1,iVar6,sVar17);
        uVar19 = param_4[4];
        param_1 = param_1 + sVar17;
      }
      if (bVar1) {
        if (uVar19 < 0xc) {
          pbVar16 = *(byte **)(iVar8 + (uVar19 + 0x2001a & 0xffff) * 4 + 0x24);
        }
        else {
          pbVar16 = &DAT_41e463b8;
        }
        if (sVar2 != 0) {
          param_1 = param_1 + sVar2;
          pbVar13 = pbVar16 + sVar2;
          pbVar15 = param_1;
          do {
            pbVar13 = pbVar13 + -1;
            pbVar15 = pbVar15 + -1;
            *pbVar15 = (byte)*(undefined4 *)(*(int *)(param_7 + 0x3c) + (uint)*pbVar13 * 4);
          } while (pbVar16 != pbVar13);
          iVar21 = iVar21 + sVar20;
          goto LAB_41dddc4a;
        }
        goto LAB_41dde08c;
      }
      if (uVar19 < 0xc) {
        pbVar16 = *(byte **)(iVar8 + (uVar19 + 0x2001a & 0xffff) * 4 + 0x24);
      }
      else {
        pbVar16 = &DAT_41e463b8;
      }
      goto LAB_41dde082;
    }
    goto LAB_41dde08c;
  case 0x43:
    uVar26 = 0;
LAB_41dde784:
    local_68 = sVar17;
    if ((int)sVar17 < 1) {
      local_68 = 1;
    }
    uVar10 = (int)(param_4[5] + 0x76c) / 100 + ((int)(param_4[5] + 0x76c) % 100 >> 0x1f);
    break;
  case 0x44:
switchD_41dddcae_caseD_44:
    pcVar22 = "%m/%d/%y";
    goto LAB_41dde236;
  case 0x46:
switchD_41dddcae_caseD_46:
    pcVar22 = "%Y-%m-%d";
    goto LAB_41dde236;
  case 0x47:
  case 0x56:
  case 0x67:
    uVar26 = 0;
LAB_41dddf46:
    uVar4 = param_4[6];
    uVar14 = param_4[7];
    uVar23 = param_4[5];
    iVar6 = (uVar14 - (int)((uVar14 - uVar4) + 0x17e) % 7) + 3;
    if (iVar6 < 0) {
      uVar10 = uVar23 + 0x76b;
      if ((uVar10 & 3) == 0) {
        if ((uVar10 * -0x3d70a3d7 + 0x51eb850 >> 2 | uVar10 * 0x40000000) < 0x28f5c29) {
          FUN_41e2f314(uVar10,400);
          iVar6 = 0x16d;
          if (extraout_r1 == 0) {
            iVar6 = 0x16e;
          }
        }
        else {
          iVar6 = 0x16e;
        }
      }
      else {
        iVar6 = 0x16d;
      }
      iVar6 = ((uVar14 + iVar6) - (int)(((uVar14 + iVar6) - uVar4) + 0x17e) % 7) + 3;
    }
    else {
      uVar10 = uVar23 + 0x76c;
      if ((uVar23 & 3) == 0) {
        uVar9 = uVar10 * -0x3d70a3d7 + 0x51eb850;
        if ((uVar9 >> 2 | uVar23 * 0x40000000) < 0x28f5c29) {
          iVar5 = 0x16d;
          if ((uVar9 >> 4 | uVar10 * -0x70000000) < 0xa3d70b) {
            iVar5 = 0x16e;
          }
        }
        else {
          iVar5 = 0x16e;
        }
      }
      else {
        iVar5 = 0x16d;
      }
      iVar5 = ((uVar14 - iVar5) - (int)(((uVar14 - iVar5) - uVar4) + 0x17e) % 7) + 3;
      if (-1 < iVar5) {
        uVar10 = uVar23 + 0x76d;
        iVar6 = iVar5;
      }
    }
    local_68 = sVar17;
    if (uVar19 == 0x47) {
      if ((int)sVar17 < 1) {
        local_68 = 1;
      }
    }
    else if (uVar19 == 0x67) {
      if ((int)sVar17 < 2) {
        local_68 = 2;
      }
      uVar10 = ((int)uVar10 % 100 + 100U) % 100;
    }
    else {
      if ((int)sVar17 < 2) {
        local_68 = 2;
      }
      uVar10 = iVar6 / 7 + 1;
    }
    break;
  case 0x48:
    uVar26 = 0;
LAB_41dde898:
    local_68 = sVar17;
    if ((int)sVar17 < 2) {
      local_68 = 2;
    }
    uVar10 = param_4[2];
    break;
  case 0x49:
    uVar26 = 0;
LAB_41dde8b0:
    local_68 = sVar17;
    if ((int)sVar17 < 2) {
      local_68 = 2;
    }
    break;
  case 0x4d:
    uVar26 = 0;
LAB_41dde76e:
    local_68 = sVar17;
    if ((int)sVar17 < 2) {
      local_68 = 2;
    }
    uVar10 = param_4[1];
    break;
  case 0x50:
    goto switchD_41dddcae_caseD_50;
  case 0x52:
    goto switchD_41dddcae_caseD_52;
  case 0x53:
    uVar26 = 0;
LAB_41ddea82:
    local_68 = sVar17;
    if ((int)sVar17 < 2) {
      local_68 = 2;
    }
    uVar10 = *param_4;
    break;
  case 0x54:
    pcVar22 = "%H:%M:%S";
    goto LAB_41dde236;
  case 0x55:
    uVar26 = 0;
LAB_41dde91c:
    local_68 = sVar17;
    if ((int)sVar17 < 2) {
      local_68 = 2;
    }
    uVar10 = (int)((param_4[7] - param_4[6]) + 7) / 7;
    break;
  case 0x57:
    uVar26 = 0;
LAB_41dde982:
    local_68 = sVar17;
    if ((int)sVar17 < 2) {
      local_68 = 2;
    }
    uVar10 = (int)((param_4[7] - (int)(param_4[6] + 6) % 7) + 7) / 7;
    break;
  case 0x58:
switchD_41dddcae_caseD_58:
    pcVar22 = *(char **)(iVar8 + 0xcc);
    goto LAB_41dde236;
  case 0x59:
    goto switchD_41dddcae_caseD_59;
  case 0x5a:
    goto switchD_41dddcae_caseD_5a;
  case 0x61:
switchD_41dddcae_caseD_61:
    uVar19 = param_4[6];
    if (bVar28) {
      bVar1 = true;
    }
    if (uVar19 < 7) {
      sVar20 = strlen(*(char **)(iVar8 + uVar19 * 4 + 0x24));
    }
    else {
      sVar20 = 1;
    }
    sVar17 = sVar17 - sVar20;
    sVar2 = sVar20;
    if (-1 < (int)sVar17) {
      sVar2 = sVar20 + sVar17;
    }
    if ((uint)(param_2 - iVar21) <= sVar2) {
      return 0;
    }
    if (param_1 != (byte *)0x0) {
      if (0 < (int)sVar17) {
        if (uVar27 == 0x30) {
          iVar6 = 0x30;
        }
        else {
          iVar6 = 0x20;
        }
        memset(param_1,iVar6,sVar17);
        uVar19 = param_4[6];
        param_1 = param_1 + sVar17;
      }
      if (!bVar1) {
        if (uVar19 < 7) {
          puVar3 = *(undefined1 **)(iVar8 + uVar19 * 4 + 0x24);
        }
        else {
          puVar3 = &DAT_41e463b8;
        }
        goto LAB_41dde576;
      }
      if (uVar19 < 7) {
        pbVar16 = *(byte **)(iVar8 + uVar19 * 4 + 0x24);
      }
      else {
        pbVar16 = &DAT_41e463b8;
      }
      if (sVar20 != 0) {
        param_1 = param_1 + sVar20;
        pbVar13 = pbVar16 + sVar20;
        pbVar15 = param_1;
        do {
          pbVar13 = pbVar13 + -1;
          pbVar15 = pbVar15 + -1;
          *pbVar15 = (byte)*(undefined4 *)(*(int *)(param_7 + 0x3c) + (uint)*pbVar13 * 4);
        } while (pbVar16 != pbVar13);
        iVar21 = iVar21 + sVar2;
        goto LAB_41dddc4a;
      }
    }
LAB_41dde404:
    iVar21 = iVar21 + sVar2;
    goto LAB_41dddc4a;
  case 0x62:
  case 0x68:
    uVar26 = 0;
    goto switchD_41ddde02_caseD_62;
  case 99:
switchD_41dddcae_caseD_63:
    pcVar22 = *(char **)(iVar8 + 0xc4);
    goto LAB_41dde236;
  case 100:
    uVar26 = 0;
LAB_41ddea9a:
    local_68 = sVar17;
    if ((int)sVar17 < 2) {
      local_68 = 2;
    }
    uVar10 = param_4[3];
    break;
  case 0x65:
    uVar26 = 0;
LAB_41dde82c:
    uVar10 = param_4[3];
    local_68 = sVar17;
    if ((int)sVar17 < 2) {
      local_68 = 2;
    }
    goto LAB_41dde83c;
  case 0x6a:
    uVar26 = 0;
LAB_41dde854:
    local_68 = sVar17;
    if ((int)sVar17 < 3) {
      local_68 = 3;
    }
    uVar10 = param_4[7] + 1;
    break;
  case 0x6b:
    uVar26 = 0;
LAB_41dde86e:
    local_68 = sVar17;
    if ((int)sVar17 < 2) {
      local_68 = 2;
    }
    uVar10 = param_4[2];
    goto LAB_41dde83c;
  case 0x6c:
    uVar26 = 0;
LAB_41dde884:
    local_68 = sVar17;
    if ((int)sVar17 < 2) {
      local_68 = 2;
    }
LAB_41dde83c:
    if (uVar27 != 0x30 && uVar27 != 0x2d) {
      uVar27 = 0x5f;
    }
    break;
  case 0x6d:
    uVar26 = 0;
LAB_41dde9c4:
    local_68 = sVar17;
    if ((int)sVar17 < 2) {
      local_68 = 2;
    }
    uVar10 = param_4[4] + 1;
    break;
  case 0x6e:
    goto switchD_41dddcae_caseD_6e;
  case 0x70:
    goto switchD_41dddcae_caseD_70;
  case 0x72:
    goto switchD_41dddcae_caseD_72;
  case 0x73:
    goto switchD_41dddcae_caseD_73;
  case 0x74:
    goto switchD_41dddcae_caseD_74;
  case 0x75:
    uVar26 = 0;
    goto switchD_41ddde02_caseD_75;
  case 0x77:
    uVar26 = 0;
LAB_41dde8fc:
    local_68 = sVar17;
    if ((int)sVar17 < 1) {
      local_68 = 1;
    }
    uVar10 = param_4[6];
    break;
  case 0x78:
switchD_41dddcae_caseD_78:
    pcVar22 = *(char **)(iVar8 + 200);
LAB_41dde236:
    uVar10 = FUN_41dddbac(0,0xffffffff,pcVar22,param_4,param_5,param_6,param_7);
    uVar26 = param_2 - iVar21;
    sVar17 = sVar17 - uVar10;
    if ((int)sVar17 < 0) {
      uVar19 = uVar10;
    }
    else {
      uVar19 = uVar10 + sVar17;
    }
    if (uVar26 <= uVar19) {
      return 0;
    }
    if (param_1 == (byte *)0x0) {
LAB_41dde198:
      iVar21 = iVar21 + uVar19;
      param_1 = pbVar16;
    }
    else {
      pbVar16 = param_1;
      if (0 < (int)sVar17) {
        if (uVar27 == 0x30) {
          iVar6 = 0x30;
        }
        else {
          iVar6 = 0x20;
        }
        memset(param_1,iVar6,sVar17);
        pbVar16 = param_1 + sVar17;
      }
      iVar21 = iVar21 + uVar19;
      pbVar13 = pbVar16 + uVar10;
      FUN_41dddbac(pbVar16,uVar26,pcVar22,param_4,param_5,param_6,param_7);
      if ((!bVar1) || (pbVar16 = param_1, pbVar13 <= param_1)) {
        param_1 = pbVar13;
      }
      else {
        do {
          param_1 = pbVar16 + 1;
          *pbVar16 = (byte)*(undefined4 *)(*(int *)(param_7 + 0x3c) + (uint)*pbVar16 * 4);
          pbVar16 = param_1;
        } while (pbVar13 != param_1);
      }
    }
    goto LAB_41dddc4a;
  case 0x79:
    uVar26 = 0;
LAB_41dde948:
    local_68 = sVar17;
    if ((int)sVar17 < 2) {
      local_68 = 2;
    }
    uVar10 = ((int)param_4[5] % 100 + 100U) % 100;
    break;
  case 0x7a:
    uVar26 = 0;
    goto switchD_41ddde02_caseD_7a;
  }
LAB_41dde01c:
  bVar28 = uVar10 == 0;
  if (-1 < (int)uVar10) {
    bVar28 = uVar26 == 0x4f;
  }
  if (bVar28) {
    pbVar16 = (byte *)FUN_41de1164(uVar10,iVar8);
    if ((pbVar16 != (byte *)0x0) && (sVar2 = strlen((char *)pbVar16), sVar2 != 0)) {
      sVar17 = sVar17 - sVar2;
      if ((int)sVar17 < 0) {
        sVar20 = sVar2;
      }
      else {
        sVar20 = sVar2 + sVar17;
      }
      if ((uint)(param_2 - iVar21) <= sVar20) {
        return 0;
      }
      if (param_1 != (byte *)0x0) {
        pbVar13 = param_1;
        if (0 < (int)sVar17) {
          pbVar13 = param_1 + sVar17;
          if (uVar27 == 0x30) {
            iVar6 = 0x30;
          }
          else {
            iVar6 = 0x20;
          }
          memset(param_1,iVar6,sVar17);
        }
        param_1 = pbVar13;
        if (bVar1) {
          pbVar15 = pbVar16 + sVar2;
          pbVar11 = pbVar13 + sVar2;
          do {
            pbVar15 = pbVar15 + -1;
            pbVar11 = pbVar11 + -1;
            *pbVar11 = (byte)*(undefined4 *)(*(int *)(param_7 + 0x3c) + (uint)*pbVar15 * 4);
          } while (pbVar16 != pbVar15);
          iVar21 = iVar21 + sVar20;
          param_1 = pbVar13 + sVar2;
          goto LAB_41dddc4a;
        }
LAB_41dde082:
        memcpy(param_1,pbVar16,sVar2);
        param_1 = param_1 + sVar2;
      }
LAB_41dde08c:
      iVar21 = iVar21 + sVar20;
      goto LAB_41dddc4a;
    }
LAB_41ddec10:
    uVar26 = 0;
  }
  else {
LAB_41dde6a8:
    if (-1 < (int)uVar10) goto LAB_41ddec10;
    uVar10 = -uVar10;
    uVar26 = 1;
  }
  __tp = &local_54;
  do {
    __tp = (tm *)((int)&__tp[-1].tm_zone + 3);
    *(char *)&__tp->tm_sec = (char)uVar10 + (char)(uVar10 / 10) * -10 + '0';
    bVar28 = 9 < uVar10;
    uVar10 = uVar10 / 10;
  } while (bVar28);
LAB_41dde326:
  if (uVar26 != 0) {
    __tp = (tm *)((int)&__tp[-1].tm_zone + 3);
    *(undefined1 *)&__tp->tm_sec = 0x2d;
  }
  puVar3 = local_56 + (2 - (int)__tp);
  pbVar16 = param_1;
  if ((uVar27 != 0x2d) && (sVar2 = local_68 - (int)puVar3, 0 < (int)sVar2)) {
    if (uVar27 == 0x5f) {
      if ((uint)(param_2 - iVar21) <= sVar2) {
        return 0;
      }
      if (param_1 != (byte *)0x0) {
        pbVar16 = param_1 + sVar2;
        memset(param_1,0x20,sVar2);
      }
      iVar21 = iVar21 + sVar2;
      if ((int)sVar2 < (int)sVar17) {
        sVar17 = sVar17 - sVar2;
      }
      else {
        sVar17 = 0;
      }
    }
    else {
      if ((uint)(param_2 - iVar21) <= local_68) {
        return 0;
      }
      if (uVar26 == 0) {
        if (param_1 != (byte *)0x0) goto LAB_41dde372;
      }
      else {
        __tp = (tm *)((int)&__tp->tm_sec + 1);
        iVar21 = iVar21 + 1;
        puVar3 = local_56 + (2 - (int)__tp);
        if (param_1 != (byte *)0x0) {
          *param_1 = 0x2d;
          param_1 = param_1 + 1;
LAB_41dde372:
          memset(param_1,0x30,sVar2);
          pbVar16 = param_1 + sVar2;
        }
      }
      iVar21 = iVar21 + sVar2;
      sVar17 = 0;
    }
  }
  sVar17 = sVar17 - (int)puVar3;
  if ((int)sVar17 < 0) {
    puVar25 = puVar3;
  }
  else {
    puVar25 = puVar3 + sVar17;
  }
  if ((undefined1 *)(param_2 - iVar21) <= puVar25) {
    return 0;
  }
  if (pbVar16 != (byte *)0x0) {
    pbVar13 = pbVar16;
    if (0 < (int)sVar17) {
      pbVar13 = pbVar16 + sVar17;
      if (uVar27 == 0x30) {
        iVar6 = 0x30;
      }
      else {
        iVar6 = 0x20;
      }
      memset(pbVar16,iVar6,sVar17);
    }
    if (!bVar1) {
      memcpy(pbVar13,__tp,(size_t)puVar3);
      iVar21 = iVar21 + (int)puVar25;
      param_1 = pbVar13 + (int)puVar3;
      goto LAB_41dddc4a;
    }
    pbVar16 = pbVar13;
    if (puVar3 != (undefined1 *)0x0) {
      ptVar24 = (tm *)((int)&__tp->tm_sec + (int)puVar3);
      pbVar16 = pbVar13 + (int)puVar3;
      do {
        ptVar24 = (tm *)((int)&ptVar24[-1].tm_zone + 3);
        pbVar16 = pbVar16 + -1;
        *pbVar16 = (byte)*(undefined4 *)(*(int *)(param_7 + 0x3c) + (uint)(byte)ptVar24->tm_sec * 4)
        ;
      } while (__tp != ptVar24);
      iVar21 = iVar21 + (int)puVar25;
      param_1 = pbVar13 + (int)puVar3;
      goto LAB_41dddc4a;
    }
  }
LAB_41dde22c:
  iVar21 = iVar21 + (int)puVar25;
  param_1 = pbVar16;
LAB_41dddc4a:
  bVar12 = param_3[1];
  param_3 = param_3 + 1;
  if (bVar12 == 0) goto LAB_41dddc54;
  goto LAB_41dddc32;
}
