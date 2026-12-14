// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0008de58
// 地址：0x8de58
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0008de58(int param_1,int param_2)

{
  undefined1 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  size_t __n;
  undefined4 *puVar9;
  bool bVar10;
  undefined1 auStack_118 [44];
  undefined4 auStack_ec [50];

  __n = *(size_t *)(param_1 + 4);
  *(int *)(param_1 + 4) = param_2;
  memcpy(auStack_118,*(void **)(param_1 + 0x30),__n);
  if ((int)__n < param_2) {
    iVar3 = 0;
    param_2 = param_2 - __n;
    do {
      *(undefined1 *)(*(int *)(param_1 + 0x30) + iVar3) = 0;
      iVar3 = iVar3 + 1;
    } while (param_2 != iVar3);
    if (0 < (int)__n) {
      puVar1 = auStack_118;
      do {
        puVar4 = puVar1 + 1;
        puVar1[*(int *)(param_1 + 0x30) + (param_2 - (int)auStack_118)] = *puVar1;
        puVar1 = puVar4;
      } while (auStack_118 + __n != puVar4);
    }
    memcpy(auStack_ec + 1,*(void **)(param_1 + 0x4cc),__n << 2);
    puVar9 = *(undefined4 **)(param_1 + 0x4cc);
    puVar2 = puVar9;
    do {
      puVar8 = puVar2 + 1;
      *puVar2 = 0;
      puVar2 = puVar8;
    } while (puVar9 + param_2 != puVar8);
    puVar2 = auStack_ec;
    if (0 < (int)__n) {
      puVar8 = puVar9 + param_2;
      do {
        puVar2 = puVar2 + 1;
        puVar6 = puVar8 + 1;
        *puVar8 = *puVar2;
        puVar8 = puVar6;
      } while (puVar9 + __n + param_2 != puVar6);
    }
    memcpy(auStack_ec + 1,*(void **)(param_1 + 0x4d0),__n << 2);
    puVar9 = *(undefined4 **)(param_1 + 0x4d0);
    puVar2 = puVar9;
    do {
      puVar8 = puVar2 + 1;
      *puVar2 = 0;
      puVar2 = puVar8;
    } while (puVar9 + param_2 != puVar8);
    puVar2 = auStack_ec;
    if (0 < (int)__n) {
      puVar8 = puVar9 + param_2;
      do {
        puVar2 = puVar2 + 1;
        puVar6 = puVar8 + 1;
        *puVar8 = *puVar2;
        puVar8 = puVar6;
      } while (puVar9 + __n + param_2 != puVar6);
    }
    memcpy(auStack_118,*(void **)(param_1 + 0x4d4),__n);
    iVar3 = 0;
    do {
      *(undefined1 *)(*(int *)(param_1 + 0x4d4) + iVar3) = 0;
      iVar3 = iVar3 + 1;
    } while (param_2 != iVar3);
    if (0 < (int)__n) {
      puVar1 = auStack_118;
      do {
        puVar4 = puVar1 + 1;
        puVar1[*(int *)(param_1 + 0x4d4) + (param_2 - (int)auStack_118)] = *puVar1;
        puVar1 = puVar4;
      } while (auStack_118 + __n != puVar4);
    }
    memcpy(auStack_118,*(void **)(param_1 + 0x34),__n);
    iVar3 = 0;
    do {
      *(undefined1 *)(*(int *)(param_1 + 0x34) + iVar3) = 0;
      iVar3 = iVar3 + 1;
    } while (param_2 != iVar3);
    if (0 < (int)__n) {
      puVar1 = auStack_118;
      do {
        puVar4 = puVar1 + 1;
        puVar1[*(int *)(param_1 + 0x34) + (param_2 - (int)auStack_118)] = *puVar1;
        puVar1 = puVar4;
      } while (puVar4 != auStack_118 + __n);
    }
  }
  else {
    if (0 < param_2) {
      puVar4 = auStack_118 + (__n - param_2);
      puVar1 = puVar4;
      iVar3 = 0;
      do {
        iVar5 = iVar3;
        *(undefined1 *)(*(int *)(param_1 + 0x30) + iVar5) = *puVar1;
        puVar1 = puVar1 + 1;
        iVar3 = iVar5 + 1;
      } while (param_2 != iVar5 + 1);
      memcpy(auStack_ec + 1,*(void **)(param_1 + 0x4cc),__n << 2);
      puVar6 = *(undefined4 **)(param_1 + 0x4cc);
      puVar9 = auStack_ec + (__n - param_2);
      puVar2 = puVar9;
      puVar8 = puVar6;
      do {
        puVar2 = puVar2 + 1;
        puVar7 = puVar8 + 1;
        *puVar8 = *puVar2;
        puVar8 = puVar7;
      } while (puVar7 != puVar6 + param_2);
      memcpy(auStack_ec + 1,*(void **)(param_1 + 0x4d0),__n << 2);
      puVar8 = *(undefined4 **)(param_1 + 0x4d0);
      puVar2 = puVar8;
      do {
        puVar9 = puVar9 + 1;
        puVar6 = puVar2 + 1;
        *puVar2 = *puVar9;
        puVar2 = puVar6;
      } while (puVar6 != puVar8 + param_2);
      memcpy(auStack_118,*(void **)(param_1 + 0x4d4),__n);
      iVar3 = 0;
      puVar1 = puVar4;
      do {
        bVar10 = iVar3 != iVar5;
        *(undefined1 *)(*(int *)(param_1 + 0x4d4) + iVar3) = *puVar1;
        iVar3 = iVar3 + 1;
        puVar1 = puVar1 + 1;
      } while (bVar10);
      memcpy(auStack_118,*(void **)(param_1 + 0x34),__n);
      iVar3 = 0;
      do {
        bVar10 = iVar3 != iVar5;
        *(undefined1 *)(*(int *)(param_1 + 0x34) + iVar3) = *puVar4;
        iVar3 = iVar3 + 1;
        puVar4 = puVar4 + 1;
      } while (bVar10);
      return 0;
    }
    memcpy(auStack_ec + 1,*(void **)(param_1 + 0x4cc),__n << 2);
    memcpy(auStack_ec + 1,*(void **)(param_1 + 0x4d0),__n << 2);
    memcpy(auStack_118,*(void **)(param_1 + 0x4d4),__n);
    memcpy(auStack_118,*(void **)(param_1 + 0x34),__n);
  }
  return 0;
}
