// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlStringCurrentChar、FUN_000338f4、xmlCopyCharMultiByte、FUN_00033a14、xmlStrndup，操作全局量 LAB_00033c4c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00033b9c
// 地址：0x33b9c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void * FUN_00033b9c(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  void *__dest;
  size_t sVar3;
  int iVar4;
  void *pvVar5;
  undefined1 *puVar6;
  size_t __n;
  int iVar7;
  int local_98;
  undefined1 local_94 [112];

  iVar7 = *param_2;
  uVar1 = xmlStringCurrentChar(param_1,iVar7,&local_98);
  iVar2 = FUN_000338f4(*(undefined4 *)(param_1 + 0x168),uVar1);
  __dest = (void *)0x0;
  if (iVar2 != 0) {
    if (local_98 == 1) {
      local_94[0] = (undefined1)uVar1;
      sVar3 = 1;
    }
    else {
      sVar3 = xmlCopyCharMultiByte(local_94,uVar1);
    }
    iVar7 = iVar7 + local_98;
    uVar1 = xmlStringCurrentChar(param_1,iVar7,&local_98);
    do {
      iVar2 = FUN_00033a14(*(undefined4 *)(param_1 + 0x168),uVar1);
      if (iVar2 == 0) {
        *param_2 = iVar7;
        __dest = (void *)xmlStrndup(local_94,sVar3);
        goto LAB_00033c4c;
      }
      if (local_98 == 1) {
        __n = sVar3 + 1;
        local_94[sVar3] = (char)uVar1;
      }
      else {
        iVar2 = xmlCopyCharMultiByte(local_94 + sVar3,uVar1);
        __n = sVar3 + iVar2;
      }
      iVar7 = iVar7 + local_98;
      uVar1 = xmlStringCurrentChar(param_1,iVar7,&local_98);
      sVar3 = __n;
    } while ((int)__n < 100);
    iVar2 = __n << 1;
    __dest = (void *)(*xmlMallocAtomic)(iVar2);
    if (__dest == (void *)0x0) {
      xmlErrMemory(param_1,0);
    }
    else {
      memcpy(__dest,local_94,__n);
      while (iVar4 = FUN_00033a14(*(undefined4 *)(param_1 + 0x168),uVar1), iVar4 != 0) {
        pvVar5 = __dest;
        if (iVar2 <= (int)(__n + 9)) {
          iVar2 = iVar2 << 1;
          pvVar5 = (void *)(*xmlRealloc)(__dest,iVar2);
          if (pvVar5 == (void *)0x0) {
            xmlErrMemory(param_1,0);
            (*xmlFree)(__dest);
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
        iVar7 = iVar7 + local_98;
        uVar1 = xmlStringCurrentChar(param_1,iVar7,&local_98);
        __dest = pvVar5;
      }
      *(undefined1 *)((int)__dest + __n) = 0;
      *param_2 = iVar7;
    }
  }
LAB_00033c4c:
  return __dest;
}
