// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlStringCurrentChar、FUN_00036e24、xmlCopyCharMultiByte、FUN_00036f54、xmlStrndup，使用字符串 "NCName"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000370e4
// 地址：0x370e4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void * FUN_000370e4(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  void *pvVar3;
  void *pvVar4;
  int iVar5;
  size_t __n;
  int iVar6;
  int local_98;
  undefined1 local_94 [112];

  iVar6 = *param_2;
  uVar1 = xmlStringCurrentChar(param_1,iVar6,&local_98);
  iVar2 = FUN_00036e24(*(undefined4 *)(param_1 + 0x168),uVar1);
  if (iVar2 != 0) {
    if (local_98 == 1) {
      local_94[0] = (undefined1)uVar1;
      __n = 1;
    }
    else {
      __n = xmlCopyCharMultiByte(local_94,uVar1);
    }
    iVar6 = iVar6 + local_98;
    uVar1 = xmlStringCurrentChar(param_1,iVar6,&local_98);
    do {
      iVar2 = FUN_00036f54(*(undefined4 *)(param_1 + 0x168),uVar1);
      if (iVar2 == 0) {
        if (((int)__n < 0xc351) || ((*(uint *)(param_1 + 0x168) & 0x80000) != 0)) {
          *param_2 = iVar6;
          pvVar3 = (void *)xmlStrndup(local_94,__n);
          return pvVar3;
        }
        FUN_00035ac8(param_1,0x6e,"NCName");
        return (void *)0x0;
      }
      if (local_98 == 1) {
        local_94[__n] = (char)uVar1;
        __n = __n + 1;
      }
      else {
        iVar2 = xmlCopyCharMultiByte(local_94 + __n,uVar1);
        __n = __n + iVar2;
      }
      iVar6 = iVar6 + local_98;
      uVar1 = xmlStringCurrentChar(param_1,iVar6,&local_98);
    } while ((int)__n < 100);
    iVar2 = __n << 1;
    pvVar3 = (void *)(*xmlMallocAtomic)(iVar2);
    if (pvVar3 != (void *)0x0) {
      memcpy(pvVar3,local_94,__n);
      do {
        iVar5 = FUN_00036f54(*(undefined4 *)(param_1 + 0x168),uVar1);
        if (iVar5 == 0) {
          *(undefined1 *)((int)pvVar3 + __n) = 0;
          *param_2 = iVar6;
          return pvVar3;
        }
        pvVar4 = pvVar3;
        if (iVar2 <= (int)(__n + 9)) {
          iVar2 = iVar2 << 1;
          if ((50000 < (int)__n) && ((*(uint *)(param_1 + 0x168) & 0x80000) == 0)) {
            FUN_00035ac8(param_1,0x6e,"NCName");
            (*xmlFree)(pvVar3);
            return (void *)0x0;
          }
          pvVar4 = (void *)(*xmlRealloc)(pvVar3,iVar2);
          if (pvVar4 == (void *)0x0) {
            xmlErrMemory(param_1);
            (*xmlFree)(pvVar3);
            return (void *)0x0;
          }
        }
        if (local_98 == 1) {
          *(char *)((int)pvVar4 + __n) = (char)uVar1;
          __n = __n + 1;
        }
        else {
          iVar5 = xmlCopyCharMultiByte((int)pvVar4 + __n,uVar1);
          __n = __n + iVar5;
        }
        iVar6 = iVar6 + local_98;
        uVar1 = xmlStringCurrentChar(param_1,iVar6,&local_98);
        pvVar3 = pvVar4;
      } while( true );
    }
    xmlErrMemory(param_1,0);
  }
  return (void *)0x0;
}
