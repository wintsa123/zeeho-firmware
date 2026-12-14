// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 coprocessor_movefromRt、FUN_0002608c、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，操作全局量 LAB_00024148_1、DAT_00042230，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002514c
// 地址：0x2514c
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0002514c(void)

{
  bool bVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int *__ptr;
  void *__ptr_00;
  int iVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar6 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  __ptr = *(int **)(iVar6 + 0x3c);
  if (__ptr != (int *)0x0) {
    uVar2 = __ptr[2];
    if (uVar2 != 0) {
      if (1 < uVar2) {
        iVar4 = *__ptr;
        puVar3 = (undefined4 *)(iVar4 + 4);
        do {
          puVar5 = puVar3 + 1;
          puVar3 = (undefined4 *)*puVar3;
          *puVar3 = &LAB_00024148_1;
          puVar3[1] = __ptr;
          puVar3 = puVar5;
        } while ((undefined4 *)(iVar4 + uVar2 * 4) != puVar5);
      }
      FUN_0002608c(__ptr + 0x10);
      FUN_0002608c(__ptr + 0x10);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(0x42230);
        bVar1 = (bool)hasExclusiveAccess(0x42230);
      } while (!bVar1);
      DataMemoryBarrier(0x1b);
      DAT_00042230 = DAT_00042230 + (1 - __ptr[2]);
    }
    if ((void *)__ptr[3] != (void *)0x0) {
      free((void *)__ptr[3]);
    }
    free((void *)*__ptr);
    free(__ptr);
    *(undefined4 *)(iVar6 + 0x3c) = 0;
  }
  if ((*(int *)(iVar6 + 0x18) == 0) && (*(int *)(iVar6 + 8) != 0)) {
    FUN_00025010();
  }
  __ptr_00 = *(void **)(iVar6 + 0x30);
  if (__ptr_00 == (void *)0x0) {
    return;
  }
  FUN_0001fe78();
  free(__ptr_00);
  return;
}
