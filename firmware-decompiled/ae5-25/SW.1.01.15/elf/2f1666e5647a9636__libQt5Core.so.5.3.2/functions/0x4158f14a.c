// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_4158f0fe、FUN_4158f640、FUN_4158f64c、malloc、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4158f14a
// 地址：0x4158f14a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4158f14a(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint *__src;
  uint *__dest;
  size_t sVar5;
  size_t __size;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;

  if ((*(uint *)(param_1 + 0xc) & 0x7fffffff) != 0) {
    iVar9 = *(int *)(param_1 + 8);
    iVar7 = iVar9 + 8;
    uVar8 = *(uint *)(iVar9 + 0xc) >> 1;
    if ((*(uint *)(iVar9 + 0xc) & 1) == 0) {
      iVar11 = 0;
      for (iVar6 = 0; iVar6 < (int)uVar8; iVar6 = iVar6 + 1) {
        iVar2 = FUN_4158f0fe(*(int *)(iVar9 + 0x10) + iVar6 * 4 + iVar7,iVar7);
        iVar11 = iVar11 + iVar2;
      }
    }
    else {
      iVar11 = 0;
      for (iVar6 = 0; iVar6 < (int)uVar8; iVar6 = iVar6 + 1) {
        uVar1 = FUN_4158f640(iVar7,iVar6);
        iVar2 = FUN_4158f64c();
        iVar3 = FUN_4158f0fe(uVar1,iVar7);
        iVar11 = iVar11 + iVar2 + iVar3;
      }
    }
    iVar6 = iVar11 + uVar8 * 4;
    __size = iVar6 + 0x14;
    puVar4 = malloc(__size);
    *puVar4 = 0x736a6271;
    puVar4[1] = 1;
    puVar10 = puVar4 + 2;
    uVar1 = *(undefined4 *)(iVar9 + 0xc);
    puVar4[2] = iVar6 + 0xc;
    puVar4[3] = uVar1;
    uVar8 = *(uint *)(iVar9 + 0xc);
    puVar4[4] = iVar11 + 0xc;
    puVar4[3] = uVar8;
    if ((uVar8 & 1) == 0) {
      iVar11 = 0xc;
      for (iVar6 = 0; iVar6 < (int)(*(uint *)(iVar9 + 0xc) >> 1); iVar6 = iVar6 + 1) {
        iVar2 = *(int *)(iVar9 + 0x10) + iVar6 * 4;
        iVar3 = puVar4[4] + iVar6 * 4;
        *(undefined4 *)((int)puVar10 + iVar3) = *(undefined4 *)(iVar7 + iVar2);
        sVar5 = FUN_4158f0fe(iVar7 + iVar2,iVar7);
        if (sVar5 != 0) {
          memcpy((void *)((int)puVar10 + iVar11),(void *)(iVar7 + (*(uint *)(iVar7 + iVar2) >> 5)),
                 sVar5);
          uVar8 = iVar11 << 5;
          iVar11 = iVar11 + sVar5;
          *(uint *)((int)puVar10 + iVar3) = *(uint *)((int)puVar10 + iVar3) & 0x1f | uVar8;
        }
      }
    }
    else {
      iVar6 = 0xc;
      for (iVar11 = 0; iVar11 < (int)(*(uint *)(iVar9 + 0xc) >> 1); iVar11 = iVar11 + 1) {
        *(int *)((int)puVar4 + puVar4[4] + iVar11 * 4 + 8) = iVar6;
        __src = (uint *)FUN_4158f640(iVar7,iVar11);
        __dest = (uint *)FUN_4158f640(puVar10,iVar11);
        sVar5 = FUN_4158f64c(__src);
        memcpy(__dest,__src,sVar5);
        iVar6 = iVar6 + sVar5;
        sVar5 = FUN_4158f0fe(__src,iVar7);
        if (sVar5 != 0) {
          memcpy((void *)((int)puVar10 + iVar6),(void *)(iVar7 + (*__src >> 5)),sVar5);
          uVar8 = iVar6 * 0x20;
          iVar6 = iVar6 + sVar5;
          *__dest = *__dest & 0x1f | uVar8;
        }
      }
    }
    free(*(void **)(param_1 + 8));
    *(undefined4 **)(param_1 + 8) = puVar4;
    *(size_t *)(param_1 + 4) = __size;
    *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) & 0x80000000;
  }
  return;
}
