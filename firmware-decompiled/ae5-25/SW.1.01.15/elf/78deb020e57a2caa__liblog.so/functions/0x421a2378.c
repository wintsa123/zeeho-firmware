// 功能：实现 android_openEventTagMap：初始化、分配或创建对象并建立所需关联；调用 calloc、open64、__errno_location、strerror、lseek64，使用字符串 "%s: unable to open map \'%s\': %s "，并访问全局量 LAB_421a2402，根据条件分支处理。
// 名称：android_openEventTagMap
// 地址：0x421a2378
// 组件：liblog.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * android_openEventTagMap(char *param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  int __fd;
  int *piVar3;
  char *pcVar4;
  byte *__nptr;
  void *pvVar5;
  ulong uVar6;
  char *__format;
  int iVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *extraout_r2;
  uint uVar10;
  size_t extraout_r2_00;
  byte *pbVar11;
  int iVar12;
  int param3;
  FILE *__stream;
  int iVar13;
  size_t __nmemb;
  size_t sVar14;
  bool bVar15;
  __off64_t _Var16;
  byte *local_2c [2];

  puVar2 = calloc(1,0x10);
  if (puVar2 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  __fd = open64(param_1,0);
  __stream = _DAT_840172c8;
  if (__fd < 0) {
    piVar3 = __errno_location();
    pcVar4 = strerror(*piVar3);
    __format = "%s: unable to open map \'%s\': %s\n";
  }
  else {
    _Var16 = lseek64(__fd,0,2);
    sVar14 = (size_t)_Var16;
    iVar13 = 0;
    lseek64(__fd,0,0);
    if (_Var16 < 0) {
      fprintf(_DAT_840172c8,"%s: unable to seek map \'%s\'\n","EventTagMap",param_1);
      goto LAB_421a2402;
    }
    __nptr = mmap64((void *)0x0,sVar14,3,2,__fd,0);
    *puVar2 = __nptr;
    __stream = _DAT_840172c8;
    if (__nptr != (byte *)0xffffffff) {
      pbVar11 = __nptr + sVar14;
      puVar2[1] = sVar14;
      pbVar8 = __nptr;
      do {
        bVar15 = true;
        pbVar9 = pbVar8;
        while( true ) {
          if (pbVar11 <= pbVar9) {
            puVar2[3] = iVar13;
            pvVar5 = calloc(1,iVar13 << 3);
            puVar2[2] = pvVar5;
            if (pvVar5 == (void *)0x0) goto LAB_421a2402;
            if (pbVar11[-1] != 10) {
              fprintf(_DAT_840172c8,"%s: map file missing EOL on last line\n","EventTagMap");
              goto LAB_421a24ae;
            }
            __nmemb = 0;
            sVar14 = 1;
            bVar15 = true;
            goto LAB_421a2598;
          }
          pbVar8 = pbVar9 + 1;
          bVar1 = *pbVar9;
          if (bVar1 == 10) break;
          pbVar9 = pbVar8;
          if (bVar15) {
            if (bVar1 - 0x30 < 10) {
              iVar13 = iVar13 + 1;
              bVar15 = false;
            }
            else {
              iVar7 = FUN_421a233c();
              bVar15 = iVar7 != 0;
              pbVar9 = extraout_r2;
            }
          }
        }
      } while( true );
    }
    piVar3 = __errno_location();
    pcVar4 = strerror(*piVar3);
    __format = "%s: mmap(%s) failed: %s\n";
  }
  fprintf(__stream,__format,"EventTagMap",param_1,pcVar4);
  goto LAB_421a2402;
LAB_421a2598:
  if (pbVar11 <= __nptr) goto code_r0x421a259e;
  uVar10 = (uint)*__nptr;
  if (uVar10 == 10) {
    sVar14 = sVar14 + 1;
    bVar15 = true;
  }
  else if (bVar15) {
    if (uVar10 == 0x23) {
      bVar15 = false;
    }
    else if (uVar10 - 0x30 < 10) {
      if ((int)puVar2[3] <= (int)__nmemb) {
        pcVar4 = "%s: more tags than expected (%d)\n";
        sVar14 = __nmemb;
LAB_421a2506:
        fprintf(_DAT_840172c8,pcVar4,"EventTagMap",sVar14);
        goto LAB_421a24ae;
      }
      iVar13 = puVar2[2];
      pbVar8 = __nptr;
      do {
        pbVar8 = pbVar8 + 1;
      } while (*pbVar8 - 0x30 < 10);
      *pbVar8 = 0;
      uVar6 = strtoul((char *)__nptr,(char **)local_2c,10);
      if (pbVar8 != local_2c[0]) {
        fputs("ARRRRGH\n",_DAT_840172c8);
      }
      *(ulong *)(iVar13 + __nmemb * 8) = uVar6;
      do {
        pbVar8 = pbVar8 + 1;
        if (*pbVar8 == 10) {
          pcVar4 = "%s: missing tag string on line %d\n";
          goto LAB_421a2506;
        }
        iVar7 = FUN_421a233c();
      } while (iVar7 != 0);
      *(byte **)(iVar13 + __nmemb * 8 + 4) = pbVar8;
      while( true ) {
        uVar10 = (uint)pbVar8[1];
        __nptr = pbVar8 + 1;
        if (((0x19 < (uVar10 & 0xffffffdf) - 0x41) && (9 < uVar10 - 0x30)) && (uVar10 != 0x5f))
        break;
        pbVar8 = __nptr;
      }
      if (uVar10 == 10) {
        pbVar8[1] = 0;
      }
      else {
        iVar13 = FUN_421a233c();
        if (iVar13 == 0) {
          pcVar4 = "%s: invalid tag chars on line %d\n";
          goto LAB_421a2506;
        }
        pbVar8[1] = 0;
        do {
          __nptr = __nptr + 1;
        } while (*__nptr != 10);
      }
      __nmemb = __nmemb + 1;
      sVar14 = sVar14 + 1;
    }
    else {
      iVar13 = FUN_421a233c(uVar10);
      if (iVar13 == 0) {
        pcVar4 = "%s: unexpected chars (0x%02x) in tag number on line %d\n";
        __nmemb = extraout_r2_00;
        goto LAB_421a25f6;
      }
    }
  }
  __nptr = __nptr + 1;
  goto LAB_421a2598;
code_r0x421a259e:
  sVar14 = puVar2[3];
  if (__nmemb == sVar14) {
    qsort((void *)puVar2[2],__nmemb,8,(__compar_fn_t)&LAB_421a2334_1);
    iVar13 = 1;
    while( true ) {
      if ((int)puVar2[3] <= iVar13) {
        return puVar2;
      }
      iVar7 = puVar2[2];
      iVar12 = iVar13 * 8 + -8;
      param3 = *(int *)(iVar7 + iVar13 * 8);
      if (param3 == *(int *)(iVar7 + iVar12)) break;
      iVar13 = iVar13 + 1;
    }
    fprintf(_DAT_840172c8,"%s: duplicate tag entries (%d:%s and %d:%s)\n","EventTagMap",param3,
            *(char **)(iVar7 + iVar13 * 8 + 4),param3,*(char **)(iVar7 + iVar12 + 4));
  }
  else {
    pcVar4 = "%s: parsed %d tags, expected %d\n";
LAB_421a25f6:
    fprintf(_DAT_840172c8,pcVar4,"EventTagMap",__nmemb,sVar14);
LAB_421a24ae:
    fprintf(_DAT_840172c8,"%s: file parse failed\n","EventTagMap");
  }
LAB_421a2402:
  android_closeEventTagMap(puVar2);
  if (-1 < __fd) {
    close(__fd);
  }
  return (undefined4 *)0x0;
}
