// 功能：实现 xmlXPathParseNCName：解析输入并执行相应处理流程；调用 block、xmlStrndup、FUN_000686e4、xmlCharInRange、xmlCopyChar，操作全局量 LAB_00068856、LAB_000688f0，根据条件分支处理，包含循环遍历。
// 名称：xmlXPathParseNCName
// 地址：0x7150c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000689c2) */
/* WARNING: Type propagation algorithm not settling */

void * xmlXPathParseNCName(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  void *pvVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  size_t __n;
  size_t sVar10;
  byte *pbVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  int local_98;
  undefined1 auStack_94 [124];
  undefined4 uStack_18;

  if (param_1 == (int *)0x0) {
    return (void *)0x0;
  }
  pbVar4 = (byte *)*param_1;
  if (pbVar4 == (byte *)0x0) {
    return (void *)0x0;
  }
  uVar7 = (uint)*pbVar4;
  uVar8 = (uVar7 & 0xffffffdf) - 0x41;
  bVar14 = 0x5e < uVar7;
  if (uVar7 != 0x5f) {
    bVar14 = 0x18 < uVar8;
  }
  if (!bVar14 || (uVar7 == 0x5f || uVar8 == 0x19)) {
    pbVar1 = pbVar4 + 1;
    do {
      do {
        pbVar11 = pbVar1;
        uVar8 = (uint)*pbVar11;
        uVar7 = uVar8 - 0x30;
        pbVar1 = pbVar11 + 1;
      } while ((uVar8 & 0xffffffdf) - 0x41 < 0x1a);
      bVar14 = 0x5e < uVar8;
      bVar12 = uVar8 == 0x5f;
      if (!bVar12) {
        bVar14 = 8 < uVar7;
      }
      bVar13 = uVar7 == 9;
      if (!bVar14 || (bVar12 || bVar13)) {
        uVar7 = 1;
      }
      if (bVar14 && (!bVar12 && !bVar13)) {
        uVar7 = 0;
      }
      if (uVar8 - 0x2d < 2) {
        uVar7 = uVar7 | 1;
      }
    } while (uVar7 != 0);
    uVar6 = uVar8 - 0x2a & 0xff;
    uVar7 = (uint)((uVar8 - 0x20 & 0xdf) == 0);
    uVar9 = uVar7;
    if ((uVar8 - 0x5b & 0xfd) == 0) {
      uVar9 = 1;
    }
    if (uVar6 < 0x15) {
      uVar7 = 0x110021U >> uVar6 & 1;
      uVar9 = uVar9 | uVar7;
    }
    if (uVar9 != 0) {
      if (pbVar11 == pbVar4) {
        return (void *)0x0;
      }
      uStack_18 = param_4;
      pvVar5 = (void *)xmlStrndup(pbVar4);
      *param_1 = (int)pbVar11;
      return pvVar5;
    }
  }
  uVar7 = FUN_000686e4(param_1,&local_98,uVar7,param_4);
  uVar8 = uVar7 - 0x20;
  if ((uVar8 & 0xffffffdf) == 0) {
    return (void *)0x0;
  }
  if ((uVar7 - 0x5b & 0xfffffffd) == 0) {
    return (void *)0x0;
  }
  if (uVar7 - 0x2a < 0x15) {
    if ((int)((0x100021U >> (uVar7 - 0x2a & 0xff)) << 0x1f) < 0) {
      return (void *)0x0;
    }
  }
  else if (0xff < (int)uVar7) {
    iVar2 = xmlCharInRange(uVar7,xmlIsBaseCharGroup);
    if (iVar2 == 0) {
      bVar14 = 0x3006 < uVar7;
      if (uVar7 != 0x3007) {
        bVar14 = 0x51a4 < uVar7 - 0x4e00;
      }
      if ((bVar14 && (uVar7 != 0x3007 && uVar7 - 0x4e00 != 0x51a5)) && (8 < uVar7 - 0x3021)) {
        return (void *)0x0;
      }
    }
    goto LAB_00068856;
  }
  if ((((0x19 < (uVar7 & 0xffffffdf) - 0x41) && (0x16 < uVar7 - 0xc0)) &&
      ((int)uVar7 < 0xf8 && 0x1e < uVar7 - 0xd8)) && (uVar7 != 0x5f)) {
    return (void *)0x0;
  }
LAB_00068856:
  __n = 0;
  if (uVar8 < 0x1f) goto LAB_000688f0;
  do {
    if ((int)uVar7 < 0x100) goto LAB_000688f8;
    iVar2 = xmlCharInRange(uVar7,xmlIsBaseCharGroup);
    sVar10 = __n;
    if (iVar2 == 0) {
      bVar14 = 0x3006 < uVar7;
      if (uVar7 != 0x3007) {
        bVar14 = 0x51a4 < uVar7 - 0x4e00;
      }
      if (((bVar14 && (uVar7 != 0x3007 && uVar7 - 0x4e00 != 0x51a5)) && (8 < uVar7 - 0x3021)) &&
         ((iVar2 = xmlCharInRange(uVar7,xmlIsDigitGroup), iVar2 == 0 &&
          ((iVar2 = xmlCharInRange(uVar7,xmlIsCombiningGroup), iVar2 == 0 &&
           (iVar2 = xmlCharInRange(uVar7,xmlIsExtenderGroup), iVar2 == 0)))))) {
LAB_00068954:
        if (__n == 0) {
          return (void *)0x0;
        }
        pvVar5 = (void *)xmlStrndup(auStack_94,__n);
        return pvVar5;
      }
    }
    while( true ) {
      if (local_98 == 1) {
        __n = sVar10 + 1;
        auStack_94[sVar10] = (char)uVar7;
      }
      else {
        iVar2 = xmlCopyChar(local_98,auStack_94 + sVar10,uVar7);
        __n = sVar10 + iVar2;
      }
      *param_1 = local_98 + *param_1;
      uVar7 = FUN_000686e4(param_1,&local_98);
      if (99 < (int)__n) {
        iVar2 = __n << 1;
        if (50000 < (int)__n) goto LAB_00068b64;
        pvVar5 = (void *)(*xmlMallocAtomic)(iVar2);
        if (pvVar5 == (void *)0x0) goto LAB_00068b70;
        memcpy(pvVar5,auStack_94,__n);
        goto LAB_00068ace;
      }
      uVar8 = uVar7 - 0x20;
      if (0x1e < uVar8) break;
LAB_000688f0:
      if ((int)((0x40008001U >> (uVar8 & 0xff)) << 0x1f) < 0) goto LAB_00068954;
LAB_000688f8:
      sVar10 = __n;
      if ((((0x19 < (uVar7 & 0xffffffdf) - 0x41) && (0x16 < uVar7 - 0xc0)) &&
          (0x1e < uVar7 - 0xd8 && (int)uVar7 < 0xf8)) && (9 < uVar7 - 0x30)) {
        bVar14 = 0x5e < uVar7;
        if (uVar7 != 0x5f) {
          bVar14 = uVar7 != 0x2d;
        }
        if ((bVar14 && (uVar7 != 0x5f && uVar7 != 0x2e)) && (uVar7 != 0xb7)) goto LAB_00068954;
      }
    }
  } while( true );
LAB_00068ace:
  if ((int)uVar7 < 0x100) {
    if ((((0x19 < (uVar7 & 0xffffffdf) - 0x41) && (0x16 < uVar7 - 0xc0)) &&
        (0x1e < uVar7 - 0xd8 && (int)uVar7 < 0xf8)) && (9 < uVar7 - 0x30)) {
      bVar14 = 0x5e < uVar7;
      if (uVar7 != 0x5f) {
        bVar14 = uVar7 != 0x2d;
      }
      if ((bVar14 && (uVar7 != 0x5f && uVar7 != 0x2e)) && (uVar7 != 0xb7)) goto LAB_00068b5e;
    }
  }
  else {
    iVar3 = xmlCharInRange(uVar7,xmlIsBaseCharGroup);
    if (iVar3 == 0) {
      bVar14 = 0x3006 < uVar7;
      if (uVar7 != 0x3007) {
        bVar14 = 0x51a4 < uVar7 - 0x4e00;
      }
      if (((bVar14 && (uVar7 != 0x3007 && uVar7 - 0x4e00 != 0x51a5)) && (8 < uVar7 - 0x3021)) &&
         ((iVar3 = xmlCharInRange(uVar7,xmlIsDigitGroup), iVar3 == 0 &&
          ((iVar3 = xmlCharInRange(uVar7,xmlIsCombiningGroup), iVar3 == 0 &&
           (iVar3 = xmlCharInRange(uVar7,xmlIsExtenderGroup), iVar3 == 0)))))) {
LAB_00068b5e:
        *(undefined1 *)((int)pvVar5 + __n) = 0;
        return pvVar5;
      }
    }
  }
  if (iVar2 <= (int)(__n + 9)) {
    if (50000 < iVar2) {
LAB_00068b64:
      xmlXPathErr(param_1,7);
      return (void *)0x0;
    }
    iVar2 = iVar2 << 1;
    pvVar5 = (void *)(*xmlRealloc)(pvVar5,iVar2);
    if (pvVar5 == (void *)0x0) {
LAB_00068b70:
      xmlXPathErr(param_1,0xf);
      return (void *)0x0;
    }
  }
  if (local_98 == 1) {
    *(char *)((int)pvVar5 + __n) = (char)uVar7;
    __n = __n + 1;
  }
  else {
    iVar3 = xmlCopyChar(local_98,(int)pvVar5 + __n,uVar7);
    __n = __n + iVar3;
  }
  *param_1 = *param_1 + local_98;
  uVar7 = FUN_000686e4(param_1,&local_98);
  goto LAB_00068ace;
}
