// 功能：功能未能确认；DMA的分配路径（__dma_alloc），调用 dev_warn、dma_set_coherent_mask、kmem_cache_alloc。
// 名称：__dma_alloc
// 地址：0xc0412018
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __dma_alloc(int param_1,int param_2,int *param_3,uint param_4,undefined4 param_5,byte param_6,
               uint param_7,undefined4 param_8)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iStack_40;
  int iStack_3c;
  uint uStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  char cStack_28;
  uint uStack_24;

  uVar10 = (uint)param_6;
  if (param_1 == 0) {
    uVar8 = 0xffffffff;
    iVar9 = 0;
  }
  else {
    uVar8 = *(uint *)(param_1 + 0xd0);
    iVar9 = *(int *)(param_1 + 0xd4);
    if (uVar8 == 0 && iVar9 == 0) {
      dev_warn(param_1,"coherent DMA mask is unset\n");
      return 0;
    }
    iVar7 = *(int *)(param_1 + 0xd8);
    if ((iVar9 != 0) && (iVar7 + 0xfffffU < _DAT_c0842550 - 1)) {
      dev_warn(param_1,"Coherent DMA mask %#llx is larger than dma_addr_t allows\n",uVar8,iVar9);
      dev_warn(param_1,
               "Driver did not use or check the return value from dma_set_coherent_mask()?\n");
      return 0;
    }
    uVar5 = _DAT_c0842550;
    if (0xffffe < _DAT_c0842550) {
      uVar5 = 0xfffff;
    }
    uVar4 = iVar7 + (uVar8 >> 0xc);
    if (uVar4 < uVar5) {
      dev_warn(param_1,
               "Coherent DMA mask %#llx (pfn %#lx-%#lx) covers a smaller range of system memory than the DMA zone pfn 0x0-%#lx\n"
               ,uVar8,iVar9,iVar7,uVar4 + 1,uVar5 + 1);
      return 0;
    }
  }
  uStack_38 = param_2 + 0xfffU & 0xfffff000;
  uStack_30 = param_5;
  uStack_2c = param_8;
  cStack_28 = (char)(((param_7 ^ 0x10) & 0x1f) >> 4);
  iStack_40 = 0;
  iStack_3c = param_1;
  uStack_34 = param_4;
  uStack_24 = uVar10;
  piVar3 = (int *)kmem_cache_alloc(_DAT_c08424ac,param_4 & 0xfffffff8 | 0x8000);
  if (piVar3 == (int *)0x0) {
    return 0;
  }
  if (iVar9 == 0 && uVar8 != 0xffffffff) {
    param_4 = param_4 | 1;
  }
  uStack_34 = param_4 & 0xffffbfff;
  *param_3 = -1;
  if ((param_4 & 0x400000) == 0) {
    if (uVar10 == 0) {
      puVar6 = &DAT_c0805010;
      piVar3[3] = (int)&DAT_c0805010;
      goto LAB_c04120f2;
    }
  }
  else {
    if (((param_1 != 0) && (*(int *)(param_1 + 0xec) != 0)) || (_DAT_c0849808 != 0)) {
      puVar6 = &DAT_c0804ff8;
      piVar3[3] = (int)&DAT_c0804ff8;
      goto LAB_c04120f2;
    }
    if (uVar10 == 0) {
      puVar6 = &DAT_c0805008;
      piVar3[3] = (int)&DAT_c0805008;
      goto LAB_c04120f2;
    }
  }
  puVar6 = &DAT_c0805000;
  piVar3[3] = (int)&DAT_c0805000;
LAB_c04120f2:
  iVar9 = (*(code *)*puVar6)(&iStack_3c,&iStack_40);
  if (iStack_40 == 0) {
    kfree(piVar3);
  }
  else {
    iVar7 = iStack_40 - _DAT_c08424f8 >> 5;
    if (param_1 != 0) {
      iVar7 = iVar7 - *(int *)(param_1 + 0xd8);
    }
    *param_3 = iVar7 << 0xc;
    iVar7 = iStack_40;
    if (cStack_28 != '\0') {
      iVar7 = iVar9;
    }
    piVar3[2] = iVar7;
    piVar2 = DAT_c0805018;
    disableIRQinterrupts();
    piVar1 = DAT_c0805018 + 1;
    DAT_c0805018 = piVar3;
    *piVar1 = (int)piVar3;
    *piVar3 = (int)piVar2;
    piVar3[1] = (int)&DAT_c0805018;
  }
  if (cStack_28 == '\0') {
    iVar9 = iStack_40;
  }
  return iVar9;
}
