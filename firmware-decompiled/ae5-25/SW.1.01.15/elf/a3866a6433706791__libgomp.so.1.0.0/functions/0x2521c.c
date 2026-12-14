// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 coprocessor_movefromRt、pthread_self、FUN_0002608c、DataMemoryBarrier、ExclusiveAccess，操作全局量 DAT_00024175、LAB_000252aa，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002521c
// 地址：0x2521c
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0002521c(void)

{
  bool bVar1;
  pthread_t pVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar9;
  undefined4 *puVar8;
  pthread_t *ppVar10;
  undefined4 *puVar11;
  int *__ptr;
  undefined4 in_cr0;
  undefined4 in_cr13;
  pthread_t *local_30 [3];

  puVar7 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  __ptr = (int *)puVar7[0xf];
  if (puVar7[6] == 0) {
    uVar3 = 0;
    if (__ptr != (int *)0x0) {
      uVar5 = __ptr[2];
      if (uVar5 != 0) {
        iVar4 = -(uVar5 * 4 + 7 & 0xfffffff8);
        local_30[0] = (pthread_t *)((int)local_30 + iVar4);
        ppVar10 = (pthread_t *)((int)local_30 + iVar4);
        if (1 < uVar5) {
          puVar11 = (undefined4 *)(uVar5 * 4 + *__ptr);
          local_30[1] = (pthread_t *)&DAT_00024175;
          puVar8 = (undefined4 *)(*__ptr + 4);
          local_30[0] = (pthread_t *)((int)local_30 + iVar4);
          do {
            while( true ) {
              puVar9 = puVar8 + 1;
              puVar6 = (undefined4 *)*puVar8;
              *puVar6 = local_30[1];
              puVar6[1] = __ptr;
              puVar8 = puVar9;
              if (puVar7 != puVar6) break;
              pVar2 = pthread_self();
              ppVar10 = ppVar10 + 1;
              *ppVar10 = pVar2;
              if (puVar9 == puVar11) goto LAB_000252aa;
            }
            pVar2 = pthread_self();
            ppVar10 = ppVar10 + 1;
            *ppVar10 = (int)puVar6 + (pVar2 - (int)puVar7);
          } while (puVar9 != puVar11);
        }
LAB_000252aa:
        FUN_0002608c(__ptr + 0x10);
        FUN_0002608c(__ptr + 0x10);
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(0x42230);
          iVar4 = DAT_00042230 + (1 - __ptr[2]);
          bVar1 = (bool)hasExclusiveAccess(0x42230);
        } while (!bVar1);
        DataMemoryBarrier(0x1b);
        DAT_00042230 = iVar4;
        if (1 < (uint)__ptr[2]) {
          uVar5 = 1;
          ppVar10 = local_30[0];
          do {
            ppVar10 = ppVar10 + 1;
            pthread_join(*ppVar10,(void **)0x0);
            uVar5 = uVar5 + 1;
          } while (uVar5 < (uint)__ptr[2]);
        }
      }
      if ((void *)__ptr[3] != (void *)0x0) {
        free((void *)__ptr[3]);
      }
      free((void *)*__ptr);
      free(__ptr);
      uVar3 = 0;
      puVar7[0xf] = 0;
    }
  }
  else {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}
