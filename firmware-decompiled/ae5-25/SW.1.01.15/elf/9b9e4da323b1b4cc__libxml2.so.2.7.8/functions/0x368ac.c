// 功能：实现 xmlParseNmtoken：解析输入并执行相应处理流程；调用 FUN_00034440、xmlCurrentChar、FUN_00033a14、xmlStrndup、xmlCopyCharMultiByte，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlParseNmtoken
// 地址：0x368ac
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void * xmlParseNmtoken(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  void *pvVar5;
  undefined1 *puVar6;
  char *pcVar7;
  size_t sVar8;
  size_t __n;
  int iVar9;
  int local_98;
  undefined1 auStack_94 [112];

  if ((*(int *)(param_1 + 0x124) == 0) &&
     (*(int *)(*(int *)(param_1 + 0x24) + 0x14) - *(int *)(*(int *)(param_1 + 0x24) + 0x10) < 0xfa))
  {
    FUN_00034440();
  }
  iVar9 = 0;
  uVar1 = xmlCurrentChar(param_1,&local_98);
  sVar8 = 0;
  do {
    iVar2 = FUN_00033a14(*(undefined4 *)(param_1 + 0x168),uVar1);
    if (iVar2 == 0) {
      if (sVar8 == 0) {
        return (void *)0x0;
      }
      pvVar3 = (void *)xmlStrndup(auStack_94,sVar8);
      return pvVar3;
    }
    if (iVar9 < 0x65) {
      iVar9 = iVar9 + 1;
    }
    else if (*(int *)(param_1 + 0x124) == 0) {
      iVar9 = 0;
      if (*(int *)(*(int *)(param_1 + 0x24) + 0x14) - *(int *)(*(int *)(param_1 + 0x24) + 0x10) <
          0xfa) {
        FUN_00034440(param_1);
      }
    }
    else {
      iVar9 = 0;
    }
    if (local_98 == 1) {
      __n = sVar8 + 1;
      auStack_94[sVar8] = (char)uVar1;
    }
    else {
      iVar2 = xmlCopyCharMultiByte(auStack_94 + sVar8,uVar1);
      __n = sVar8 + iVar2;
    }
    iVar2 = *(int *)(param_1 + 0x24);
    pcVar7 = *(char **)(iVar2 + 0x10);
    if (*pcVar7 == '\n') {
      *(int *)(iVar2 + 0x1c) = *(int *)(iVar2 + 0x1c) + 1;
      *(undefined4 *)(iVar2 + 0x20) = 1;
    }
    else {
      *(int *)(iVar2 + 0x20) = *(int *)(iVar2 + 0x20) + 1;
    }
    *(char **)(iVar2 + 0x10) = pcVar7 + local_98;
    if (pcVar7[local_98] == '%') {
      xmlParserHandlePEReference(param_1);
    }
    uVar1 = xmlCurrentChar(param_1,&local_98);
    sVar8 = __n;
  } while ((int)__n < 100);
  iVar2 = __n << 1;
  pvVar3 = (void *)(*xmlMallocAtomic)(iVar2);
  if (pvVar3 == (void *)0x0) {
    xmlErrMemory(param_1,0);
  }
  else {
    memcpy(pvVar3,auStack_94,__n);
    while (iVar4 = FUN_00033a14(*(undefined4 *)(param_1 + 0x168),uVar1), iVar4 != 0) {
      if (iVar9 < 0x65) {
        iVar9 = iVar9 + 1;
      }
      else if (*(int *)(param_1 + 0x124) == 0) {
        iVar9 = 0;
        if (*(int *)(*(int *)(param_1 + 0x24) + 0x14) - *(int *)(*(int *)(param_1 + 0x24) + 0x10) <
            0xfa) {
          FUN_00034440(param_1);
        }
      }
      else {
        iVar9 = 0;
      }
      pvVar5 = pvVar3;
      if (iVar2 <= (int)(__n + 9)) {
        iVar2 = iVar2 << 1;
        pvVar5 = (void *)(*xmlRealloc)(pvVar3,iVar2);
        if (pvVar5 == (void *)0x0) {
          xmlErrMemory(param_1,0);
          (*xmlFree)(pvVar3);
          return (void *)0x0;
        }
      }
      puVar6 = (undefined1 *)((int)pvVar5 + __n);
      if (local_98 == 1) {
        __n = __n + 1;
        *puVar6 = (char)uVar1;
      }
      else {
        iVar4 = xmlCopyCharMultiByte(puVar6,uVar1);
        __n = __n + iVar4;
      }
      iVar4 = *(int *)(param_1 + 0x24);
      pcVar7 = *(char **)(iVar4 + 0x10);
      if (*pcVar7 == '\n') {
        *(undefined4 *)(iVar4 + 0x20) = 1;
        *(int *)(iVar4 + 0x1c) = *(int *)(iVar4 + 0x1c) + 1;
      }
      else {
        *(int *)(iVar4 + 0x20) = *(int *)(iVar4 + 0x20) + 1;
      }
      *(char **)(iVar4 + 0x10) = pcVar7 + local_98;
      if (pcVar7[local_98] == '%') {
        xmlParserHandlePEReference(param_1);
      }
      uVar1 = xmlCurrentChar(param_1,&local_98);
      pvVar3 = pvVar5;
    }
    *(undefined1 *)((int)pvVar3 + __n) = 0;
  }
  return pvVar3;
}
