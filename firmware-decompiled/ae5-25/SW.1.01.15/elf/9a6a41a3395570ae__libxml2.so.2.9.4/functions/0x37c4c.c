// 功能：实现 xmlSplitQName：复制、移动或整理数据；调用 xmlStrdup、xmlStrndup、memcpy、xmlErrMemory、xmlStringCurrentChar，使用字符串 "Name %s is not XML Namespace compliant "，并访问全局量 LAB_00037cba，根据条件分支处理。
// 名称：xmlSplitQName
// 地址：0x37c4c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void * xmlSplitQName(undefined4 param_1,byte *param_2,undefined4 *param_3)

{
  void *pvVar1;
  undefined4 uVar2;
  void *pvVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  byte bVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  size_t __n;
  size_t sVar13;
  int iVar14;
  byte *pbVar15;
  bool bVar16;
  byte *local_9c;
  undefined1 auStack_98 [3];
  byte bStack_95;
  byte local_94 [112];

  if (param_3 == (undefined4 *)0x0) {
    return (void *)0x0;
  }
  *param_3 = 0;
  if (param_2 == (byte *)0x0) {
    return (void *)0x0;
  }
  bVar9 = *param_2;
  if (bVar9 == 0x3a) {
    pvVar1 = (void *)xmlStrdup(param_2);
    return pvVar1;
  }
  iVar14 = 0;
  if (bVar9 == 0) {
LAB_00037cba:
    pvVar1 = (void *)xmlStrndup(local_94,iVar14);
    return pvVar1;
  }
  pbVar15 = &bStack_95;
  iVar14 = 0;
  pbVar12 = pbVar15;
  pbVar11 = param_2 + 1;
  do {
    pbVar12 = pbVar12 + 1;
    *pbVar12 = bVar9;
    iVar14 = iVar14 + 1;
    pbVar10 = pbVar11 + 1;
    bVar9 = *pbVar11;
    if (bVar9 == 0 || bVar9 == 0x3a) {
      if (iVar14 == 100) {
        pvVar1 = (void *)(*xmlMallocAtomic)(200);
        if (pvVar1 == (void *)0x0) goto LAB_00037ce0;
        memcpy(pvVar1,local_94,100);
        *(undefined1 *)((int)pvVar1 + 100) = 0;
        goto joined_r0x00037ef6;
      }
      if (bVar9 != 0x3a) goto LAB_00037cba;
      if (*pbVar10 == 0) goto LAB_00037de2;
      uVar2 = xmlStrndup(local_94,iVar14);
      uVar5 = (uint)*pbVar10;
      *param_3 = uVar2;
      if (uVar5 == 0) {
        pvVar1 = (void *)xmlStrndup("");
        return pvVar1;
      }
      goto LAB_00037d20;
    }
    pbVar11 = pbVar10;
  } while (iVar14 != 100);
  pvVar1 = (void *)(*xmlMallocAtomic)(200);
  if (pvVar1 == (void *)0x0) goto LAB_00037ce0;
  iVar8 = 200;
  memcpy(pvVar1,local_94,100);
  pbVar12 = pbVar10;
  iVar14 = 100;
  while( true ) {
    *(byte *)((int)pvVar1 + iVar14) = bVar9;
    iVar6 = iVar14 + 1;
    pbVar10 = pbVar12 + 1;
    bVar9 = *pbVar12;
    iVar7 = iVar14 + 10;
    if (bVar9 == 0 || bVar9 == 0x3a) break;
    pbVar12 = pbVar10;
    iVar14 = iVar6;
    if (iVar8 <= iVar7) {
      iVar8 = iVar8 << 1;
      pvVar3 = (void *)(*xmlRealloc)(pvVar1,iVar8);
      if (pvVar3 == (void *)0x0) {
        (*xmlFree)(pvVar1);
        xmlErrMemory(param_1,0);
        return (void *)0x0;
      }
      pvVar1 = pvVar3;
    }
  }
  *(undefined1 *)((int)pvVar1 + iVar6) = 0;
joined_r0x00037ef6:
  if (bVar9 != 0x3a) {
    return pvVar1;
  }
  uVar5 = (uint)*pbVar10;
  if (uVar5 == 0) {
    (*xmlFree)(pvVar1);
LAB_00037de2:
    *param_3 = 0;
    pvVar1 = (void *)xmlStrdup(param_2);
    return pvVar1;
  }
  *param_3 = pvVar1;
LAB_00037d20:
  local_9c = local_94;
  if ((0x19 < (uVar5 & 0xffffffdf) - 0x41) && (uVar5 != 0x5f && uVar5 != 0x3a)) {
    uVar4 = xmlStringCurrentChar(param_1,pbVar10,auStack_98);
    if ((int)uVar4 < 0x100) {
      if ((0x19 < (uVar4 & 0xffffffdf) - 0x41) &&
         ((0x16 < uVar4 - 0xc0 && (uVar4 != 0x5f && ((int)uVar4 < 0xf8 && 0x1e < uVar4 - 0xd8))))) {
LAB_00037eba:
        FUN_00036b28(param_1,0xca,"Name %s is not XML Namespace compliant\n",param_2);
      }
    }
    else {
      iVar14 = xmlCharInRange(uVar4,xmlIsBaseCharGroup);
      if (iVar14 == 0) {
        bVar16 = 0x3006 < uVar4;
        if (uVar4 != 0x3007) {
          bVar16 = 0x51a4 < uVar4 - 0x4e00;
        }
        if ((bVar16 && (uVar4 != 0x3007 && uVar4 - 0x4e00 != 0x51a5)) && (8 < uVar4 - 0x3021))
        goto LAB_00037eba;
      }
    }
  }
  __n = 0;
  pbVar12 = pbVar10 + 1;
  do {
    __n = __n + 1;
    pbVar15 = pbVar15 + 1;
    *pbVar15 = (byte)uVar5;
    pbVar11 = pbVar12 + 1;
    uVar5 = (uint)*pbVar12;
    pbVar12 = pbVar11;
  } while (uVar5 != 0 && (int)__n < 100);
  if ((int)__n < 100) {
    pvVar1 = (void *)xmlStrndup(local_9c,__n);
    return pvVar1;
  }
  iVar14 = __n * 2;
  pvVar1 = (void *)(*xmlMallocAtomic)(iVar14);
  if (pvVar1 != (void *)0x0) {
    memcpy(pvVar1,local_9c,__n);
    sVar13 = __n;
    if (uVar5 != 0) {
      while( true ) {
        *(char *)((int)pvVar1 + sVar13) = (char)uVar5;
        __n = sVar13 + 1;
        pbVar12 = pbVar11 + 1;
        uVar5 = (uint)*pbVar11;
        iVar8 = sVar13 + 10;
        if (uVar5 == 0) break;
        pbVar11 = pbVar12;
        sVar13 = __n;
        if (iVar14 <= iVar8) {
          iVar14 = iVar14 << 1;
          pvVar3 = (void *)(*xmlRealloc)(pvVar1,iVar14);
          if (pvVar3 == (void *)0x0) {
            xmlErrMemory(param_1,0);
            (*xmlFree)(pvVar1);
            return (void *)0x0;
          }
          pvVar1 = pvVar3;
        }
      }
    }
    *(undefined1 *)((int)pvVar1 + __n) = 0;
    return pvVar1;
  }
LAB_00037ce0:
  xmlErrMemory(param_1,0);
  return (void *)0x0;
}
