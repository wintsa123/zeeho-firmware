// 功能：内部函数：作为内部辅助例程执行数据处理；调用 memcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0006c56c
// 地址：0x6c56c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void * FUN_0006c56c(int param_1,void *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  void *__s2;
  void *__s1;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar2 = *(int *)(param_1 + 0x10);
  if (0 < iVar2) {
    __s1 = *(void **)(param_1 + 0xc);
    iVar5 = 0;
    do {
      if ((__s1 != (void *)0x0) && (iVar6 = *(int *)(param_1 + 0x18), 0 < iVar6)) {
        iVar4 = 0;
        puVar3 = (undefined4 *)(*(int *)(param_1 + 0x14) + -4);
        do {
          puVar3 = puVar3 + 1;
          __s2 = (void *)*puVar3;
          iVar4 = iVar4 + 1;
          iVar1 = memcmp(__s1,__s2,0x10);
          if ((iVar1 == 0) && (*(int *)((int)__s2 + 0x10) == 2)) {
            iVar6 = memcmp((void *)((int)__s2 + 0x14),param_2,0x10);
            if (iVar6 == 0) {
              return __s2;
            }
            break;
          }
        } while (iVar6 != iVar4);
      }
      __s1 = (void *)((int)__s1 + 0x10);
      iVar5 = iVar5 + 1;
    } while (iVar5 != iVar2);
  }
  return (void *)0x0;
}
