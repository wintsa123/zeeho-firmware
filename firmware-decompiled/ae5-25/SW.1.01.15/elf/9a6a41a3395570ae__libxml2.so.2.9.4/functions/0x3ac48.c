// 功能：实现 xmlParseNmtoken：解析输入并执行相应处理流程；调用 FUN_00037af0、xmlCurrentChar、FUN_00036f54、xmlStrndup、xmlCopyCharMultiByte，使用字符串 "NmToken"，根据条件分支处理，包含循环遍历。
// 名称：xmlParseNmtoken
// 地址：0x3ac48
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void * xmlParseNmtoken(int param_1)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  void *pvVar4;
  void *pvVar5;
  int iVar6;
  size_t sVar7;
  size_t __n;
  int iVar8;
  int local_98;
  undefined1 auStack_94 [112];

  if ((*(int *)(param_1 + 0x124) == 0) &&
     (*(int *)(*(int *)(param_1 + 0x24) + 0x14) - *(int *)(*(int *)(param_1 + 0x24) + 0x10) < 0xfa))
  {
    FUN_00037af0();
  }
  if (*(int *)(param_1 + 0xac) != -1) {
    iVar8 = 0;
    iVar1 = xmlCurrentChar(param_1,&local_98);
    sVar7 = 0;
    do {
      iVar3 = FUN_00036f54(*(undefined4 *)(param_1 + 0x168),iVar1);
      if (iVar3 == 0) {
        if (sVar7 == 0) {
          return (void *)0x0;
        }
        pvVar4 = (void *)xmlStrndup(auStack_94,sVar7);
        return pvVar4;
      }
      if (iVar8 < 0x65) {
        iVar8 = iVar8 + 1;
      }
      else if (*(int *)(param_1 + 0x124) == 0) {
        iVar8 = 0;
        if (*(int *)(*(int *)(param_1 + 0x24) + 0x14) - *(int *)(*(int *)(param_1 + 0x24) + 0x10) <
            0xfa) {
          FUN_00037af0(param_1);
        }
      }
      else {
        iVar8 = 0;
      }
      if (local_98 == 1) {
        __n = sVar7 + 1;
        auStack_94[sVar7] = (char)iVar1;
      }
      else {
        iVar1 = xmlCopyCharMultiByte(auStack_94 + sVar7,iVar1);
        __n = sVar7 + iVar1;
      }
      iVar1 = *(int *)(param_1 + 0x24);
      pcVar2 = *(char **)(iVar1 + 0x10);
      if (*pcVar2 == '\n') {
        *(undefined4 *)(iVar1 + 0x20) = 1;
        *(int *)(iVar1 + 0x1c) = *(int *)(iVar1 + 0x1c) + 1;
      }
      else {
        *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
      }
      *(char **)(iVar1 + 0x10) = pcVar2 + local_98;
      if (pcVar2[local_98] == '%') {
        xmlParserHandlePEReference(param_1);
      }
      iVar1 = xmlCurrentChar(param_1,&local_98);
      if (iVar1 == 0) {
        if ((*(int *)(param_1 + 0x124) == 0) &&
           (*(int *)(*(int *)(param_1 + 0x24) + 0x14) - *(int *)(*(int *)(param_1 + 0x24) + 0x10) <
            0xfa)) {
          FUN_00037af0(param_1);
          iVar8 = *(int *)(param_1 + 0xac);
        }
        else {
          iVar8 = *(int *)(param_1 + 0xac);
        }
        if (iVar8 == -1) {
          return (void *)0x0;
        }
        iVar1 = xmlCurrentChar(param_1,&local_98);
        iVar8 = 0;
      }
      sVar7 = __n;
    } while ((int)__n < 100);
    iVar3 = __n << 1;
    pvVar4 = (void *)(*xmlMallocAtomic)(iVar3);
    if (pvVar4 != (void *)0x0) {
      memcpy(pvVar4,auStack_94,__n);
      do {
        iVar6 = FUN_00036f54(*(undefined4 *)(param_1 + 0x168),iVar1);
        if (iVar6 == 0) {
          *(undefined1 *)((int)pvVar4 + __n) = 0;
          return pvVar4;
        }
        if (iVar8 < 0x65) {
          iVar8 = iVar8 + 1;
        }
        else {
          if ((*(int *)(param_1 + 0x124) == 0) &&
             (*(int *)(*(int *)(param_1 + 0x24) + 0x14) - *(int *)(*(int *)(param_1 + 0x24) + 0x10)
              < 0xfa)) {
            FUN_00037af0(param_1);
          }
          if (*(int *)(param_1 + 0xac) == -1) {
            (*xmlFree)(pvVar4);
            return (void *)0x0;
          }
          iVar8 = 0;
        }
        pvVar5 = pvVar4;
        if (iVar3 <= (int)(__n + 9)) {
          if ((50000 < iVar3) && ((*(uint *)(param_1 + 0x168) & 0x80000) == 0)) {
            FUN_00035ac8(param_1,0x6e,"NmToken");
            (*xmlFree)(pvVar4);
            return (void *)0x0;
          }
          iVar3 = iVar3 << 1;
          pvVar5 = (void *)(*xmlRealloc)(pvVar4,iVar3);
          if (pvVar5 == (void *)0x0) {
            xmlErrMemory(param_1);
            (*xmlFree)(pvVar4);
            return (void *)0x0;
          }
        }
        if (local_98 == 1) {
          *(char *)((int)pvVar5 + __n) = (char)iVar1;
          __n = __n + 1;
        }
        else {
          iVar1 = xmlCopyCharMultiByte((int)pvVar5 + __n,iVar1);
          __n = __n + iVar1;
        }
        iVar1 = *(int *)(param_1 + 0x24);
        pcVar2 = *(char **)(iVar1 + 0x10);
        if (*pcVar2 == '\n') {
          *(undefined4 *)(iVar1 + 0x20) = 1;
          *(int *)(iVar1 + 0x1c) = *(int *)(iVar1 + 0x1c) + 1;
        }
        else {
          *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
        }
        *(char **)(iVar1 + 0x10) = pcVar2 + local_98;
        if (pcVar2[local_98] == '%') {
          xmlParserHandlePEReference(param_1);
        }
        iVar1 = xmlCurrentChar(param_1,&local_98);
        pvVar4 = pvVar5;
      } while( true );
    }
    xmlErrMemory(param_1,0);
  }
  return (void *)0x0;
}
