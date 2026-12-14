// 功能：实现 xmlSplitQName：复制、移动或整理数据；调用 memcpy、xmlStrdup、xmlStrndup、xmlStringCurrentChar、xmlCharInRange，使用字符串 "Name %s is not XML Namespace compliant "，并访问全局量 LAB_00034542，根据条件分支处理。
// 名称：xmlSplitQName
// 地址：0x34510
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void * xmlSplitQName(undefined4 param_1,byte *param_2,undefined4 *param_3)

{
  void *pvVar1;
  byte *__src;
  uint uVar2;
  void *pvVar3;
  int iVar4;
  byte *pbVar5;
  byte bVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  size_t sVar10;
  size_t __n;
  undefined1 auStack_98 [4];
  byte abStack_94 [112];

  if (param_3 == (undefined4 *)0x0) {
    return (void *)0x0;
  }
  iVar4 = 0;
  *param_3 = 0;
  if (param_2 == (byte *)0x0) {
    return (void *)0x0;
  }
  bVar6 = *param_2;
  if (bVar6 == 0x3a) goto LAB_00034542;
  __src = abStack_94;
  pbVar5 = __src;
  pbVar8 = param_2;
  while ((pbVar8 = pbVar8 + 1, bVar6 != 0 && (bVar6 != 0x3a))) {
    if (iVar4 == 100) goto LAB_00034564;
    *pbVar5 = bVar6;
    iVar4 = iVar4 + 1;
    pbVar5 = pbVar5 + 1;
    bVar6 = *pbVar8;
  }
  if (iVar4 == 100) {
LAB_00034564:
    pvVar1 = (void *)(*xmlMallocAtomic)(200);
    if (pvVar1 == (void *)0x0) goto LAB_00034576;
    memcpy(pvVar1,__src,100);
    sVar10 = 200;
    iVar4 = 100;
    while ((bVar6 != 0 && (bVar6 != 0x3a))) {
      pvVar3 = pvVar1;
      if ((int)sVar10 <= iVar4 + 9) {
        sVar10 = sVar10 << 1;
        pvVar3 = (void *)(*xmlRealloc)(pvVar1,sVar10);
        if (pvVar3 == (void *)0x0) {
          (*xmlFree)(pvVar1);
          goto LAB_00034576;
        }
      }
      *(byte *)((int)pvVar3 + iVar4) = bVar6;
      iVar4 = iVar4 + 1;
      bVar6 = *pbVar8;
      pvVar1 = pvVar3;
      pbVar8 = pbVar8 + 1;
    }
    *(undefined1 *)((int)pvVar1 + iVar4) = 0;
    if (bVar6 != 0x3a) {
      return pvVar1;
    }
LAB_000345b8:
    if (*pbVar8 == 0) {
      if (pvVar1 != (void *)0x0) {
        (*xmlFree)(pvVar1);
      }
      *param_3 = 0;
LAB_00034542:
      pvVar1 = (void *)xmlStrdup(param_2);
      return pvVar1;
    }
    if (pvVar1 == (void *)0x0) goto LAB_00034612;
    sVar10 = 100;
  }
  else {
    sVar10 = 100;
    if (bVar6 == 0x3a) {
      pvVar1 = (void *)0x0;
      goto LAB_000345b8;
    }
LAB_00034612:
    pvVar1 = (void *)xmlStrndup(__src,iVar4);
    if (bVar6 != 0x3a) {
      return pvVar1;
    }
  }
  uVar7 = (uint)*pbVar8;
  *param_3 = pvVar1;
  if (uVar7 == 0) {
    __src = &DAT_000befd6;
    __n = 0;
LAB_0003462c:
    pvVar1 = (void *)xmlStrndup(__src,__n);
    return pvVar1;
  }
  if (((0x19 < (uVar7 & 0xffffffdf) - 0x41) && (uVar7 != 0x5f)) && (uVar7 != 0x3a)) {
    uVar2 = xmlStringCurrentChar(param_1,pbVar8,auStack_98);
    if ((int)uVar2 < 0x100) {
      if (((0x19 < (uVar2 & 0xffffffdf) - 0x41) && (0x16 < uVar2 - 0xc0)) &&
         ((0x1e < uVar2 - 0xd8 && (((int)uVar2 < 0xf8 && (uVar2 != 0x5f)))))) goto LAB_000346e4;
    }
    else {
      iVar4 = xmlCharInRange(uVar2,xmlIsBaseCharGroup);
      if ((iVar4 == 0) && (((0x51a5 < uVar2 - 0x4e00 && (uVar2 != 0x3007)) && (8 < uVar2 - 0x3021)))
         ) {
LAB_000346e4:
        FUN_00033f7e(param_1,0xca,"Name %s is not XML Namespace compliant\n",param_2);
      }
    }
  }
  __n = 0;
  pbVar8 = pbVar8 + 1;
  pbVar5 = __src;
  do {
    *pbVar5 = (byte)uVar7;
    __n = __n + 1;
    pbVar9 = pbVar8 + 1;
    uVar7 = (uint)*pbVar8;
    if (uVar7 == 0) {
      if ((int)__n < (int)sVar10) goto LAB_0003462c;
      break;
    }
    pbVar8 = pbVar9;
    pbVar5 = pbVar5 + 1;
  } while (sVar10 != __n);
  iVar4 = __n * 2;
  pvVar1 = (void *)(*xmlMallocAtomic)(iVar4);
  if (pvVar1 != (void *)0x0) {
    memcpy(pvVar1,__src,__n);
    do {
      if (uVar7 == 0) {
        *(undefined1 *)((int)pvVar1 + __n) = 0;
        return pvVar1;
      }
      pvVar3 = pvVar1;
      if (iVar4 <= (int)(__n + 9)) {
        iVar4 = iVar4 << 1;
        pvVar3 = (void *)(*xmlRealloc)(pvVar1,iVar4);
        if (pvVar3 == (void *)0x0) {
          xmlErrMemory(param_1,0);
          (*xmlFree)(pvVar1);
          return (void *)0x0;
        }
      }
      *(char *)((int)pvVar3 + __n) = (char)uVar7;
      __n = __n + 1;
      uVar7 = (uint)*pbVar9;
      pvVar1 = pvVar3;
      pbVar9 = pbVar9 + 1;
    } while( true );
  }
LAB_00034576:
  xmlErrMemory(param_1,0);
  return (void *)0x0;
}
