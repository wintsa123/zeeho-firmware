// 功能：实现 getdate_r：处理相关业务逻辑；调用 getenv、__xstat64、access、fopen、coprocessor_movefromRt，使用字符串 "DATEMSK"，并访问全局量 LAB_41ddb182，按多分支选择处理路径。
// 名称：getdate_r
// 地址：0x41ddb0bc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int getdate_r(char *__string,tm *__resbufp)

{
  ushort uVar1;
  bool bVar2;
  char *pcVar3;
  int iVar4;
  FILE *__stream;
  size_t sVar5;
  __ssize_t _Var6;
  time_t tVar7;
  uint extraout_r1;
  uint extraout_r1_00;
  byte *pbVar8;
  char **ppcVar9;
  size_t __n;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  undefined4 in_cr0;
  undefined4 in_cr13;
  byte *local_100;
  char **local_fc;
  char *local_f4;
  size_t sStack_f0;
  time_t tStack_ec;
  tm local_e8;
  tm local_bc;
  stat64 sStack_90;

  pcVar3 = getenv("DATEMSK");
  if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) {
    return 1;
  }
  iVar4 = __xstat64(3,pcVar3,&sStack_90);
  if (iVar4 < 0) {
    return 3;
  }
  if ((sStack_90.st_mode & 0xf000) != 0x8000) {
    return 4;
  }
  iVar4 = access(pcVar3,4);
  if ((iVar4 < 0) || (__stream = fopen(pcVar3,"rce"), __stream == (FILE *)0x0)) {
    return 2;
  }
  iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  __stream->_flags = __stream->_flags | 0x8000;
  iVar4 = *(int *)((undefined *)0x14 + iVar4);
  uVar1 = *(ushort *)(iVar4 + (uint)(byte)*__string * 2);
  while ((int)((uint)uVar1 << 0x12) < 0) {
    __string = __string + 1;
    uVar1 = *(ushort *)(iVar4 + (uint)(byte)*__string * 2);
  }
  sVar5 = strlen(__string);
  pbVar8 = (byte *)(__string + sVar5);
  for (__n = sVar5; __n != 0; __n = __n - 1) {
    pbVar8 = pbVar8 + -1;
    uVar1 = *(ushort *)(iVar4 + (uint)*pbVar8 * 2);
    local_100 = (byte *)(uVar1 & 0x2000);
    if ((uVar1 & 0x2000) == 0) {
      if (sVar5 <= __n) goto LAB_41ddb182;
      uVar12 = __n + 1;
      iVar4 = __libc_alloca_cutoff(uVar12);
      local_fc = (char **)(uint)(uVar12 < 0x1001);
      if (iVar4 != 0) {
        local_fc = (char **)0x1;
      }
      if (local_fc != (char **)0x0) goto LAB_41ddb300;
      local_100 = malloc(uVar12);
      if (local_100 == (byte *)0x0) {
        fclose(__stream);
        return 6;
      }
      memcpy(local_100,__string,__n);
      local_100[__n] = (byte)local_fc;
      __string = (char *)local_100;
      goto LAB_41ddb182;
    }
  }
  if (sVar5 == 0) {
    local_100 = (byte *)0x0;
  }
  else {
    uVar12 = 1;
LAB_41ddb300:
    iVar4 = -(uVar12 + 7 & 0xfffffff8);
    memcpy((void *)((int)&local_100 + iVar4),__string,__n);
    local_100 = (byte *)0x0;
    *(undefined1 *)((int)&local_100 + __n + iVar4) = 0;
    __string = (char *)((int)&local_100 + iVar4);
  }
LAB_41ddb182:
  local_fc = &local_f4;
  pcVar3 = (char *)0x0;
  local_f4 = (char *)0x0;
  sStack_f0 = 0;
  do {
    _Var6 = getline(local_fc,&sStack_f0,__stream);
    if (_Var6 < 0) break;
    if (local_f4[_Var6 + -1] == '\n') {
      local_f4[_Var6 + -1] = '\0';
    }
    __resbufp->tm_wday = -0x80000000;
    __resbufp->tm_mday = -0x80000000;
    __resbufp->tm_mon = -0x80000000;
    __resbufp->tm_year = -0x80000000;
    __resbufp->tm_sec = -0x80000000;
    __resbufp->tm_min = -0x80000000;
    __resbufp->tm_hour = -0x80000000;
    __resbufp->tm_isdst = -1;
    __resbufp->tm_gmtoff = 0;
    __resbufp->tm_zone = (char *)0x0;
    pcVar3 = strptime(__string,local_f4,__resbufp);
    if ((pcVar3 != (char *)0x0) && (*pcVar3 == '\0')) {
      free(local_100);
      free(local_f4);
      if (__stream->_flags << 0x1a < 0) goto LAB_41ddb482;
      fclose(__stream);
      goto LAB_41ddb220;
    }
  } while (-1 < __stream->_flags << 0x1b);
  free(local_100);
  free(local_f4);
  if (__stream->_flags << 0x1a < 0) {
LAB_41ddb482:
    fclose(__stream);
    return 5;
  }
  fclose(__stream);
  if (pcVar3 == (char *)0x0) {
    return 7;
  }
LAB_41ddb220:
  if (*pcVar3 != '\0') {
    return 7;
  }
  time(&tStack_ec);
  localtime_r(&tStack_ec,&local_e8);
  iVar4 = local_e8.tm_mon;
  uVar11 = __resbufp->tm_wday;
  bVar2 = false;
  uVar12 = extraout_r1;
  if (uVar11 < 7) {
    uVar10 = __resbufp->tm_mon;
    ppcVar9 = (char **)__resbufp->tm_year;
    if (ppcVar9 != (char **)0x80000000) goto LAB_41ddb24e;
    if (uVar10 != 0x80000000) {
      if ((0xb < uVar10) || (__resbufp->tm_mday != -0x80000000)) goto LAB_41ddb25c;
      goto LAB_41ddb41a;
    }
    if (__resbufp->tm_mday == -0x80000000) {
      bVar2 = true;
      __resbufp->tm_year = local_e8.tm_year;
      __resbufp->tm_mon = local_e8.tm_mon;
      local_fc = (char **)local_e8.tm_year;
      FUN_41e2f314((uVar11 - local_e8.tm_wday) + 7);
      __resbufp->tm_mday = local_e8.tm_mday + extraout_r1_00;
      uVar12 = extraout_r1_00;
      ppcVar9 = local_fc;
      uVar10 = iVar4;
      goto LAB_41ddb24e;
    }
    ppcVar9 = (char **)0x80000000;
  }
  else {
    ppcVar9 = (char **)__resbufp->tm_year;
    uVar10 = __resbufp->tm_mon;
LAB_41ddb24e:
    if ((uVar10 < 0xc) && (__resbufp->tm_mday == -0x80000000)) {
      if (ppcVar9 == (char **)0x80000000) {
LAB_41ddb41a:
        ppcVar9 = (char **)(local_e8.tm_year - ((int)(uVar10 - local_e8.tm_mon) >> 0x1f));
        __resbufp->tm_year = (int)ppcVar9;
      }
      if (uVar11 == 0x80000000) {
        iVar4 = 1;
      }
      else {
        local_bc.tm_min = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        local_bc.tm_hour = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        local_bc.tm_isdst = 0;
        local_bc.tm_sec = 0;
        local_bc.tm_mday = 1;
        local_bc.tm_gmtoff = 0;
        local_bc.tm_wday = 0;
        local_bc.tm_mon = uVar10;
        local_bc.tm_year = (int)ppcVar9;
        local_bc.tm_yday = local_bc.tm_min;
        local_bc.tm_zone = (char *)local_bc.tm_min;
        mktime(&local_bc);
        uVar10 = __resbufp->tm_mon;
        iVar4 = (uVar11 - local_bc.tm_wday) + 7;
        ppcVar9 = (char **)__resbufp->tm_year;
        uVar12 = (iVar4 / 7) * 7;
        iVar4 = iVar4 % 7 + 1;
      }
      bVar2 = true;
      __resbufp->tm_mday = iVar4;
    }
  }
LAB_41ddb25c:
  uVar11 = __resbufp->tm_hour;
  if (uVar11 == 0x80000000) {
    iVar13 = __resbufp->tm_sec;
    iVar4 = __resbufp->tm_min;
    if (__resbufp->tm_min != -0x80000000) {
LAB_41ddb49c:
      local_e8.tm_sec = iVar13;
      local_e8.tm_min = iVar4;
      uVar11 = 0;
      __resbufp->tm_hour = 0;
      uVar12 = 0;
      goto LAB_41ddb26c;
    }
    if (iVar13 == -0x80000000) {
      __resbufp->tm_min = local_e8.tm_min;
      __resbufp->tm_hour = local_e8.tm_hour;
      uVar11 = uVar12;
      if (local_e8.tm_hour != 0x80000000U) {
        uVar11 = local_e8.tm_hour;
      }
      __resbufp->tm_sec = local_e8.tm_sec;
      iVar4 = local_e8.tm_min;
      uVar12 = local_e8.tm_hour;
      iVar13 = local_e8.tm_sec;
      if (local_e8.tm_hour != 0x80000000U) goto LAB_41ddb26c;
      goto LAB_41ddb49c;
    }
    uVar11 = 0;
    __resbufp->tm_hour = 0;
    uVar12 = uVar11;
LAB_41ddb48c:
    __resbufp->tm_min = 0;
  }
  else {
    local_e8.tm_sec = __resbufp->tm_sec;
    local_e8.tm_min = __resbufp->tm_min;
    uVar12 = uVar11;
LAB_41ddb26c:
    iVar13 = local_e8.tm_sec;
    if (local_e8.tm_min == -0x80000000) goto LAB_41ddb48c;
  }
  if (iVar13 == -0x80000000) {
    __resbufp->tm_sec = 0;
  }
  if (uVar11 < 0x18) {
    if (uVar10 == 0x80000000) {
      if ((__resbufp->tm_mday == -0x80000000) && (__resbufp->tm_wday == -0x80000000)) {
        bVar2 = true;
        __resbufp->tm_mon = local_e8.tm_mon;
        __resbufp->tm_mday = local_e8.tm_mday - ((int)(uVar12 - local_e8.tm_hour) >> 0x1f);
        uVar10 = local_e8.tm_mon;
        goto LAB_41ddb364;
      }
      if (ppcVar9 == (char **)0x80000000) {
        __resbufp->tm_year = local_e8.tm_year;
      }
      goto LAB_41ddb374;
    }
    if (ppcVar9 == (char **)0x80000000) goto LAB_41ddb36a;
  }
  else {
LAB_41ddb364:
    if (ppcVar9 == (char **)0x80000000) {
LAB_41ddb36a:
      __resbufp->tm_year = local_e8.tm_year;
    }
    if (uVar10 == 0x80000000) {
LAB_41ddb374:
      __resbufp->tm_mon = local_e8.tm_mon;
    }
  }
  if (!bVar2) {
    iVar4 = __resbufp->tm_mday;
    switch(__resbufp->tm_mon) {
    case 0:
    case 2:
    case 4:
    case 6:
    case 7:
    case 9:
    case 0xb:
      if (0x1e < iVar4 - 1U) {
        return 8;
      }
      break;
    case 1:
      if (iVar4 < 1) {
        return 8;
      }
      uVar12 = __resbufp->tm_year;
      if ((uVar12 & 3) == 0) {
        uVar11 = (uVar12 + 0x76c) * -0x3d70a3d7 + 0x51eb850;
        if ((uVar11 >> 2 | uVar12 * 0x40000000) < 0x28f5c29) {
          if ((uVar11 >> 4 | (uVar12 + 0x76c) * -0x70000000) < 0xa3d70b) {
            iVar13 = 0x1d;
          }
          else {
            iVar13 = 0x1c;
          }
        }
        else {
          iVar13 = 0x1d;
        }
      }
      else {
        iVar13 = 0x1c;
      }
      if (iVar13 < iVar4) {
        return 8;
      }
      break;
    case 3:
    case 5:
    case 8:
    case 10:
      if (0x1d < iVar4 - 1U) {
        return 8;
      }
      break;
    default:
      goto LAB_41ddb0da;
    }
  }
  tVar7 = mktime(__resbufp);
  if (tVar7 != -1) {
    return 0;
  }
LAB_41ddb0da:
  return 8;
}
