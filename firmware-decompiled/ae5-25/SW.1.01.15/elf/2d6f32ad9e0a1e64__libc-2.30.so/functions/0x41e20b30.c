// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、FUN_41e20a80，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41e20b30
// 地址：0x41e20b30
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41e20b30(int param_1,void *param_2,uint param_3)

{
  void *__dest;
  int iVar1;
  void *pvVar2;
  uint __n;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0xc);
  if (param_3 != 0) {
    __dest = *(void **)(iVar3 + 0x10);
    pvVar2 = *(void **)(iVar3 + 0x14);
    do {
      while( true ) {
        __n = (int)pvVar2 - (int)__dest;
        if (param_3 <= (uint)((int)pvVar2 - (int)__dest)) {
          __n = param_3;
        }
        param_3 = param_3 - __n;
        memcpy(__dest,param_2,__n);
        pvVar2 = *(void **)(iVar3 + 0x14);
        __dest = (void *)(*(int *)(iVar3 + 0x10) + __n);
        *(void **)(iVar3 + 0x10) = __dest;
        if (__dest != pvVar2) break;
        if (param_3 == 0) {
          return 1;
        }
        *(undefined4 *)(iVar3 + 0x1c) = 1;
        iVar1 = FUN_41e20a80(iVar3,0);
        if (iVar1 == 0) {
          return 0;
        }
        __dest = *(void **)(iVar3 + 0x10);
        pvVar2 = *(void **)(iVar3 + 0x14);
        param_2 = (void *)((int)param_2 + __n);
      }
      param_2 = (void *)((int)param_2 + __n);
    } while (param_3 != 0);
  }
  return 1;
}
