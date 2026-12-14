// 功能：内部函数：中止执行流程或报告断言失败；调用 block、FUN_41de10d0、strlen、strncasecmp_l、strcmp，使用字符串 "%H:%M:%S"，并访问全局量 LAB_41ddcaba，按多分支选择处理路径。
// 名称：FUN_41ddb62c
// 地址：0x41ddb62c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41ddc468) */
/* WARNING: Removing unreachable block (ram,0x41ddd2e8) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

tm * FUN_41ddb62c(tm *param_1,byte *param_2,tm *param_3,uint *param_4,__locale_t param_5)

{
  byte bVar1;
  ushort uVar2;
  longlong lVar3;
  int *piVar4;
  undefined1 uVar5;
  ushort *puVar6;
  tm *ptVar7;
  size_t sVar8;
  uint uVar9;
  byte *pbVar10;
  tm *ptVar11;
  char *pcVar12;
  int extraout_r1;
  byte bVar13;
  __locale_data *p_Var14;
  int iVar15;
  undefined **ppuVar16;
  undefined *puVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  tm *ptVar22;
  int iVar23;
  uint uVar24;
  __locale_data *p_Var25;
  tm *__tp;
  int iVar26;
  bool bVar27;
  undefined4 *local_88;
  uint local_7c;
  tm *local_64;
  time_t local_60;
  undefined4 local_5c;
  uint local_58;
  tm local_54;

  p_Var14 = param_5->__locales[2];
  local_64 = param_1;
  if (param_4 != (uint *)0x0) {
    local_5c = *param_4;
    local_58 = param_4[1];
    uVar18 = (uint)*param_2;
    local_54.tm_sec = param_3->tm_sec;
    local_54.tm_min = param_3->tm_min;
    local_54.tm_hour = param_3->tm_hour;
    local_54.tm_mday = param_3->tm_mday;
    local_54.tm_mon = param_3->tm_mon;
    local_54.tm_year = param_3->tm_year;
    local_54.tm_wday = param_3->tm_wday;
    local_54.tm_yday = param_3->tm_yday;
    local_54.tm_isdst = param_3->tm_isdst;
    local_54.tm_gmtoff = param_3->tm_gmtoff;
    local_54.tm_zone = param_3->tm_zone;
    if (uVar18 == 0) goto LAB_41ddcaba;
    __tp = &local_54;
LAB_41ddb67a:
    local_88 = &local_5c;
LAB_41ddb696:
    ptVar7 = local_64;
    puVar6 = param_5->__ctype_b;
    if ((int)((uint)puVar6[uVar18] << 0x12) < 0) {
      uVar2 = puVar6[(byte)local_64->tm_sec];
      while ((int)((uint)uVar2 << 0x12) < 0) {
        local_64 = (tm *)((int)&local_64->tm_sec + 1);
        uVar2 = puVar6[(byte)local_64->tm_sec];
      }
LAB_41ddb6ba:
      param_2 = param_2 + 1;
      goto LAB_41ddb6bc;
    }
    if (uVar18 != 0x25) {
      piVar4 = &local_64->tm_sec;
      local_64 = (tm *)((int)&local_64->tm_sec + 1);
      if ((byte)*piVar4 != uVar18) {
        return (tm *)0x0;
      }
      goto LAB_41ddb6ba;
    }
    uVar18 = (uint)param_2[1];
    pbVar10 = param_2 + 1;
    uVar9 = uVar18 - 0x23 & 0xff;
    uVar19 = (uint)(uVar18 - 0x5e < 2);
    if (uVar9 < 0xe) {
      uVar19 = uVar19 | 0x2401U >> uVar9 & 1;
    }
    while (uVar19 != 0) {
      pbVar10 = pbVar10 + 1;
      uVar18 = (uint)*pbVar10;
      uVar9 = uVar18 - 0x23 & 0xff;
      uVar19 = (uint)(uVar18 - 0x5e < 2);
      if (uVar9 < 0xe) {
        uVar19 = uVar19 | 0x2401U >> uVar9 & 1;
      }
    }
    while (uVar18 - 0x30 < 10) {
      pbVar10 = pbVar10 + 1;
      uVar18 = (uint)*pbVar10;
    }
LAB_41ddb8ec:
    param_2 = pbVar10 + 1;
    uVar5 = (undefined1)local_5c;
    bVar13 = local_5c._1_1_;
    switch(uVar18) {
    case 0x25:
      goto switchD_41ddb8fc_caseD_25;
    default:
      return (tm *)0x0;
    case 0x41:
    case 0x61:
      iVar21 = 0;
      uVar18 = (uint)bVar13;
      p_Var25 = p_Var14 + 0x24;
      local_7c = (uVar18 & 0x1f) >> 3;
      ptVar7 = (tm *)0x0;
      puVar17 = &DAT_41e604f4;
      iVar15 = -1;
      goto LAB_41ddbdd8;
    case 0x42:
    case 0x62:
    case 0x68:
      iVar21 = 0;
      uVar18 = (uint)bVar13;
      p_Var25 = p_Var14 + 0x5c;
      local_7c = (uVar18 & 0x1f) >> 3;
      ppuVar16 = &PTR_DAT_41e60550;
      iVar15 = -1;
      ptVar7 = (tm *)0x0;
      goto LAB_41ddbc10;
    case 0x43:
      goto switchD_41ddb8fc_caseD_43;
    case 0x44:
      goto switchD_41ddb8fc_caseD_44;
    case 0x45:
      bVar1 = *param_2;
      param_2 = pbVar10 + 2;
      if (bVar1 == 0x43) {
        if ((bVar13 & 0x18) == 0x10) goto switchD_41ddb8fc_caseD_43;
        if ((int)local_58 < 0) {
          local_58 = 0;
          uVar18 = *(uint *)(p_Var14 + 0xec);
          local_64 = ptVar7;
          if ((int)uVar18 < 1) goto LAB_41ddd91e;
          goto LAB_41ddd8e4;
        }
        iVar15 = FUN_41de10d0(local_58,p_Var14);
        if (iVar15 == 0) {
          return (tm *)0x0;
        }
        pcVar12 = *(char **)(iVar15 + 0x20);
        sVar8 = strlen(pcVar12);
        iVar15 = strncasecmp_l(pcVar12,(char *)local_64,sVar8,param_5);
        if (iVar15 != 0) {
          return (tm *)0x0;
        }
        local_5c = local_5c & 0xffffe7ff | 0x800;
        local_64 = (tm *)((int)&local_64->tm_sec + sVar8);
        break;
      }
      uVar18 = bVar1 - 0x58;
      if (0x21 < (uVar18 & 0xff)) {
        return (tm *)0x0;
      }
      switch(uVar18) {
      case 0:
        uVar18 = (uint)bVar13;
        if ((uVar18 & 0x18) != 0x10) {
          pcVar12 = *(char **)(p_Var14 + 0xe8);
          if ((*pcVar12 != '\0') || (pcVar12 = *(char **)(p_Var14 + 0xcc), *pcVar12 != '\0')) {
            local_64 = (tm *)FUN_41ddb62c(local_64,pcVar12,__tp,local_88,param_5);
            if (local_64 != (tm *)0x0) {
              iVar15 = strcmp(pcVar12,"%H:%M:%S");
              if (iVar15 == 0) goto LAB_41ddc9b2;
              goto LAB_41ddc7f2;
            }
            uVar18 = local_5c >> 8 & 0xff;
          }
          if ((uVar18 & 0x18) == 8) {
            return (tm *)0x0;
          }
          local_5c = CONCAT22(local_5c._2_2_,CONCAT11((char)uVar18,(undefined1)local_5c)) &
                     0xffffe7ff | 0x1000;
        }
        pcVar12 = "%H:%M:%S";
        break;
      case 1:
        if ((bVar13 & 0x18) == 0x10) goto LAB_41ddc8e8;
        local_58 = 0;
        uVar18 = *(uint *)(p_Var14 + 0xec);
        local_64 = ptVar7;
        if (0 < (int)uVar18) goto LAB_41ddc898;
        goto LAB_41ddc8c0;
      default:
        return (tm *)0x0;
      case 0xb:
        uVar18 = (uint)bVar13;
        if ((uVar18 & 0x18) == 0x10) {
LAB_41ddd13a:
          local_64 = ptVar7;
          local_64 = (tm *)FUN_41ddb62c(ptVar7,"%a %b %e %H:%M:%S %Y",__tp,local_88,param_5);
          if (local_64 == (tm *)0x0) {
            return (tm *)0x0;
          }
        }
        else {
          pcVar12 = *(char **)(p_Var14 + 0xe4);
          if ((*pcVar12 == '\0') && (pcVar12 = *(char **)(p_Var14 + 0xc4), *pcVar12 == '\0')) {
LAB_41ddd124:
            if ((uVar18 & 0x18) == 8) {
              return (tm *)0x0;
            }
            local_5c = CONCAT22(local_5c._2_2_,CONCAT11((char)uVar18,(undefined1)local_5c)) &
                       0xffffe7ff | 0x1000;
            goto LAB_41ddd13a;
          }
          local_64 = (tm *)FUN_41ddb62c(local_64,pcVar12,__tp,local_88,param_5);
          if (local_64 == (tm *)0x0) {
            uVar18 = local_5c >> 8 & 0xff;
            goto LAB_41ddd124;
          }
          iVar15 = strcmp(pcVar12,"%a %b %e %H:%M:%S %Y");
          if (iVar15 != 0) {
            local_5c = local_5c & 0xffffe7ff | 0x800;
          }
        }
        local_5c = local_5c | 0x400;
        goto LAB_41ddb6bc;
      case 0x20:
        uVar18 = (uint)bVar13;
        if ((uVar18 & 0x18) != 0x10) {
          pcVar12 = *(char **)(p_Var14 + 0xdc);
          if ((*pcVar12 != '\0') || (pcVar12 = *(char **)(p_Var14 + 200), *pcVar12 != '\0')) {
            local_64 = (tm *)FUN_41ddb62c(local_64,pcVar12,__tp,local_88,param_5);
            if (local_64 != (tm *)0x0) {
              iVar15 = strcmp(pcVar12,"%m/%d/%y");
              if (iVar15 != 0) goto LAB_41ddc7f2;
              goto LAB_41ddc9b2;
            }
            uVar18 = local_5c >> 8 & 0xff;
          }
          if ((uVar18 & 0x18) == 8) {
            return (tm *)0x0;
          }
          local_5c = CONCAT22(local_5c._2_2_,CONCAT11((char)uVar18,(undefined1)local_5c)) &
                     0xffffe7ff | 0x1000;
        }
        pcVar12 = "%m/%d/%y";
        break;
      case 0x21:
        if ((bVar13 & 0x18) == 0x10) goto switchD_41ddb8fc_caseD_79;
        uVar18 = (uint)(byte)local_64->tm_sec;
        uVar2 = puVar6[uVar18];
        while ((int)((uint)uVar2 << 0x12) < 0) {
          local_64 = (tm *)((int)&local_64->tm_sec + 1);
          uVar18 = (uint)(byte)local_64->tm_sec;
          uVar2 = puVar6[uVar18];
        }
        if (9 < uVar18 - 0x30) {
          return (tm *)0x0;
        }
        iVar15 = 3;
        uVar18 = (byte)local_64->tm_sec - 0x30;
        ptVar7 = local_64;
        local_64 = (tm *)((int)&local_64->tm_sec + 1);
        do {
          if ((9999 < uVar18 * 10) || (9 < *(byte *)((int)&ptVar7->tm_sec + 1) - 0x30)) break;
          ptVar11 = (tm *)((int)&local_64->tm_sec + 1);
          iVar15 = iVar15 + -1;
          uVar18 = ((byte)local_64->tm_sec - 0x30) + uVar18 * 10;
          ptVar7 = local_64;
          local_64 = ptVar11;
        } while (iVar15 != 0);
        if (9999 < uVar18) {
          return (tm *)0x0;
        }
        __tp->tm_year = uVar18;
        local_5c = local_5c & 0xfffff8ff | 0x700;
        if ((int)local_58 < 0) {
          local_58 = 0;
          uVar18 = *(uint *)(p_Var14 + 0xec);
          if (0 < (int)uVar18) {
            do {
              iVar15 = FUN_41de10d0(local_58,p_Var14);
              if (iVar15 != 0) {
                uVar19 = *(uint *)(iVar15 + 0x30);
                uVar9 = uVar19 * (__tp->tm_year - *(int *)(iVar15 + 4));
                if (-1 < (int)uVar9) {
                  uVar20 = *(uint *)(iVar15 + 0x14);
                  uVar24 = *(uint *)(iVar15 + 8);
                  iVar21 = (int)uVar9 >> 0x1f;
                  lVar3 = (ulonglong)(uVar20 - uVar24) * (ulonglong)uVar19;
                  iVar15 = (int)((ulonglong)lVar3 >> 0x20) +
                           uVar19 * ((((int)uVar20 >> 0x1f) - ((int)uVar24 >> 0x1f)) -
                                    (uint)(uVar20 < uVar24)) +
                           (uVar20 - uVar24) * ((int)uVar19 >> 0x1f);
                  bVar27 = (uint)lVar3 < uVar9;
                  if ((int)((iVar15 - iVar21) - (uint)bVar27) < 0 ==
                      (SBORROW4(iVar15,iVar21) != SBORROW4(iVar15 - iVar21,(uint)bVar27))) {
                    local_5c = local_5c & 0xffffe7ff | 0x800;
                    break;
                  }
                }
              }
              local_58 = local_58 + 1;
            } while ((int)local_58 < (int)uVar18);
          }
          if (uVar18 != local_58) goto LAB_41ddc9b2;
          local_58 = 0xffffffff;
          if ((local_5c._1_1_ & 0x18) == 8) {
            return (tm *)0x0;
          }
          puVar6 = param_5->__ctype_b;
          local_5c = local_5c & 0xffffe7ff | 0x1000;
switchD_41ddb8fc_caseD_79:
          while (uVar18 = (uint)(byte)local_64->tm_sec, (int)((uint)puVar6[uVar18] << 0x12) < 0) {
            local_64 = (tm *)((int)&local_64->tm_sec + 1);
          }
          if (9 < uVar18 - 0x30) {
            return (tm *)0x0;
          }
          ptVar7 = (tm *)((int)&local_64->tm_sec + 1);
          uVar18 = (byte)local_64->tm_sec - 0x30;
          if ((uVar18 * 10 < 100) && (*(byte *)((int)&local_64->tm_sec + 1) - 0x30 < 10)) {
            uVar18 = (*(byte *)((int)&local_64->tm_sec + 1) - 0x30) + uVar18 * 10;
            ptVar7 = (tm *)((int)&local_64->tm_sec + 2);
          }
          local_64 = ptVar7;
          if (99 < uVar18) {
            return (tm *)0x0;
          }
          if (uVar18 < 0x45) {
            uVar18 = uVar18 + 100;
          }
          __tp->tm_year = uVar18;
          local_5c = local_5c & 0xfffffaff | 0x500;
          goto LAB_41ddb6bc;
        }
        if ((bVar13 & 0x18) != 8) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("s.decided == loc","strptime_l.c",0x386,"__strptime_internal");
        }
        iVar15 = FUN_41de10d0(local_58,p_Var14);
        if (iVar15 == 0) {
          return (tm *)0x0;
        }
        uVar18 = *(uint *)(iVar15 + 0x30);
        uVar19 = uVar18 * (__tp->tm_year - *(int *)(iVar15 + 4));
        if ((int)uVar19 < 0) {
          return (tm *)0x0;
        }
        uVar9 = *(uint *)(iVar15 + 0x14);
        uVar20 = *(uint *)(iVar15 + 8);
        iVar21 = (int)uVar19 >> 0x1f;
        lVar3 = (ulonglong)(uVar9 - uVar20) * (ulonglong)uVar18;
        iVar15 = (int)((ulonglong)lVar3 >> 0x20) +
                 uVar18 * ((((int)uVar9 >> 0x1f) - ((int)uVar20 >> 0x1f)) - (uint)(uVar9 < uVar20))
                 + (uVar9 - uVar20) * ((int)uVar18 >> 0x1f);
        bVar27 = (uint)lVar3 < uVar19;
        if ((int)((iVar15 - iVar21) - (uint)bVar27) < 0 !=
            (SBORROW4(iVar15,iVar21) != SBORROW4(iVar15 - iVar21,(uint)bVar27))) {
          return (tm *)0x0;
        }
        goto LAB_41ddc9b2;
      }
      local_64 = ptVar7;
      local_64 = (tm *)FUN_41ddb62c(ptVar7,pcVar12,__tp,local_88,param_5);
      if (local_64 == (tm *)0x0) {
        return (tm *)0x0;
      }
      break;
    case 0x46:
      local_64 = (tm *)FUN_41ddb62c(local_64,"%Y-%m-%d",__tp,local_88,param_5);
      if (local_64 == (tm *)0x0) {
        return (tm *)0x0;
      }
      goto LAB_41ddc062;
    case 0x47:
      if (9 < (byte)local_64->tm_sec - 0x30) {
        return (tm *)0x0;
      }
      do {
        local_64 = (tm *)((int)&local_64->tm_sec + 1);
      } while ((byte)local_64->tm_sec - 0x30 < 10);
      break;
    case 0x48:
    case 0x6b:
      uVar18 = (uint)(byte)local_64->tm_sec;
      uVar2 = puVar6[uVar18];
      while ((int)((uint)uVar2 << 0x12) < 0) {
        ptVar7 = (tm *)((int)&ptVar7->tm_sec + 1);
        uVar18 = (uint)(byte)ptVar7->tm_sec;
        uVar2 = puVar6[uVar18];
      }
      if (9 < uVar18 - 0x30) {
        return (tm *)0x0;
      }
      local_64 = (tm *)((int)&ptVar7->tm_sec + 1);
      uVar18 = (byte)ptVar7->tm_sec - 0x30;
      if ((uVar18 * 10 < 0x18) && (*(byte *)((int)&ptVar7->tm_sec + 1) - 0x30 < 10)) {
        local_64 = (tm *)((int)&ptVar7->tm_sec + 2);
        uVar18 = (*(byte *)((int)&ptVar7->tm_sec + 1) - 0x30) + uVar18 * 10;
      }
      if (0x17 < uVar18) {
        return (tm *)0x0;
      }
      __tp->tm_hour = uVar18;
      local_5c = local_5c & 0xfffffffe;
      break;
    case 0x49:
    case 0x6c:
      uVar18 = (uint)(byte)local_64->tm_sec;
      uVar2 = puVar6[uVar18];
      while ((int)((uint)uVar2 << 0x12) < 0) {
        ptVar7 = (tm *)((int)&ptVar7->tm_sec + 1);
        uVar18 = (uint)(byte)ptVar7->tm_sec;
        uVar2 = puVar6[uVar18];
      }
      if (9 < uVar18 - 0x30) {
        return (tm *)0x0;
      }
      local_64 = (tm *)((int)&ptVar7->tm_sec + 1);
      uVar18 = (byte)ptVar7->tm_sec - 0x30;
      if ((uVar18 * 10 < 0xd) && (*(byte *)((int)&ptVar7->tm_sec + 1) - 0x30 < 10)) {
        local_64 = (tm *)((int)&ptVar7->tm_sec + 2);
        uVar18 = (*(byte *)((int)&ptVar7->tm_sec + 1) - 0x30) + uVar18 * 10;
      }
      if (0xb < uVar18 - 1) {
        return (tm *)0x0;
      }
      local_5c = local_5c | 1;
      __tp->tm_hour = uVar18 % 0xc;
      break;
    case 0x4d:
      uVar18 = (uint)(byte)local_64->tm_sec;
      uVar2 = puVar6[uVar18];
      while ((int)((uint)uVar2 << 0x12) < 0) {
        ptVar7 = (tm *)((int)&ptVar7->tm_sec + 1);
        uVar18 = (uint)(byte)ptVar7->tm_sec;
        uVar2 = puVar6[uVar18];
      }
      if (9 < uVar18 - 0x30) {
        return (tm *)0x0;
      }
      local_64 = (tm *)((int)&ptVar7->tm_sec + 1);
      uVar18 = (byte)ptVar7->tm_sec - 0x30;
      if ((uVar18 * 10 < 0x3c) && (*(byte *)((int)&ptVar7->tm_sec + 1) - 0x30 < 10)) {
        local_64 = (tm *)((int)&ptVar7->tm_sec + 2);
        uVar18 = (*(byte *)((int)&ptVar7->tm_sec + 1) - 0x30) + uVar18 * 10;
      }
      if (0x3b < uVar18) {
        return (tm *)0x0;
      }
      __tp->tm_min = uVar18;
      break;
    case 0x4f:
      uVar18 = (uint)pbVar10[1];
      pbVar10 = pbVar10 + 2;
      switch(uVar18) {
      case 0x42:
      case 0x62:
      case 0x68:
        goto switchD_41ddc484_caseD_42;
      default:
        return (tm *)0x0;
      case 0x48:
        if ((bVar13 & 0x18) != 0x10) {
          uVar18 = FUN_41de130c(&local_64,p_Var14);
          if (uVar18 != 0xffffffff) goto LAB_41ddd378;
          if ((local_5c._1_1_ & 0x18) == 8) {
            return (tm *)0x0;
          }
          puVar6 = param_5->__ctype_b;
          local_5c = local_5c & 0xffffe7ff | 0x800;
        }
        uVar18 = (uint)(byte)local_64->tm_sec;
        uVar2 = puVar6[uVar18];
        ptVar7 = local_64;
        while ((int)((uint)uVar2 << 0x12) < 0) {
          ptVar7 = (tm *)((int)&ptVar7->tm_sec + 1);
          uVar18 = (uint)(byte)ptVar7->tm_sec;
          uVar2 = puVar6[uVar18];
        }
        if (9 < uVar18 - 0x30) {
          return (tm *)0x0;
        }
        local_64 = (tm *)((int)&ptVar7->tm_sec + 1);
        uVar18 = (byte)ptVar7->tm_sec - 0x30;
        if ((uVar18 * 10 < 0x18) && (*(byte *)((int)&ptVar7->tm_sec + 1) - 0x30 < 10)) {
          local_64 = (tm *)((int)&ptVar7->tm_sec + 2);
          uVar18 = (*(byte *)((int)&ptVar7->tm_sec + 1) - 0x30) + uVar18 * 10;
        }
LAB_41ddd378:
        if (0x17 < uVar18) {
          return (tm *)0x0;
        }
        __tp->tm_hour = uVar18;
        local_5c = local_5c & 0xfffffffe;
        param_2 = pbVar10;
        break;
      case 0x49:
        if ((bVar13 & 0x18) != 0x10) {
          iVar15 = FUN_41de130c(&local_64,p_Var14);
          if (iVar15 != -1) goto LAB_41ddd336;
          if ((local_5c._1_1_ & 0x18) == 8) {
            return (tm *)0x0;
          }
          puVar6 = param_5->__ctype_b;
          local_5c = local_5c & 0xffffe7ff | 0x800;
        }
        uVar18 = (uint)(byte)local_64->tm_sec;
        uVar2 = puVar6[uVar18];
        ptVar7 = local_64;
        while ((int)((uint)uVar2 << 0x12) < 0) {
          ptVar7 = (tm *)((int)&ptVar7->tm_sec + 1);
          uVar18 = (uint)(byte)ptVar7->tm_sec;
          uVar2 = puVar6[uVar18];
        }
        if (9 < uVar18 - 0x30) {
          return (tm *)0x0;
        }
        local_64 = (tm *)((int)&ptVar7->tm_sec + 1);
        iVar15 = (byte)ptVar7->tm_sec - 0x30;
        if (((uint)(iVar15 * 10) < 0xd) && (*(byte *)((int)&ptVar7->tm_sec + 1) - 0x30 < 10)) {
          local_64 = (tm *)((int)&ptVar7->tm_sec + 2);
          iVar15 = (*(byte *)((int)&ptVar7->tm_sec + 1) - 0x30) + iVar15 * 10;
        }
LAB_41ddd336:
        if (0xb < iVar15 - 1U) {
          return (tm *)0x0;
        }
        FUN_41e2f064(iVar15,0xc);
        __tp->tm_hour = extraout_r1;
        local_5c = local_5c | 1;
        param_2 = pbVar10;
        break;
      case 0x4d:
        if ((bVar13 & 0x18) != 0x10) {
          uVar18 = FUN_41de130c(&local_64,p_Var14);
          if (uVar18 != 0xffffffff) goto LAB_41ddd30a;
          if ((local_5c._1_1_ & 0x18) == 8) {
            return (tm *)0x0;
          }
          puVar6 = param_5->__ctype_b;
          local_5c = local_5c & 0xffffe7ff | 0x800;
        }
        uVar18 = (uint)(byte)local_64->tm_sec;
        uVar2 = puVar6[uVar18];
        ptVar7 = local_64;
        while ((int)((uint)uVar2 << 0x12) < 0) {
          ptVar7 = (tm *)((int)&ptVar7->tm_sec + 1);
          uVar18 = (uint)(byte)ptVar7->tm_sec;
          uVar2 = puVar6[uVar18];
        }
        if (9 < uVar18 - 0x30) {
          return (tm *)0x0;
        }
        local_64 = (tm *)((int)&ptVar7->tm_sec + 1);
        uVar18 = (byte)ptVar7->tm_sec - 0x30;
        if ((uVar18 * 10 < 0x3c) && (*(byte *)((int)&ptVar7->tm_sec + 1) - 0x30 < 10)) {
          local_64 = (tm *)((int)&ptVar7->tm_sec + 2);
          uVar18 = (*(byte *)((int)&ptVar7->tm_sec + 1) - 0x30) + uVar18 * 10;
        }
LAB_41ddd30a:
        if (0x3b < uVar18) {
          return (tm *)0x0;
        }
        __tp->tm_min = uVar18;
        param_2 = pbVar10;
        break;
      case 0x53:
        if ((bVar13 & 0x18) != 0x10) {
          uVar18 = FUN_41de130c(&local_64,p_Var14);
          if (uVar18 != 0xffffffff) goto LAB_41ddd108;
          if ((local_5c._1_1_ & 0x18) == 8) {
            return (tm *)0x0;
          }
          puVar6 = param_5->__ctype_b;
          local_5c = local_5c & 0xffffe7ff | 0x800;
        }
        uVar18 = (uint)(byte)local_64->tm_sec;
        uVar2 = puVar6[uVar18];
        ptVar7 = local_64;
        while ((int)((uint)uVar2 << 0x12) < 0) {
          ptVar7 = (tm *)((int)&ptVar7->tm_sec + 1);
          uVar18 = (uint)(byte)ptVar7->tm_sec;
          uVar2 = puVar6[uVar18];
        }
        if (9 < uVar18 - 0x30) {
          return (tm *)0x0;
        }
        local_64 = (tm *)((int)&ptVar7->tm_sec + 1);
        uVar18 = (byte)ptVar7->tm_sec - 0x30;
        if ((uVar18 * 10 < 0x3e) && (*(byte *)((int)&ptVar7->tm_sec + 1) - 0x30 < 10)) {
          local_64 = (tm *)((int)&ptVar7->tm_sec + 2);
          uVar18 = (*(byte *)((int)&ptVar7->tm_sec + 1) - 0x30) + uVar18 * 10;
        }
LAB_41ddd108:
        if (0x3d < uVar18) {
          return (tm *)0x0;
        }
        __tp->tm_sec = uVar18;
        param_2 = pbVar10;
        break;
      case 0x55:
        if ((bVar13 & 0x18) != 0x10) {
          uVar18 = FUN_41de130c(&local_64,p_Var14);
          if (uVar18 != 0xffffffff) goto LAB_41ddd0ce;
          if ((local_5c._1_1_ & 0x18) == 8) {
            return (tm *)0x0;
          }
          puVar6 = param_5->__ctype_b;
          local_5c = local_5c & 0xffffe7ff | 0x800;
        }
        uVar18 = (uint)(byte)local_64->tm_sec;
        uVar2 = puVar6[uVar18];
        ptVar7 = local_64;
        while ((int)((uint)uVar2 << 0x12) < 0) {
          ptVar7 = (tm *)((int)&ptVar7->tm_sec + 1);
          uVar18 = (uint)(byte)ptVar7->tm_sec;
          uVar2 = puVar6[uVar18];
        }
        if (9 < uVar18 - 0x30) {
          return (tm *)0x0;
        }
        local_64 = (tm *)((int)&ptVar7->tm_sec + 1);
        uVar18 = (byte)ptVar7->tm_sec - 0x30;
        if ((uVar18 * 10 < 0x36) && (*(byte *)((int)&ptVar7->tm_sec + 1) - 0x30 < 10)) {
          local_64 = (tm *)((int)&ptVar7->tm_sec + 2);
          uVar18 = (*(byte *)((int)&ptVar7->tm_sec + 1) - 0x30) + uVar18 * 10;
        }
LAB_41ddd0ce:
        if (0x35 < uVar18) {
          return (tm *)0x0;
        }
        uVar5 = (undefined1)local_5c;
        local_5c._0_3_ = CONCAT12((char)uVar18,(ushort)local_5c);
        local_5c = CONCAT31(local_5c._1_3_,uVar5) | 0x20;
        param_2 = pbVar10;
        break;
      case 0x56:
        if ((bVar13 & 0x18) != 0x10) {
          uVar18 = FUN_41de130c(&local_64,p_Var14);
          if (uVar18 != 0xffffffff) goto LAB_41ddd464;
          if ((local_5c._1_1_ & 0x18) == 8) {
            return (tm *)0x0;
          }
          puVar6 = param_5->__ctype_b;
          local_5c = local_5c & 0xffffe7ff | 0x800;
        }
        uVar18 = (uint)(byte)local_64->tm_sec;
        uVar2 = puVar6[uVar18];
        ptVar7 = local_64;
        while ((int)((uint)uVar2 << 0x12) < 0) {
          ptVar7 = (tm *)((int)&ptVar7->tm_sec + 1);
          uVar18 = (uint)(byte)ptVar7->tm_sec;
          uVar2 = puVar6[uVar18];
        }
        if (9 < uVar18 - 0x30) {
          return (tm *)0x0;
        }
        local_64 = (tm *)((int)&ptVar7->tm_sec + 1);
        uVar18 = (byte)ptVar7->tm_sec - 0x30;
        if ((uVar18 * 10 < 0x36) && (*(byte *)((int)&ptVar7->tm_sec + 1) - 0x30 < 10)) {
          local_64 = (tm *)((int)&ptVar7->tm_sec + 2);
          uVar18 = (*(byte *)((int)&ptVar7->tm_sec + 1) - 0x30) + uVar18 * 10;
        }
LAB_41ddd464:
        if (0x35 < uVar18) {
          return (tm *)0x0;
        }
        param_2 = pbVar10;
        break;
      case 0x57:
        if ((bVar13 & 0x18) != 0x10) {
          uVar18 = FUN_41de130c(&local_64,p_Var14);
          if (uVar18 != 0xffffffff) goto LAB_41ddd42a;
          if ((local_5c._1_1_ & 0x18) == 8) {
            return (tm *)0x0;
          }
          puVar6 = param_5->__ctype_b;
          local_5c = local_5c & 0xffffe7ff | 0x800;
        }
        uVar18 = (uint)(byte)local_64->tm_sec;
        uVar2 = puVar6[uVar18];
        ptVar7 = local_64;
        while ((int)((uint)uVar2 << 0x12) < 0) {
          ptVar7 = (tm *)((int)&ptVar7->tm_sec + 1);
          uVar18 = (uint)(byte)ptVar7->tm_sec;
          uVar2 = puVar6[uVar18];
        }
        if (9 < uVar18 - 0x30) {
          return (tm *)0x0;
        }
        local_64 = (tm *)((int)&ptVar7->tm_sec + 1);
        uVar18 = (byte)ptVar7->tm_sec - 0x30;
        if ((uVar18 * 10 < 0x36) && (*(byte *)((int)&ptVar7->tm_sec + 1) - 0x30 < 10)) {
          local_64 = (tm *)((int)&ptVar7->tm_sec + 2);
          uVar18 = (*(byte *)((int)&ptVar7->tm_sec + 1) - 0x30) + uVar18 * 10;
        }
LAB_41ddd42a:
        if (0x35 < uVar18) {
          return (tm *)0x0;
        }
        uVar5 = (undefined1)local_5c;
        local_5c._0_3_ = CONCAT12((char)uVar18,(ushort)local_5c);
        local_5c = CONCAT31(local_5c._1_3_,uVar5) | 0x40;
        param_2 = pbVar10;
        break;
      case 100:
      case 0x65:
        if ((bVar13 & 0x18) != 0x10) {
          iVar15 = FUN_41de130c(&local_64,p_Var14);
          if (iVar15 != -1) goto LAB_41ddd3ee;
          if ((local_5c._1_1_ & 0x18) == 8) {
            return (tm *)0x0;
          }
          puVar6 = param_5->__ctype_b;
          local_5c = local_5c & 0xffffe7ff | 0x800;
        }
        uVar18 = (uint)(byte)local_64->tm_sec;
        uVar2 = puVar6[uVar18];
        ptVar7 = local_64;
        while ((int)((uint)uVar2 << 0x12) < 0) {
          ptVar7 = (tm *)((int)&ptVar7->tm_sec + 1);
          uVar18 = (uint)(byte)ptVar7->tm_sec;
          uVar2 = puVar6[uVar18];
        }
        if (9 < uVar18 - 0x30) {
          return (tm *)0x0;
        }
        local_64 = (tm *)((int)&ptVar7->tm_sec + 1);
        iVar15 = (byte)ptVar7->tm_sec - 0x30;
        if (((uint)(iVar15 * 10) < 0x20) && (*(byte *)((int)&ptVar7->tm_sec + 1) - 0x30 < 10)) {
          local_64 = (tm *)((int)&ptVar7->tm_sec + 2);
          iVar15 = (*(byte *)((int)&ptVar7->tm_sec + 1) - 0x30) + iVar15 * 10;
        }
LAB_41ddd3ee:
        if (0x1e < iVar15 - 1U) {
          return (tm *)0x0;
        }
        __tp->tm_mday = iVar15;
        local_5c = local_5c | 0x410;
        param_2 = pbVar10;
        break;
      case 0x6d:
        if ((bVar13 & 0x18) != 0x10) {
          iVar15 = FUN_41de130c(&local_64,p_Var14);
          if (iVar15 != -1) goto LAB_41ddd3b2;
          if ((local_5c._1_1_ & 0x18) == 8) {
            return (tm *)0x0;
          }
          puVar6 = param_5->__ctype_b;
          local_5c = local_5c & 0xffffe7ff | 0x800;
        }
        uVar18 = (uint)(byte)local_64->tm_sec;
        uVar2 = puVar6[uVar18];
        ptVar7 = local_64;
        while ((int)((uint)uVar2 << 0x12) < 0) {
          ptVar7 = (tm *)((int)&ptVar7->tm_sec + 1);
          uVar18 = (uint)(byte)ptVar7->tm_sec;
          uVar2 = puVar6[uVar18];
        }
        if (9 < uVar18 - 0x30) {
          return (tm *)0x0;
        }
        local_64 = (tm *)((int)&ptVar7->tm_sec + 1);
        iVar15 = (byte)ptVar7->tm_sec - 0x30;
        if (((uint)(iVar15 * 10) < 0xd) && (*(byte *)((int)&ptVar7->tm_sec + 1) - 0x30 < 10)) {
          local_64 = (tm *)((int)&ptVar7->tm_sec + 2);
          iVar15 = (*(byte *)((int)&ptVar7->tm_sec + 1) - 0x30) + iVar15 * 10;
        }
LAB_41ddd3b2:
        if (0xb < iVar15 - 1U) {
          return (tm *)0x0;
        }
        __tp->tm_mon = iVar15 - 1U;
        local_5c = local_5c | 0x408;
        param_2 = pbVar10;
        break;
      case 0x77:
        if ((bVar13 & 0x18) != 0x10) {
          uVar18 = FUN_41de130c(&local_64,p_Var14);
          if (uVar18 != 0xffffffff) goto LAB_41ddd4d4;
          if ((local_5c._1_1_ & 0x18) == 8) {
            return (tm *)0x0;
          }
          puVar6 = param_5->__ctype_b;
          local_5c = local_5c & 0xffffe7ff | 0x800;
        }
        uVar18 = (uint)(byte)local_64->tm_sec;
        uVar2 = puVar6[uVar18];
        ptVar7 = local_64;
        while ((int)((uint)uVar2 << 0x12) < 0) {
          ptVar7 = (tm *)((int)&ptVar7->tm_sec + 1);
          uVar18 = (uint)(byte)ptVar7->tm_sec;
          uVar2 = puVar6[uVar18];
        }
        if (9 < uVar18 - 0x30) {
          return (tm *)0x0;
        }
        local_64 = (tm *)((int)&ptVar7->tm_sec + 1);
        uVar18 = (byte)ptVar7->tm_sec - 0x30;
LAB_41ddd4d4:
        if (6 < uVar18) {
          return (tm *)0x0;
        }
        __tp->tm_wday = uVar18;
        local_5c = local_5c | 2;
        param_2 = pbVar10;
        break;
      case 0x79:
        if ((bVar13 & 0x18) != 0x10) {
          uVar18 = FUN_41de130c(&local_64,p_Var14);
          if (uVar18 != 0xffffffff) goto LAB_41ddd29e;
          if ((local_5c._1_1_ & 0x18) == 8) {
            return (tm *)0x0;
          }
          puVar6 = param_5->__ctype_b;
          local_5c = local_5c & 0xffffe7ff | 0x800;
        }
        uVar18 = (uint)(byte)local_64->tm_sec;
        uVar2 = puVar6[uVar18];
        ptVar7 = local_64;
        while ((int)((uint)uVar2 << 0x12) < 0) {
          ptVar7 = (tm *)((int)&ptVar7->tm_sec + 1);
          uVar18 = (uint)(byte)ptVar7->tm_sec;
          uVar2 = puVar6[uVar18];
        }
        if (9 < uVar18 - 0x30) {
          return (tm *)0x0;
        }
        local_64 = (tm *)((int)&ptVar7->tm_sec + 1);
        uVar18 = (byte)ptVar7->tm_sec - 0x30;
        if ((uVar18 * 10 < 100) && (*(byte *)((int)&ptVar7->tm_sec + 1) - 0x30 < 10)) {
          local_64 = (tm *)((int)&ptVar7->tm_sec + 2);
          uVar18 = (*(byte *)((int)&ptVar7->tm_sec + 1) - 0x30) + uVar18 * 10;
        }
LAB_41ddd29e:
        if (99 < uVar18) {
          return (tm *)0x0;
        }
        if (uVar18 < 0x45) {
          uVar18 = uVar18 + 100;
        }
        __tp->tm_year = uVar18;
        local_5c = local_5c | 0x400;
        param_2 = pbVar10;
      }
      break;
    case 0x52:
      local_64 = (tm *)FUN_41ddb62c(local_64,"%H:%M",__tp,local_88,param_5);
      ptVar7 = local_64;
      goto joined_r0x41ddc12a;
    case 0x53:
      uVar18 = (uint)(byte)local_64->tm_sec;
      uVar2 = puVar6[uVar18];
      while ((int)((uint)uVar2 << 0x12) < 0) {
        ptVar7 = (tm *)((int)&ptVar7->tm_sec + 1);
        uVar18 = (uint)(byte)ptVar7->tm_sec;
        uVar2 = puVar6[uVar18];
      }
      if (9 < uVar18 - 0x30) {
        return (tm *)0x0;
      }
      local_64 = (tm *)((int)&ptVar7->tm_sec + 1);
      uVar18 = (byte)ptVar7->tm_sec - 0x30;
      if ((uVar18 * 10 < 0x3e) && (*(byte *)((int)&ptVar7->tm_sec + 1) - 0x30 < 10)) {
        local_64 = (tm *)((int)&ptVar7->tm_sec + 2);
        uVar18 = (*(byte *)((int)&ptVar7->tm_sec + 1) - 0x30) + uVar18 * 10;
      }
      if (0x3d < uVar18) {
        return (tm *)0x0;
      }
      __tp->tm_sec = uVar18;
      break;
    case 0x54:
      goto switchD_41ddb8fc_caseD_54;
    case 0x55:
      uVar18 = (uint)(byte)local_64->tm_sec;
      uVar2 = puVar6[uVar18];
      while ((int)((uint)uVar2 << 0x12) < 0) {
        ptVar7 = (tm *)((int)&ptVar7->tm_sec + 1);
        uVar18 = (uint)(byte)ptVar7->tm_sec;
        uVar2 = puVar6[uVar18];
      }
      if (9 < uVar18 - 0x30) {
        return (tm *)0x0;
      }
      local_64 = (tm *)((int)&ptVar7->tm_sec + 1);
      uVar18 = (byte)ptVar7->tm_sec - 0x30;
      if ((uVar18 * 10 < 0x36) && (*(byte *)((int)&ptVar7->tm_sec + 1) - 0x30 < 10)) {
        local_64 = (tm *)((int)&ptVar7->tm_sec + 2);
        uVar18 = (*(byte *)((int)&ptVar7->tm_sec + 1) - 0x30) + uVar18 * 10;
      }
      if (0x35 < uVar18) {
        return (tm *)0x0;
      }
      local_5c._0_3_ = CONCAT12((char)uVar18,(ushort)local_5c);
      local_5c = CONCAT31(local_5c._1_3_,uVar5) | 0x20;
      break;
    case 0x56:
      uVar18 = (uint)(byte)local_64->tm_sec;
      uVar2 = puVar6[uVar18];
      while ((int)((uint)uVar2 << 0x12) < 0) {
        ptVar7 = (tm *)((int)&ptVar7->tm_sec + 1);
        uVar18 = (uint)(byte)ptVar7->tm_sec;
        uVar2 = puVar6[uVar18];
      }
      if (9 < uVar18 - 0x30) {
        return (tm *)0x0;
      }
      local_64 = (tm *)((int)&ptVar7->tm_sec + 1);
      uVar18 = (byte)ptVar7->tm_sec - 0x30;
      if ((uVar18 * 10 < 0x36) && (*(byte *)((int)&ptVar7->tm_sec + 1) - 0x30 < 10)) {
        local_64 = (tm *)((int)&ptVar7->tm_sec + 2);
        uVar18 = (*(byte *)((int)&ptVar7->tm_sec + 1) - 0x30) + uVar18 * 10;
      }
      if (0x35 < uVar18) {
        return (tm *)0x0;
      }
      break;
    case 0x57:
      uVar18 = (uint)(byte)local_64->tm_sec;
      uVar2 = puVar6[uVar18];
      while ((int)((uint)uVar2 << 0x12) < 0) {
        ptVar7 = (tm *)((int)&ptVar7->tm_sec + 1);
        uVar18 = (uint)(byte)ptVar7->tm_sec;
        uVar2 = puVar6[uVar18];
      }
      if (9 < uVar18 - 0x30) {
        return (tm *)0x0;
      }
      local_64 = (tm *)((int)&ptVar7->tm_sec + 1);
      uVar18 = (byte)ptVar7->tm_sec - 0x30;
      if ((uVar18 * 10 < 0x36) && (*(byte *)((int)&ptVar7->tm_sec + 1) - 0x30 < 10)) {
        local_64 = (tm *)((int)&ptVar7->tm_sec + 2);
        uVar18 = (*(byte *)((int)&ptVar7->tm_sec + 1) - 0x30) + uVar18 * 10;
      }
      if (0x35 < uVar18) {
        return (tm *)0x0;
      }
      local_5c._0_3_ = CONCAT12((char)uVar18,(ushort)local_5c);
      local_5c = CONCAT31(local_5c._1_3_,uVar5) | 0x40;
      break;
    case 0x58:
      uVar18 = bVar13 & 0x18;
      if (uVar18 != 0x10) {
        if (**(char **)(p_Var14 + 0xcc) != '\0') {
          local_64 = (tm *)FUN_41ddb62c(local_64,*(char **)(p_Var14 + 0xcc),__tp,local_88,param_5);
          if (local_64 != (tm *)0x0) {
            iVar15 = strcmp(*(char **)(p_Var14 + 0xcc),"%H:%M:%S");
            if (iVar15 != 0) {
              local_5c = local_5c & 0xffffe7ff | 0x800;
            }
            break;
          }
          uVar18 = local_5c >> 8 & 0x18;
        }
        if (uVar18 == 8) {
          return (tm *)0x0;
        }
        local_5c = local_5c & 0xffffe7ff | 0x1000;
      }
switchD_41ddb8fc_caseD_54:
      local_64 = ptVar7;
      local_64 = (tm *)FUN_41ddb62c(ptVar7,"%H:%M:%S",__tp,local_88,param_5);
joined_r0x41ddca5c:
      if (local_64 == (tm *)0x0) {
        return (tm *)0x0;
      }
      break;
    case 0x59:
      uVar18 = (uint)(byte)local_64->tm_sec;
      uVar2 = puVar6[uVar18];
      while ((int)((uint)uVar2 << 0x12) < 0) {
        local_64 = (tm *)((int)&local_64->tm_sec + 1);
        uVar18 = (uint)(byte)local_64->tm_sec;
        uVar2 = puVar6[uVar18];
      }
      if (9 < uVar18 - 0x30) {
        return (tm *)0x0;
      }
      iVar15 = 3;
      uVar18 = (byte)local_64->tm_sec - 0x30;
      ptVar7 = local_64;
      local_64 = (tm *)((int)&local_64->tm_sec + 1);
      do {
        if ((9999 < uVar18 * 10) || (9 < *(byte *)((int)&ptVar7->tm_sec + 1) - 0x30)) break;
        ptVar11 = (tm *)((int)&local_64->tm_sec + 1);
        iVar15 = iVar15 + -1;
        uVar18 = ((byte)local_64->tm_sec - 0x30) + uVar18 * 10;
        ptVar7 = local_64;
        local_64 = ptVar11;
      } while (iVar15 != 0);
      if (9999 < uVar18) {
        return (tm *)0x0;
      }
      __tp->tm_year = uVar18 - 0x76c;
      local_5c = local_5c & 0xfffffaff | 0x400;
      break;
    case 0x5a:
      uVar18 = (uint)(byte)local_64->tm_sec;
      uVar2 = puVar6[uVar18];
      while ((int)((uint)uVar2 << 0x12) < 0) {
        local_64 = (tm *)((int)&local_64->tm_sec + 1);
        uVar18 = (uint)(byte)local_64->tm_sec;
        uVar2 = puVar6[uVar18];
      }
      while( true ) {
        if (uVar18 == 0) break;
        local_64 = (tm *)((int)&local_64->tm_sec + 1);
        uVar18 = (uint)(byte)local_64->tm_sec;
        uVar18 = (uint)(uVar18 != 0) & (puVar6[uVar18] ^ 0x2000) >> 0xd;
      }
      break;
    case 99:
      bVar13 = bVar13 & 0x18;
      if (bVar13 != 0x10) {
        if (**(char **)(p_Var14 + 0xc4) != '\0') {
          local_64 = (tm *)FUN_41ddb62c(local_64,*(char **)(p_Var14 + 0xc4),__tp,local_88,param_5);
          bVar13 = local_5c._1_1_;
          if (local_64 != (tm *)0x0) {
            if ((local_5c & 0x1800) == 0) {
              iVar15 = strcmp(*(char **)(p_Var14 + 0xc4),"%a %b %e %H:%M:%S %Y");
              uVar18 = local_5c;
joined_r0x41ddd27a:
              local_5c = uVar18;
              if (iVar15 != 0) {
                local_5c._2_2_ = (undefined2)(uVar18 >> 0x10);
                local_5c._0_1_ = (undefined1)uVar18;
                local_5c = CONCAT22(local_5c._2_2_,CONCAT11(bVar13,(undefined1)local_5c)) &
                           0xffffe7ff | 0x800;
              }
            }
            goto LAB_41ddc062;
          }
          bVar13 = local_5c._1_1_ & 0x18;
        }
        if (bVar13 == 8) {
          return (tm *)0x0;
        }
        local_5c = local_5c & 0xffffe7ff | 0x1000;
      }
      pcVar12 = "%a %b %e %H:%M:%S %Y";
      goto LAB_41ddc04c;
    case 100:
    case 0x65:
      uVar18 = (uint)(byte)local_64->tm_sec;
      uVar2 = puVar6[uVar18];
      while ((int)((uint)uVar2 << 0x12) < 0) {
        ptVar7 = (tm *)((int)&ptVar7->tm_sec + 1);
        uVar18 = (uint)(byte)ptVar7->tm_sec;
        uVar2 = puVar6[uVar18];
      }
      if (9 < uVar18 - 0x30) {
        return (tm *)0x0;
      }
      local_64 = (tm *)((int)&ptVar7->tm_sec + 1);
      iVar15 = (byte)ptVar7->tm_sec - 0x30;
      if (((uint)(iVar15 * 10) < 0x20) && (*(byte *)((int)&ptVar7->tm_sec + 1) - 0x30 < 10)) {
        local_64 = (tm *)((int)&ptVar7->tm_sec + 2);
        iVar15 = (*(byte *)((int)&ptVar7->tm_sec + 1) - 0x30) + iVar15 * 10;
      }
      if (0x1e < iVar15 - 1U) {
        return (tm *)0x0;
      }
      __tp->tm_mday = iVar15;
      local_5c = local_5c | 0x410;
      break;
    case 0x67:
      uVar18 = (uint)(byte)local_64->tm_sec;
      uVar2 = puVar6[uVar18];
      while ((int)((uint)uVar2 << 0x12) < 0) {
        ptVar7 = (tm *)((int)&ptVar7->tm_sec + 1);
        uVar18 = (uint)(byte)ptVar7->tm_sec;
        uVar2 = puVar6[uVar18];
      }
      if (9 < uVar18 - 0x30) {
        return (tm *)0x0;
      }
      local_64 = (tm *)((int)&ptVar7->tm_sec + 1);
      uVar18 = (byte)ptVar7->tm_sec - 0x30;
      if ((uVar18 * 10 < 100) && (*(byte *)((int)&ptVar7->tm_sec + 1) - 0x30 < 10)) {
        local_64 = (tm *)((int)&ptVar7->tm_sec + 2);
        uVar18 = (*(byte *)((int)&ptVar7->tm_sec + 1) - 0x30) + uVar18 * 10;
      }
      if (99 < uVar18) {
        return (tm *)0x0;
      }
      break;
    case 0x6a:
      uVar18 = (uint)(byte)local_64->tm_sec;
      uVar2 = puVar6[uVar18];
      while ((int)((uint)uVar2 << 0x12) < 0) {
        ptVar7 = (tm *)((int)&ptVar7->tm_sec + 1);
        uVar18 = (uint)(byte)ptVar7->tm_sec;
        uVar2 = puVar6[uVar18];
      }
      if (9 < uVar18 - 0x30) {
        return (tm *)0x0;
      }
      local_64 = (tm *)((int)&ptVar7->tm_sec + 1);
      iVar15 = (byte)ptVar7->tm_sec - 0x30;
      if (((uint)(iVar15 * 10) < 0x16f) && (*(byte *)((int)&ptVar7->tm_sec + 1) - 0x30 < 10)) {
        local_64 = (tm *)((int)&ptVar7->tm_sec + 2);
        iVar15 = (*(byte *)((int)&ptVar7->tm_sec + 1) - 0x30) + iVar15 * 10;
        if (((uint)(iVar15 * 10) < 0x16f) && (*(byte *)((int)&ptVar7->tm_sec + 2) - 0x30 < 10)) {
          local_64 = (tm *)((int)&ptVar7->tm_sec + 3);
          iVar15 = (*(byte *)((int)&ptVar7->tm_sec + 2) - 0x30) + iVar15 * 10;
        }
      }
      if (0x16d < iVar15 - 1U) {
        return (tm *)0x0;
      }
      __tp->tm_yday = iVar15 - 1U;
      local_5c = local_5c | 4;
      break;
    case 0x6d:
      uVar18 = (uint)(byte)local_64->tm_sec;
      uVar2 = puVar6[uVar18];
      while ((int)((uint)uVar2 << 0x12) < 0) {
        ptVar7 = (tm *)((int)&ptVar7->tm_sec + 1);
        uVar18 = (uint)(byte)ptVar7->tm_sec;
        uVar2 = puVar6[uVar18];
      }
      if (9 < uVar18 - 0x30) {
        return (tm *)0x0;
      }
      local_64 = (tm *)((int)&ptVar7->tm_sec + 1);
      iVar15 = (byte)ptVar7->tm_sec - 0x30;
      if (((uint)(iVar15 * 10) < 0xd) && (*(byte *)((int)&ptVar7->tm_sec + 1) - 0x30 < 10)) {
        local_64 = (tm *)((int)&ptVar7->tm_sec + 2);
        iVar15 = (*(byte *)((int)&ptVar7->tm_sec + 1) - 0x30) + iVar15 * 10;
      }
      if (0xb < iVar15 - 1U) {
        return (tm *)0x0;
      }
      __tp->tm_mon = iVar15 - 1U;
      local_5c = local_5c | 0x408;
      break;
    case 0x6e:
    case 0x74:
      uVar2 = puVar6[(byte)local_64->tm_sec];
      while( true ) {
        if (-1 < (int)((uint)uVar2 << 0x12)) break;
        local_64 = (tm *)((int)&local_64->tm_sec + 1);
        uVar2 = puVar6[(byte)local_64->tm_sec];
      }
      break;
    case 0x70:
      if ((bVar13 & 0x18) != 0x10) {
        pcVar12 = *(char **)(p_Var14 + 0xbc);
        sVar8 = strlen(pcVar12);
        iVar15 = strncasecmp_l(pcVar12,(char *)ptVar7,sVar8,param_5);
        if (iVar15 == 0) {
          local_64 = (tm *)((int)&local_64->tm_sec + sVar8);
          iVar15 = strcmp(*(char **)(p_Var14 + 0xbc),"AM");
          if (iVar15 != 0) {
            local_5c = local_5c & 0xffffe7ff | 0x800;
          }
          local_5c = local_5c & 0xffffff7f;
          break;
        }
        pcVar12 = *(char **)(p_Var14 + 0xc0);
        sVar8 = strlen(pcVar12);
        iVar15 = strncasecmp_l(pcVar12,(char *)local_64,sVar8,param_5);
        if (iVar15 == 0) {
          local_64 = (tm *)((int)&local_64->tm_sec + sVar8);
          iVar15 = strcmp(*(char **)(p_Var14 + 0xc0),"PM");
          if (iVar15 != 0) {
            local_5c = local_5c & 0xffffe7ff | 0x800;
          }
          local_5c = local_5c | 0x80;
          break;
        }
        local_5c = local_5c & 0xffffe7ff | 0x1000;
      }
      ptVar7 = local_64;
      sVar8 = strlen("AM");
      iVar15 = strncasecmp_l("AM",(char *)ptVar7,sVar8,param_5);
      if (iVar15 == 0) {
        local_5c = local_5c & 0xffffff7f;
        local_64 = (tm *)((int)&local_64->tm_sec + sVar8);
      }
      else {
        sVar8 = strlen("PM");
        iVar15 = strncasecmp_l("PM",(char *)local_64,sVar8,param_5);
        if (iVar15 != 0) {
          return (tm *)0x0;
        }
        local_5c = local_5c | 0x80;
        local_64 = (tm *)((int)&local_64->tm_sec + sVar8);
      }
      break;
    case 0x72:
      bVar13 = bVar13 & 0x18;
      if (bVar13 != 0x10) {
        if (**(char **)(p_Var14 + 0xd0) != '\0') {
          local_64 = (tm *)FUN_41ddb62c(local_64,*(char **)(p_Var14 + 0xd0),__tp,local_88,param_5);
          bVar13 = local_5c._1_1_;
          if (local_64 != (tm *)0x0) {
            if ((local_5c & 0x1800) == 0) {
              iVar15 = strcmp(*(char **)(p_Var14 + 0xd0),"%I:%M:%S %p");
              if (iVar15 != 0) {
                local_5c = CONCAT22(local_5c._2_2_,CONCAT11(bVar13,(undefined1)local_5c)) &
                           0xffffe7ff | 0x800;
              }
            }
            break;
          }
          bVar13 = local_5c._1_1_ & 0x18;
        }
        if (bVar13 == 8) {
          return (tm *)0x0;
        }
        local_5c = local_5c & 0xffffe7ff | 0x1000;
      }
      local_64 = ptVar7;
      local_64 = (tm *)FUN_41ddb62c(ptVar7,"%I:%M:%S %p",__tp,local_88,param_5);
      goto joined_r0x41ddca5c;
    case 0x73:
      local_60 = 0;
      if (9 < (byte)local_64->tm_sec - 0x30) {
        return (tm *)0x0;
      }
      do {
        ptVar7 = (tm *)((int)&local_64->tm_sec + 1);
        local_60 = local_60 * 10 + ((byte)local_64->tm_sec - 0x30);
        local_64 = ptVar7;
      } while ((byte)ptVar7->tm_sec - 0x30 < 10);
      ptVar7 = localtime_r(&local_60,__tp);
joined_r0x41ddc12a:
      if (ptVar7 == (tm *)0x0) {
        return (tm *)0x0;
      }
      break;
    case 0x75:
      uVar18 = (uint)(byte)local_64->tm_sec;
      uVar2 = puVar6[uVar18];
      while ((int)((uint)uVar2 << 0x12) < 0) {
        local_64 = (tm *)((int)&local_64->tm_sec + 1);
        uVar18 = (uint)(byte)local_64->tm_sec;
        uVar2 = puVar6[uVar18];
      }
      if (9 < uVar18 - 0x30) {
        return (tm *)0x0;
      }
      uVar18 = (uint)(byte)local_64->tm_sec;
      if (6 < uVar18 - 0x31) {
        return (tm *)0x0;
      }
      local_5c = local_5c | 2;
      __tp->tm_wday = (uVar18 - 0x30) % 7;
      local_64 = (tm *)((int)&local_64->tm_sec + 1);
      break;
    case 0x77:
      uVar18 = (uint)(byte)local_64->tm_sec;
      uVar2 = puVar6[uVar18];
      while ((int)((uint)uVar2 << 0x12) < 0) {
        local_64 = (tm *)((int)&local_64->tm_sec + 1);
        uVar18 = (uint)(byte)local_64->tm_sec;
        uVar2 = puVar6[uVar18];
      }
      if (9 < uVar18 - 0x30) {
        return (tm *)0x0;
      }
      uVar18 = (byte)local_64->tm_sec - 0x30;
      if (6 < uVar18) {
        return (tm *)0x0;
      }
      __tp->tm_wday = uVar18;
      local_5c = local_5c | 2;
      local_64 = (tm *)((int)&local_64->tm_sec + 1);
      break;
    case 0x78:
      bVar13 = bVar13 & 0x18;
      if (bVar13 != 0x10) {
        if (**(char **)(p_Var14 + 200) != '\0') {
          local_64 = (tm *)FUN_41ddb62c(local_64,*(char **)(p_Var14 + 200),__tp,local_88,param_5);
          bVar13 = local_5c._1_1_;
          if (local_64 != (tm *)0x0) {
            if ((local_5c & 0x1800) == 0) {
              iVar15 = strcmp(*(char **)(p_Var14 + 200),"%m/%d/%y");
              uVar18 = local_5c;
              goto joined_r0x41ddd27a;
            }
            goto LAB_41ddc062;
          }
          bVar13 = local_5c._1_1_ & 0x18;
        }
        if (bVar13 == 8) {
          return (tm *)0x0;
        }
        local_5c = local_5c & 0xffffe7ff | 0x1000;
      }
switchD_41ddb8fc_caseD_44:
      pcVar12 = "%m/%d/%y";
LAB_41ddc04c:
      local_64 = ptVar7;
      local_64 = (tm *)FUN_41ddb62c(ptVar7,pcVar12,__tp,local_88,param_5);
      if (local_64 == (tm *)0x0) {
        return (tm *)0x0;
      }
LAB_41ddc062:
      local_5c = local_5c | 0x400;
      break;
    case 0x79:
      goto switchD_41ddb8fc_caseD_79;
    case 0x7a:
      uVar18 = (uint)(byte)local_64->tm_sec;
      uVar2 = puVar6[uVar18];
      while ((int)((uint)uVar2 << 0x12) < 0) {
        ptVar7 = (tm *)((int)&ptVar7->tm_sec + 1);
        uVar18 = (uint)(byte)ptVar7->tm_sec;
        uVar2 = puVar6[uVar18];
      }
      if (uVar18 == 0x5a) {
        __tp->tm_gmtoff = 0;
        local_64 = (tm *)((int)&ptVar7->tm_sec + 1);
      }
      else {
        if ((uVar18 - 0x2b & 0xfd) != 0) {
          return (tm *)0x0;
        }
        local_64 = (tm *)((int)&ptVar7->tm_sec + 1);
        uVar18 = 0;
        iVar15 = 0;
LAB_41ddcf60:
        do {
          if (9 < (byte)local_64->tm_sec - 0x30) {
            ptVar11 = local_64;
            if (iVar15 != 2) {
              return (tm *)0x0;
            }
LAB_41ddcf8c:
            local_64 = ptVar11;
            uVar18 = uVar18 * 100;
            uVar19 = uVar18 % 100;
            goto LAB_41ddcf9c;
          }
          ptVar11 = (tm *)((int)&local_64->tm_sec + 1);
          iVar15 = iVar15 + 1;
          uVar18 = uVar18 * 10 + -0x30 + (uint)(byte)local_64->tm_sec;
          if (*(char *)((int)&local_64->tm_sec + 1) == ':' && iVar15 == 2) {
            if ((9 < *(byte *)((int)&local_64->tm_sec + 2) - 0x30) ||
               (ptVar11 = (tm *)((int)&local_64->tm_sec + 2),
               9 < *(byte *)((int)&local_64->tm_sec + 2) - 0x30)) goto LAB_41ddcf8c;
            iVar15 = 3;
            uVar18 = uVar18 * 10 + -0x30 + (uint)*(byte *)((int)&local_64->tm_sec + 2);
            local_64 = (tm *)((int)&local_64->tm_sec + 3);
            goto LAB_41ddcf60;
          }
          local_64 = ptVar11;
        } while (iVar15 != 4);
        uVar19 = uVar18 % 100;
        if (0x3b < uVar19) {
          return (tm *)0x0;
        }
LAB_41ddcf9c:
        iVar15 = (uVar18 / 100) * 0xe10 + uVar19 * 0x3c;
        if ((char)ptVar7->tm_sec == '-') {
          iVar15 = -iVar15;
        }
        __tp->tm_gmtoff = iVar15;
      }
    }
    goto LAB_41ddb6bc;
  }
  uVar18 = (uint)*param_2;
  local_5c = 0xff000000;
  local_58 = 0xffffffff;
  uVar19 = 0;
  __tp = param_3;
  if (uVar18 != 0) goto LAB_41ddb67a;
LAB_41ddbb3c:
  if ((((int)((local_5c >> 8) << 0x1e) < 0) && ((~local_5c & 0xff000100) == 0)) &&
     (param_3->tm_year < 0x45)) {
    param_3->tm_year = param_3->tm_year + 100;
  }
  goto LAB_41ddb754;
switchD_41ddc484_caseD_42:
  pbVar10 = param_2;
  goto LAB_41ddb8ec;
LAB_41ddd8e4:
  do {
    local_64 = ptVar7;
    iVar15 = FUN_41de10d0(local_58,p_Var14);
    if (iVar15 != 0) {
      pcVar12 = *(char **)(iVar15 + 0x20);
      sVar8 = strlen(pcVar12);
      iVar15 = strncasecmp_l(pcVar12,(char *)local_64,sVar8,param_5);
      if (iVar15 == 0) {
        local_5c = local_5c & 0xffffe7ff | 0x800;
        local_64 = (tm *)((int)&local_64->tm_sec + sVar8);
        break;
      }
    }
    local_58 = local_58 + 1;
    local_64 = ptVar7;
  } while ((int)local_58 < (int)uVar18);
LAB_41ddd91e:
  if (uVar18 == local_58) {
    local_58 = 0xffffffff;
    if ((local_5c._1_1_ & 0x18) == 8) {
      return (tm *)0x0;
    }
    puVar6 = param_5->__ctype_b;
    local_5c = local_5c & 0xffffe7ff | 0x1000;
switchD_41ddb8fc_caseD_43:
    while( true ) {
      uVar18 = local_5c;
      uVar19 = (uint)(byte)local_64->tm_sec;
      if (-1 < (int)((uint)puVar6[uVar19] << 0x12)) break;
      local_64 = (tm *)((int)&local_64->tm_sec + 1);
    }
    if (9 < uVar19 - 0x30) {
      return (tm *)0x0;
    }
    ptVar7 = (tm *)((int)&local_64->tm_sec + 1);
    uVar19 = (byte)local_64->tm_sec - 0x30;
    if ((uVar19 * 10 < 100) && (*(byte *)((int)&local_64->tm_sec + 1) - 0x30 < 10)) {
      uVar19 = (*(byte *)((int)&local_64->tm_sec + 1) - 0x30) + uVar19 * 10;
      ptVar7 = (tm *)((int)&local_64->tm_sec + 2);
    }
    local_64 = ptVar7;
    if (99 < uVar19) {
      return (tm *)0x0;
    }
    local_5c = CONCAT13((char)uVar19,(undefined3)local_5c);
    local_5c = CONCAT22(local_5c._2_2_,(short)uVar18) | 0x400;
  }
  else {
LAB_41ddc9b2:
  }
LAB_41ddb6bc:
  uVar18 = (uint)*param_2;
  if (uVar18 == 0) goto code_r0x41ddb6c2;
  goto LAB_41ddb696;
  while( true ) {
    local_58 = local_58 + 1;
    local_64 = ptVar7;
    if ((int)uVar18 <= (int)local_58) break;
LAB_41ddc898:
    local_64 = ptVar7;
    iVar15 = FUN_41de10d0(local_58,p_Var14);
    if (((iVar15 != 0) && (**(char **)(iVar15 + 0x24) != '\0')) &&
       (local_64 = (tm *)FUN_41ddb62c(local_64,*(char **)(iVar15 + 0x24),__tp,local_88,param_5),
       local_64 != (tm *)0x0)) {
      break;
    }
  }
LAB_41ddc8c0:
  if (uVar18 == local_58) {
    local_58 = 0xffffffff;
    if ((local_5c._1_1_ & 0x18) == 8) {
      return (tm *)0x0;
    }
    puVar6 = param_5->__ctype_b;
    local_5c = local_5c & 0xffffe7ff | 0x1000;
LAB_41ddc8e8:
    uVar18 = (uint)(byte)ptVar7->tm_sec;
    uVar2 = puVar6[uVar18];
    while ((int)((uint)uVar2 << 0x12) < 0) {
      ptVar7 = (tm *)((int)&ptVar7->tm_sec + 1);
      uVar18 = (uint)(byte)ptVar7->tm_sec;
      uVar2 = puVar6[uVar18];
    }
    if (9 < uVar18 - 0x30) {
      return (tm *)0x0;
    }
    iVar15 = 3;
    uVar18 = (byte)ptVar7->tm_sec - 0x30;
    local_64 = (tm *)((int)&ptVar7->tm_sec + 1);
    do {
      if ((9999 < uVar18 * 10) || (9 < *(byte *)((int)&ptVar7->tm_sec + 1) - 0x30)) break;
      ptVar11 = (tm *)((int)&local_64->tm_sec + 1);
      iVar15 = iVar15 + -1;
      uVar18 = ((byte)local_64->tm_sec - 0x30) + uVar18 * 10;
      ptVar7 = local_64;
      local_64 = ptVar11;
    } while (iVar15 != 0);
    if (9999 < uVar18) {
      return (tm *)0x0;
    }
    __tp->tm_year = uVar18 - 0x76c;
    local_5c = local_5c & 0xfffffaff | 0x400;
  }
  else {
LAB_41ddc7f2:
    local_5c = local_5c & 0xffffe7ff | 0x800;
  }
  goto LAB_41ddb6bc;
LAB_41ddbc10:
  ptVar11 = local_64;
  if ((uVar18 & 0x18) == 0x10) {
LAB_41ddbbc8:
    ptVar11 = local_64;
    pcVar12 = ppuVar16[0xc];
    sVar8 = strlen(pcVar12);
    iVar23 = strncasecmp_l(pcVar12,(char *)ptVar11,sVar8,param_5);
    ptVar22 = local_64;
    if ((iVar23 != 0) || (ptVar11 = (tm *)((int)&ptVar11->tm_sec + sVar8), ptVar11 <= ptVar7)) {
      pcVar12 = *ppuVar16;
      sVar8 = strlen(pcVar12);
      iVar23 = strncasecmp_l(pcVar12,(char *)ptVar22,sVar8,param_5);
      ptVar11 = local_64;
      if ((iVar23 == 0) && (ptVar22 = (tm *)((int)&ptVar22->tm_sec + sVar8), ptVar7 < ptVar22)) {
        local_7c = 2;
        ptVar7 = ptVar22;
        iVar15 = iVar21;
        goto LAB_41ddbbfa;
      }
      pcVar12 = ppuVar16[0x61];
      sVar8 = strlen(pcVar12);
      iVar23 = strncasecmp_l(pcVar12,(char *)ptVar11,sVar8,param_5);
      ptVar22 = local_64;
      if ((iVar23 != 0) || (ptVar11 = (tm *)((int)&ptVar11->tm_sec + sVar8), ptVar11 <= ptVar7)) {
        pcVar12 = ppuVar16[0x79];
        sVar8 = strlen(pcVar12);
        iVar23 = strncasecmp_l(pcVar12,(char *)ptVar22,sVar8,param_5);
        if ((iVar23 != 0) || (ptVar11 = (tm *)((int)&ptVar22->tm_sec + sVar8), ptVar11 <= ptVar7))
        goto LAB_41ddbbfa;
      }
    }
    local_7c = 2;
    ptVar7 = ptVar11;
    iVar15 = iVar21;
  }
  else {
    pcVar12 = *(char **)(p_Var25 + 0x30);
    sVar8 = strlen(pcVar12);
    iVar23 = strncasecmp_l(pcVar12,(char *)ptVar11,sVar8,param_5);
    if (iVar23 == 0) {
      ptVar11 = (tm *)((int)&ptVar11->tm_sec + sVar8);
      if (ptVar7 < ptVar11) {
        ptVar7 = ptVar11;
        iVar15 = iVar21;
        if ((local_5c & 0x1800) == 0) {
          iVar15 = strcmp(*(char **)(p_Var25 + 0x30),ppuVar16[0xc]);
          if (iVar15 != 0) {
            local_7c = 1;
          }
          iVar15 = iVar21;
        }
      }
    }
    ptVar11 = local_64;
    pcVar12 = *(char **)p_Var25;
    sVar8 = strlen(pcVar12);
    iVar23 = strncasecmp_l(pcVar12,(char *)ptVar11,sVar8,param_5);
    if (iVar23 == 0) {
      ptVar11 = (tm *)((int)&ptVar11->tm_sec + sVar8);
      if (ptVar7 < ptVar11) {
        ptVar7 = ptVar11;
        iVar15 = iVar21;
        if ((local_5c & 0x1800) == 0) {
          iVar15 = strcmp(*(char **)p_Var25,*ppuVar16);
          if (iVar15 != 0) {
            local_7c = 1;
          }
          iVar15 = iVar21;
        }
      }
    }
    ptVar11 = local_64;
    pcVar12 = *(char **)(p_Var25 + 0x184);
    sVar8 = strlen(pcVar12);
    iVar23 = strncasecmp_l(pcVar12,(char *)ptVar11,sVar8,param_5);
    ptVar22 = ptVar7;
    if (iVar23 == 0) {
      ptVar11 = (tm *)((int)&ptVar11->tm_sec + sVar8);
      if (ptVar7 < ptVar11) {
        ptVar22 = ptVar11;
        iVar15 = iVar21;
        if ((local_5c & 0x1800) == 0) {
          iVar15 = strcmp(*(char **)(p_Var25 + 0x184),ppuVar16[0x61]);
          if (iVar15 != 0) {
            local_7c = 1;
          }
          iVar15 = iVar21;
        }
      }
    }
    ptVar7 = local_64;
    pcVar12 = *(char **)(p_Var25 + 0x1e4);
    sVar8 = strlen(pcVar12);
    iVar23 = strncasecmp_l(pcVar12,(char *)ptVar7,sVar8,param_5);
    if ((iVar23 == 0) && (ptVar7 = (tm *)((int)&ptVar7->tm_sec + sVar8), ptVar22 < ptVar7)) {
      if ((local_5c & 0x1800) == 0) {
        iVar23 = strcmp(*(char **)(p_Var25 + 0x1e4),ppuVar16[0x61]);
        iVar15 = iVar21;
        if (iVar23 != 0) {
          local_7c = 1;
        }
        goto LAB_41ddbbc8;
      }
      ptVar22 = ptVar7;
      iVar15 = iVar21;
    }
    ptVar7 = ptVar22;
    if ((local_5c._1_1_ & 0x18) != 8) {
      goto LAB_41ddbbc8;
    }
  }
LAB_41ddbbfa:
  iVar21 = iVar21 + 1;
  ppuVar16 = ppuVar16 + 1;
  p_Var25 = p_Var25 + 4;
  if (iVar21 == 0xc) goto LAB_41ddcbb4;
  uVar18 = local_5c >> 8 & 0xff;
  goto LAB_41ddbc10;
LAB_41ddcbb4:
  if (ptVar7 == (tm *)0x0) {
    return (tm *)0x0;
  }
  __tp->tm_mon = iVar15;
  local_5c = CONCAT22(local_5c._2_2_,(ushort)(local_7c << 0xb) | 0x408 | (ushort)local_5c & 0xe3f7);
  local_64 = ptVar7;
  goto LAB_41ddb6bc;
LAB_41ddbdd8:
  ptVar11 = local_64;
  if ((uVar18 & 0x18) == 0x10) {
LAB_41ddbd94:
    ptVar11 = local_64;
    pcVar12 = *(char **)(puVar17 + 0x40);
    sVar8 = strlen(pcVar12);
    iVar23 = strncasecmp_l(pcVar12,(char *)ptVar11,sVar8,param_5);
    ptVar22 = local_64;
    if ((iVar23 == 0) && (ptVar11 = (tm *)((int)&ptVar11->tm_sec + sVar8), ptVar7 < ptVar11)) {
      local_7c = 2;
      iVar15 = iVar21;
      ptVar7 = ptVar11;
    }
    else {
      pcVar12 = *(char **)(puVar17 + 0x24);
      sVar8 = strlen(pcVar12);
      iVar23 = strncasecmp_l(pcVar12,(char *)ptVar22,sVar8,param_5);
      if (iVar23 == 0) {
        local_64 = (tm *)((int)&local_64->tm_sec + sVar8);
        if (ptVar7 < ptVar22) {
          local_7c = 2;
          iVar15 = iVar21;
          ptVar7 = ptVar22;
        }
      }
    }
  }
  else {
    pcVar12 = *(char **)(p_Var25 + 0x1c);
    sVar8 = strlen(pcVar12);
    iVar23 = strncasecmp_l(pcVar12,(char *)ptVar11,sVar8,param_5);
    ptVar22 = ptVar7;
    if (iVar23 == 0) {
      ptVar11 = (tm *)((int)&ptVar11->tm_sec + sVar8);
      if (ptVar7 < ptVar11) {
        iVar15 = iVar21;
        ptVar22 = ptVar11;
        if ((local_5c & 0x1800) == 0) {
          iVar15 = strcmp(*(char **)(p_Var25 + 0x1c),*(char **)(puVar17 + 0x40));
          if (iVar15 != 0) {
            local_7c = 1;
          }
          iVar15 = iVar21;
        }
      }
    }
    ptVar7 = local_64;
    pcVar12 = *(char **)p_Var25;
    sVar8 = strlen(pcVar12);
    iVar23 = strncasecmp_l(pcVar12,(char *)ptVar7,sVar8,param_5);
    if ((iVar23 == 0) && (ptVar7 = (tm *)((int)&ptVar7->tm_sec + sVar8), ptVar22 < ptVar7)) {
      if ((local_5c & 0x1800) == 0) {
        iVar23 = strcmp(*(char **)p_Var25,*(char **)(puVar17 + 0x24));
        iVar15 = iVar21;
        if (iVar23 != 0) {
          local_7c = 1;
        }
        goto LAB_41ddbd94;
      }
      iVar15 = iVar21;
      ptVar22 = ptVar7;
    }
    ptVar7 = ptVar22;
    if ((local_5c._1_1_ & 0x18) != 8) {
      goto LAB_41ddbd94;
    }
  }
  iVar21 = iVar21 + 1;
  puVar17 = puVar17 + 4;
  p_Var25 = p_Var25 + 4;
  if (iVar21 == 7) goto LAB_41ddcb7a;
  uVar18 = local_5c >> 8 & 0xff;
  goto LAB_41ddbdd8;
LAB_41ddcb7a:
  if (ptVar7 == (tm *)0x0) {
    return (tm *)0x0;
  }
  __tp->tm_wday = iVar15;
  local_5c = CONCAT22(local_5c._2_2_,(ushort)(local_7c << 0xb) | 2 | (ushort)local_5c & 0xe7fd);
  local_64 = ptVar7;
  goto LAB_41ddb6bc;
switchD_41ddb8fc_caseD_25:
  piVar4 = &local_64->tm_sec;
  local_64 = (tm *)((int)&local_64->tm_sec + 1);
  if ((char)*piVar4 != '%') {
    return (tm *)0x0;
  }
  goto LAB_41ddb6bc;
code_r0x41ddb6c2:
  if (param_4 != (uint *)0x0) {
LAB_41ddcaba:
    *param_4 = local_5c;
    param_4[1] = local_58;
    param_3->tm_sec = local_54.tm_sec;
    param_3->tm_min = local_54.tm_min;
    param_3->tm_hour = local_54.tm_hour;
    param_3->tm_mday = local_54.tm_mday;
    param_3->tm_mon = local_54.tm_mon;
    param_3->tm_year = local_54.tm_year;
    param_3->tm_wday = local_54.tm_wday;
    param_3->tm_yday = local_54.tm_yday;
    param_3->tm_isdst = local_54.tm_isdst;
    param_3->tm_gmtoff = local_54.tm_gmtoff;
    param_3->tm_zone = local_54.tm_zone;
    return local_64;
  }
  uVar19 = local_5c & 0xff;
  iVar15 = (int)local_5c._3_1_;
  if ((local_5c & 0x81) == 0x81) {
    __tp->tm_hour = __tp->tm_hour + 0xc;
  }
  if (iVar15 != -1) {
    if ((int)((local_5c >> 8) << 0x1f) < 0) {
      __tp->tm_year = (iVar15 + -0x13) * 100 + __tp->tm_year % 100;
    }
    else {
      __tp->tm_year = (iVar15 + -0x13) * 100;
    }
  }
  param_3 = __tp;
  if (local_58 == 0xffffffff) goto LAB_41ddbb3c;
  iVar15 = FUN_41de10d0(local_58,p_Var14);
  if (iVar15 == 0) {
    return (tm *)0x0;
  }
  if ((int)((local_5c >> 8) << 0x1e) < 0) {
    uVar19 = local_5c & 0xff;
    __tp->tm_year =
         *(int *)(iVar15 + 0x30) * (__tp->tm_year - *(int *)(iVar15 + 4)) + *(int *)(iVar15 + 8);
  }
  else {
    uVar19 = local_5c & 0xff;
    __tp->tm_year = *(int *)(iVar15 + 8);
  }
LAB_41ddb754:
  if ((local_5c & 0x402) == 0x400) {
    if (((uVar19 & 0x18) != 0x18) && ((int)(uVar19 << 0x1d) < 0)) {
      iVar21 = param_3->tm_year + 0x76c;
      uVar18 = param_3->tm_year & 3;
      iVar15 = 0;
      iVar23 = iVar21 % 100;
      iVar21 = iVar21 % 400;
      while( true ) {
        uVar9 = 0;
        if ((uVar18 == 0) && (uVar9 = (uint)(iVar21 == 0), iVar23 != 0)) {
          uVar9 = 1;
        }
        if (param_3->tm_yday < (int)(uint)*(ushort *)(&DAT_41e3faa0 + (uVar9 * 0xd + iVar15) * 2))
        break;
        iVar15 = iVar15 + 1;
      }
      if (-1 < (int)(uVar19 << 0x1c)) {
        param_3->tm_mon = iVar15 + -1;
      }
      if ((uVar19 & 0x10) == 0) {
        uVar19 = 0;
        if (uVar18 == 0) {
          if (iVar23 == 0) {
            uVar19 = (uint)(iVar21 == 0);
          }
          else {
            uVar19 = 1;
          }
        }
        param_3->tm_mday =
             (param_3->tm_yday - (uint)*(ushort *)(&DAT_41e3faa0 + (uVar19 * 0xd + iVar15 + -1) * 2)
             ) + 1;
      }
      uVar19 = local_5c & 0xe7 | 0x18;
      local_5c = CONCAT31(local_5c._1_3_,(char)uVar19);
    }
    if ((-1 < (int)(uVar19 << 0x1c)) && (0xb < (uint)param_3->tm_mon)) goto LAB_41ddb774;
    FUN_41ddb578(param_3);
    uVar19 = local_5c & 0xff;
  }
  if (((local_5c & 0x404) == 0x400) &&
     (((int)(uVar19 << 0x1c) < 0 || ((uint)param_3->tm_mon < 0xc)))) {
    uVar18 = param_3->tm_year;
    if ((uVar18 & 3) == 0) {
      uVar9 = (uVar18 + 0x76c) * -0x3d70a3d7 + 0x51eb850;
      if ((uVar9 >> 2 | uVar18 * 0x40000000) < 0x28f5c29) {
        if ((uVar9 >> 4 | (uVar18 + 0x76c) * -0x70000000) < 0xa3d70b) {
          iVar15 = 1;
        }
        else {
          iVar15 = 0;
        }
      }
      else {
        iVar15 = 1;
      }
    }
    else {
      iVar15 = 0;
    }
    param_3->tm_yday =
         param_3->tm_mday + -1 +
         (uint)*(ushort *)(&DAT_41e3faa0 + (iVar15 * 0xd + param_3->tm_mon) * 2);
  }
LAB_41ddb774:
  if (((uVar19 & 0x60) != 0) && ((int)(uVar19 << 0x1e) < 0)) {
    iVar21 = param_3->tm_mday;
    iVar23 = param_3->tm_mon;
    param_3->tm_mon = 0;
    param_3->tm_mday = 1;
    iVar15 = param_3->tm_wday;
    FUN_41ddb578(param_3);
    uVar18 = local_5c & 0x10;
    if ((local_5c & 0x10) != 0) {
      param_3->tm_mday = iVar21;
    }
    if ((local_5c & 8) != 0) {
      param_3->tm_mon = iVar23;
    }
    if (-1 < (int)(local_5c << 0x1d)) {
      iVar21 = (int)((uVar19 ^ 0x20) << 0x1a) >> 0x1f;
      param_3->tm_yday =
           (7 - (param_3->tm_wday + iVar21)) % 7 + (local_5c._2_1_ + -1) * 7 +
           (iVar15 + iVar21 + 7) % 7;
    }
    if ((local_5c & 0x18) != 0x18) {
      iVar21 = param_3->tm_year + 0x76c;
      uVar19 = param_3->tm_year & 3;
      iVar23 = 0;
      iVar26 = iVar21 % 100;
      iVar21 = iVar21 % 400;
      while( true ) {
        uVar9 = 0;
        if ((uVar19 == 0) && (uVar9 = (uint)(iVar21 == 0), iVar26 != 0)) {
          uVar9 = 1;
        }
        if (param_3->tm_yday < (int)(uint)*(ushort *)(&DAT_41e3faa0 + (uVar9 * 0xd + iVar23) * 2))
        break;
        iVar23 = iVar23 + 1;
      }
      if ((local_5c & 8) == 0) {
        param_3->tm_mon = iVar23 + -1;
      }
      if ((local_5c & 0x10) == 0) {
        if (uVar19 == 0) {
          if (iVar26 == 0) {
            uVar18 = (uint)(iVar21 == 0);
          }
          else {
            uVar18 = 1;
          }
        }
        param_3->tm_mday =
             (param_3->tm_yday - (uint)*(ushort *)(&DAT_41e3faa0 + (uVar18 * 0xd + iVar23 + -1) * 2)
             ) + 1;
      }
    }
    param_3->tm_wday = iVar15;
  }
  return local_64;
}
