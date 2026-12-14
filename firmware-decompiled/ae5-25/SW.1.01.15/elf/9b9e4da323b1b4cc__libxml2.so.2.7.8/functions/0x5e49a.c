// 功能：实现 xmlXPathParseNCName：解析输入并执行相应处理流程；调用 block、xmlStrndup、FUN_0005a5cc、xmlCharInRange、xmlCopyChar，操作全局量 LAB_0005a9ea、LAB_0005a7b6，根据条件分支处理，包含循环遍历。
// 名称：xmlXPathParseNCName
// 地址：0x5e49a
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0005a956) */
/* WARNING: Removing unreachable block (ram,0x0005aa28) */
/* WARNING: Removing unreachable block (ram,0x0005aa30) */
/* WARNING: Removing unreachable block (ram,0x0005a9b2) */
/* WARNING: Removing unreachable block (ram,0x0005a958) */

void * xmlXPathParseNCName(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  byte *pbVar2;
  void *pvVar3;
  undefined1 *puVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  size_t sVar9;
  size_t __n;
  int iVar10;
  int local_98;
  undefined1 auStack_94 [120];

  if (param_1 == (int *)0x0) {
    return (void *)0x0;
  }
  pbVar2 = (byte *)*param_1;
  if (pbVar2 == (byte *)0x0) {
    return (void *)0x0;
  }
  uVar7 = (uint)*pbVar2;
  if (((uVar7 & 0xffffffdf) - 0x41 < 0x1a) || (uVar7 == 0x5f)) {
    pbVar6 = pbVar2 + 1;
    do {
      do {
        pbVar5 = pbVar6;
        uVar8 = (uint)*pbVar5;
        pbVar6 = pbVar5 + 1;
      } while ((uVar8 & 0xffffffdf) - 0x41 < 0x1a);
    } while (((uVar8 - 0x30 < 10) || (uVar8 == 0x5f)) || (uVar8 - 0x2d < 2));
    uVar7 = uVar8 - 0x20 & 0xff;
    if (((uVar7 < 0x1f) && (uVar7 = (0x44008401U >> uVar7) << 0x1f, (int)uVar7 < 0)) ||
       ((uVar8 = uVar8 - 0x40 & 0xff, uVar8 < 0x1e &&
        (uVar7 = 0x28000001, (int)((0x28000001U >> uVar8) << 0x1f) < 0)))) {
      if (pbVar5 == pbVar2) {
        return (void *)0x0;
      }
      pvVar3 = (void *)xmlStrndup();
      *param_1 = (int)pbVar5;
      return pvVar3;
    }
  }
  uVar7 = FUN_0005a5cc(param_1,&local_98,uVar7,param_4);
  if ((0x1e < uVar7 - 0x20) || (-1 < (int)((0x40008401U >> (uVar7 - 0x20 & 0xff)) << 0x1f))) {
    if (uVar7 - 0x40 < 0x1e) {
      if ((int)((0x28000001U >> (uVar7 - 0x40 & 0xff)) << 0x1f) < 0) {
        return (void *)0x0;
      }
    }
    else if (0xff < (int)uVar7) {
      xmlCharInRange(uVar7,xmlIsBaseCharGroup,0x270,xmlIsBaseCharGroup,xmlIsBaseCharGroup);
    }
    sVar9 = 0;
    do {
      if ((uVar7 == 0x3e) || (uVar7 == 0x2f)) break;
      if ((int)uVar7 < 0x100) {
        if (((0x19 < (uVar7 & 0xffffffdf) - 0x41) &&
            (((0x16 < uVar7 - 0xc0 && (0x1e < uVar7 - 0xd8)) && ((int)uVar7 < 0xf8)))) &&
           (((9 < uVar7 - 0x30 && (1 < uVar7 - 0x2d)) && (uVar7 != 0x5f)))) {
LAB_0005a9ea:
          if (uVar7 != 0xb7) break;
        }
      }
      else {
        iVar10 = xmlCharInRange(uVar7,xmlIsBaseCharGroup,0x270,xmlIsBaseCharGroup,xmlIsBaseCharGroup
                               );
        if ((((iVar10 == 0) && (0x51a5 < uVar7 - 0x4e00)) && (uVar7 != 0x3007)) &&
           ((8 < uVar7 - 0x3021 &&
            (iVar10 = xmlCharInRange(uVar7,xmlIsDigitGroup,0x240,xmlIsDigitGroup,xmlIsDigitGroup),
            iVar10 == 0)))) {
          if ((int)uVar7 < 0x100) goto LAB_0005a9ea;
          iVar10 = xmlCharInRange(uVar7,xmlIsCombiningGroup,0x224,xmlIsCombiningGroup,
                                  xmlIsCombiningGroup);
          if ((iVar10 == 0) &&
             (iVar10 = xmlCharInRange(uVar7,xmlIsExtenderGroup,0x21c,xmlIsExtenderGroup,
                                      xmlIsExtenderGroup), iVar10 == 0)) break;
        }
      }
      if (local_98 == 1) {
        __n = sVar9 + 1;
        auStack_94[sVar9] = (char)uVar7;
      }
      else {
        iVar10 = xmlCopyChar(local_98,auStack_94 + sVar9,uVar7);
        __n = sVar9 + iVar10;
      }
      *param_1 = *param_1 + local_98;
      uVar7 = FUN_0005a5cc(param_1,&local_98);
      if (99 < (int)__n) {
        iVar10 = __n << 1;
        pvVar3 = (void *)(*xmlMallocAtomic)(iVar10);
        if (pvVar3 == (void *)0x0) goto LAB_0005a7b6;
        memcpy(pvVar3,auStack_94,__n);
        goto LAB_0005a81a;
      }
      sVar9 = __n;
    } while (uVar7 != 0x20);
    if (sVar9 != 0) {
      pvVar3 = (void *)xmlStrndup(auStack_94,sVar9);
      return pvVar3;
    }
  }
  return (void *)0x0;
LAB_0005a81a:
  if ((int)uVar7 < 0x100) {
    if (((0x19 < (uVar7 & 0xffffffdf) - 0x41) && (0x16 < uVar7 - 0xc0)) &&
       ((((0x1e < uVar7 - 0xd8 && (((int)uVar7 < 0xf8 && (9 < uVar7 - 0x30)))) && (1 < uVar7 - 0x2d)
         ) && ((uVar7 != 0x5f && (uVar7 != 0xb7)))))) {
LAB_0005a9c2:
      *(undefined1 *)((int)pvVar3 + __n) = 0;
      return pvVar3;
    }
  }
  else {
    iVar1 = xmlCharInRange(uVar7,xmlIsBaseCharGroup,0x270,xmlIsBaseCharGroup,xmlIsBaseCharGroup);
    if ((((iVar1 == 0) && (0x51a5 < uVar7 - 0x4e00)) &&
        ((uVar7 != 0x3007 &&
         (((8 < uVar7 - 0x3021 &&
           (iVar1 = xmlCharInRange(uVar7,xmlIsDigitGroup,0x240,xmlIsDigitGroup,xmlIsDigitGroup),
           iVar1 == 0)) &&
          (iVar1 = xmlCharInRange(uVar7,xmlIsCombiningGroup,0x224,xmlIsCombiningGroup,
                                  xmlIsCombiningGroup), iVar1 == 0)))))) &&
       (iVar1 = xmlCharInRange(uVar7,xmlIsExtenderGroup,0x21c,xmlIsExtenderGroup,xmlIsExtenderGroup)
       , iVar1 == 0)) goto LAB_0005a9c2;
  }
  if (iVar10 <= (int)(__n + 9)) {
    iVar10 = iVar10 << 1;
    pvVar3 = (void *)(*xmlRealloc)(pvVar3,iVar10);
    if (pvVar3 == (void *)0x0) {
LAB_0005a7b6:
      xmlXPathErr(param_1,0xf);
      return (void *)0x0;
    }
  }
  puVar4 = (undefined1 *)((int)pvVar3 + __n);
  if (local_98 == 1) {
    __n = __n + 1;
    *puVar4 = (char)uVar7;
  }
  else {
    iVar1 = xmlCopyChar(local_98,puVar4,uVar7);
    __n = __n + iVar1;
  }
  *param_1 = *param_1 + local_98;
  uVar7 = FUN_0005a5cc(param_1,&local_98);
  goto LAB_0005a81a;
}
