// 功能：实现 xmlBuildRelativeURI：处理相关业务逻辑；调用 xmlCreateURI、FUN_000541d8、xmlFreeURI、xmlStrdup、xmlStrcmp，使用字符串 "/;&=+$,"，并访问全局量 LAB_00054eb2，根据条件分支处理。
// 名称：xmlBuildRelativeURI
// 地址：0x54e80
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlBuildRelativeURI(char *param_1,char *param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  char *pcVar5;
  size_t __n;
  void *pvVar6;
  char cVar7;
  char cVar8;
  size_t __n_00;
  int iVar9;
  int iVar10;
  void *__dest;
  char *__src;
  int iVar11;
  char *pcVar12;
  char *pcVar13;
  bool bVar14;

  if (((param_1 == (char *)0x0) || (*param_1 == '\0')) ||
     (piVar1 = (int *)xmlCreateURI(), piVar1 == (int *)0x0)) {
    return 0;
  }
  if (*param_1 != '.') {
    iVar2 = FUN_000541d8(piVar1,param_1);
    if (iVar2 == 0) goto LAB_00054eb2;
LAB_00054f26:
    uVar4 = 0;
LAB_00054f18:
    xmlFreeURI(piVar1);
    return uVar4;
  }
  iVar2 = xmlStrdup(param_1);
  piVar1[6] = iVar2;
LAB_00054eb2:
  if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
    uVar4 = xmlStrdup(param_1);
    goto LAB_00054f18;
  }
  piVar3 = (int *)xmlCreateURI();
  if (piVar3 == (int *)0x0) goto LAB_00054f26;
  if (*param_2 == '.') {
    iVar2 = xmlStrdup(param_2);
    piVar3[6] = iVar2;
  }
  else {
    iVar2 = FUN_000541d8(piVar3,param_2);
    if (iVar2 != 0) {
      uVar4 = 0;
      goto LAB_00054ee8;
    }
  }
  if ((*piVar1 != 0) &&
     (((*piVar3 == 0 || (iVar2 = xmlStrcmp(), iVar2 != 0)) ||
      (iVar2 = xmlStrcmp(piVar3[3],piVar1[3]), iVar2 != 0)))) {
    uVar4 = xmlStrdup(param_1);
    goto LAB_00054ee8;
  }
  iVar2 = xmlStrEqual(piVar3[6],piVar1[6]);
  if (iVar2 != 0) {
    uVar4 = xmlStrdup("");
    goto LAB_00054ee8;
  }
  pcVar5 = (char *)piVar3[6];
  if (pcVar5 == (char *)0x0) {
    uVar4 = xmlStrdup(piVar1[6]);
    goto LAB_00054ee8;
  }
  __src = (char *)piVar1[6];
  if (__src == (char *)0x0) {
    piVar1[6] = (int)&DAT_000d0ec4;
    pcVar5 = (char *)piVar3[6];
    if (pcVar5 != (char *)0x0) {
      __src = "/";
      cVar8 = '/';
      iVar2 = 1;
      goto LAB_000550f8;
    }
    uVar4 = xmlURIEscapeStr(&DAT_000d0ec5,"/;&=+$,");
  }
  else {
    cVar8 = *__src;
    iVar2 = 0;
    if (cVar8 == '.') {
      if (__src[1] == '/') {
        iVar11 = 2;
        cVar8 = __src[2];
        iVar9 = 2;
        goto LAB_000550fc;
      }
      iVar9 = iVar2;
      iVar11 = iVar2;
      if (*pcVar5 != '.') {
        if (*pcVar5 == '/') {
          iVar9 = 0;
          iVar11 = 0;
          goto LAB_00055112;
        }
        goto LAB_00054f90;
      }
LAB_00055126:
      if (pcVar5[1] == '/') {
        pcVar5 = pcVar5 + 2;
      }
LAB_00054f90:
      cVar7 = cVar8;
      if (pcVar5[iVar11] == cVar8) {
LAB_00054f9a:
        pcVar13 = pcVar5 + iVar9;
        pcVar12 = __src + iVar9;
        do {
          if (cVar7 == '\0') {
            if (cVar8 == '\0') {
              uVar4 = xmlStrdup("");
              goto LAB_000550ac;
            }
            if (!(iVar9 == 0 || cVar8 != '/')) goto LAB_000550de;
            goto LAB_000550e0;
          }
          pcVar13 = pcVar13 + 1;
          cVar7 = *pcVar13;
          iVar9 = iVar9 + 1;
          pcVar12 = pcVar12 + 1;
          cVar8 = *pcVar12;
          iVar11 = iVar9;
        } while (cVar7 == cVar8);
      }
      if (iVar9 == 0 || cVar8 != '/') goto LAB_00054fce;
LAB_000550de:
      iVar9 = iVar9 + -1;
LAB_000550e0:
      if (iVar9 != 0) goto LAB_00054ff0;
    }
    else {
LAB_000550f8:
      iVar9 = 0;
      iVar11 = 0;
LAB_000550fc:
      if (*pcVar5 == '.') goto LAB_00055126;
      if ((*pcVar5 != '/') || (cVar8 == '/')) goto LAB_00054f90;
LAB_00055112:
      pcVar5 = pcVar5 + 1;
      cVar7 = pcVar5[iVar11];
      if (cVar7 == cVar8) goto LAB_00054f9a;
LAB_00054fce:
      if (cVar8 != '\0' || iVar9 < 2) goto LAB_000550e0;
      if (__src[iVar11 + -1] == '/') {
        iVar9 = iVar9 + -2;
        goto LAB_000550e0;
      }
LAB_00054ff0:
      pcVar13 = __src + iVar9 + 1;
      do {
        pcVar13 = pcVar13 + -1;
        if (*pcVar13 == '/') {
          iVar9 = iVar9 + 1;
          __src = __src + iVar9;
          pcVar13 = pcVar5 + iVar9;
          goto LAB_00055008;
        }
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
    }
    iVar9 = 0;
    pcVar13 = pcVar5;
LAB_00055008:
    cVar8 = *pcVar13;
    if (cVar8 == '\0') {
      xmlStrlen(__src);
LAB_00055136:
      uVar4 = xmlURIEscapeStr(__src,"/;&=+$,");
    }
    else {
      pcVar5 = pcVar5 + iVar9;
      iVar9 = 0;
      do {
        bVar14 = cVar8 == '/';
        pcVar5 = pcVar5 + 1;
        cVar8 = *pcVar5;
        if (bVar14) {
          iVar9 = iVar9 + 1;
        }
      } while (cVar8 != '\0');
      __n = xmlStrlen(__src);
      __n_00 = __n + 1;
      if (iVar9 == 0) goto LAB_00055136;
      iVar9 = iVar9 * 3;
      pvVar6 = (void *)(*xmlMalloc)(iVar9 + __n_00);
      iVar11 = (int)pvVar6 + 3U;
      if (pvVar6 == (void *)0x0) {
        FUN_00052fc4("building relative URI\n");
        uVar4 = 0;
      }
      else {
        do {
          *(undefined1 *)(iVar11 + -3) = 0x2e;
          iVar10 = iVar11 + 3;
          *(undefined1 *)(iVar11 + -2) = 0x2e;
          *(undefined1 *)(iVar11 + -1) = 0x2f;
          iVar11 = iVar10;
        } while ((int)pvVar6 + 3U + iVar9 != iVar10);
        __dest = (void *)(iVar9 + (int)pvVar6);
        if (((int)__n_00 < 1 || __dest <= pvVar6) || (*__src != '/')) {
          memcpy(__dest,__src,__n_00);
          *(undefined1 *)((int)__dest + __n) = 0;
        }
        else {
          memcpy(__dest,__src + 1,__n);
          *(undefined1 *)((int)__dest + (__n - 1)) = 0;
        }
        uVar4 = xmlURIEscapeStr(pvVar6,"/;&=+$,");
        (*xmlFree)(pvVar6);
      }
    }
LAB_000550ac:
    if (iVar2 == 0) goto LAB_00054ee8;
  }
  piVar1[6] = 0;
LAB_00054ee8:
  xmlFreeURI(piVar1);
  xmlFreeURI(piVar3);
  return uVar4;
}
