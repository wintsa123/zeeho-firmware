// 功能：功能未能确认；DMA的分配路径（dma_pool_alloc），调用 __kmalloc、kmem_cache_alloc、dma_alloc_from_coherent。
// 名称：dma_pool_alloc
// 地址：0xc048a128
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc048a236) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int dma_pool_alloc(int *param_1,uint param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  bool bVar10;
  int aiStack_2c [2];

  disableIRQinterrupts();
  piVar4 = (int *)*param_1;
  if (param_1 != piVar4) {
    do {
      uVar5 = piVar4[5];
      if (uVar5 < (uint)param_1[4]) goto LAB_c048a152;
      piVar4 = (int *)*piVar4;
    } while (param_1 != piVar4);
  }
  uVar5 = param_2 & 0xffff7fff;
  if ((int)(param_2 << 0x1f) < 0) {
    piVar4 = (int *)__kmalloc(0x18,uVar5);
  }
  else {
    piVar4 = (int *)kmem_cache_alloc(_DAT_c08424ac,uVar5);
  }
  if (piVar4 == (int *)0x0) {
    return 0;
  }
  iVar9 = param_1[3];
  iVar6 = param_1[4];
  if ((iVar9 == 0) || (puVar7 = *(undefined4 **)(iVar9 + 0xf0), puVar7 == (undefined4 *)0x0)) {
    puVar7 = &DAT_c0805024;
  }
  iVar1 = dma_alloc_from_coherent(iVar9,iVar6,piVar4 + 3,aiStack_2c);
  if (iVar1 == 0) {
    if ((code *)*puVar7 == (code *)0x0) {
      piVar4[2] = 0;
      goto LAB_c048a24c;
    }
    aiStack_2c[0] = (*(code *)*puVar7)(iVar9,iVar6,piVar4 + 3,uVar5,0);
  }
  piVar4[2] = aiStack_2c[0];
  if (aiStack_2c[0] != 0) {
    uVar2 = param_1[5];
    uVar5 = 0;
    while( true ) {
      uVar8 = param_1[2] + uVar5;
      uVar3 = param_1[2] + uVar8;
      bVar10 = uVar2 <= uVar3;
      if (bVar10) {
        uVar3 = param_1[5];
        uVar8 = uVar2;
      }
      *(uint *)(aiStack_2c[0] + uVar5) = uVar8;
      if (bVar10) {
        uVar2 = uVar2 + uVar3;
      }
      if ((uint)param_1[4] <= uVar8) break;
      aiStack_2c[0] = piVar4[2];
      uVar5 = uVar8;
    }
    piVar4[4] = 0;
    piVar4[5] = 0;
    disableIRQinterrupts();
    iVar6 = *param_1;
    *(int **)(iVar6 + 4) = piVar4;
    *piVar4 = iVar6;
    piVar4[1] = (int)param_1;
    uVar5 = piVar4[5];
    *param_1 = (int)piVar4;
LAB_c048a152:
    piVar4[4] = piVar4[4] + 1;
    iVar6 = uVar5 + piVar4[2];
    piVar4[5] = *(int *)(piVar4[2] + uVar5);
    *param_3 = piVar4[3] + uVar5;
    if (-1 < (int)(param_2 << 0x10)) {
      return iVar6;
    }
    if (param_1[2] == 0) {
      return iVar6;
    }
    __memzero(iVar6);
    return iVar6;
  }
LAB_c048a24c:
  kfree(piVar4);
  return 0;
}
