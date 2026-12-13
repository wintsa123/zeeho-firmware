// 功能：功能未能确认；可见对 kmem_cache_alloc、__kmalloc 的调用。
// 名称：regcache_lzo_init
// 地址：0xc058f904
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int regcache_lzo_init(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;

  iVar2 = kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
  *(int *)(param_1 + 0x108) = iVar2;
  if (iVar2 == 0) {
    iVar2 = -0xc;
  }
  else {
    iVar10 = *(int *)(param_1 + 0xf8);
    uVar5 = iVar10 + 0x1fU >> 5;
    iVar6 = uVar5 * 4;
    iVar3 = __kmalloc(iVar6,0x24000c0);
    if (iVar3 == 0) {
LAB_c058f9e2:
      iVar6 = -0xc;
LAB_c058f9e6:
      regcache_lzo_exit(param_1);
      return iVar6;
    }
    if (uVar5 != 0) {
      __memzero(iVar3,iVar6);
    }
    piVar11 = (int *)(iVar2 + -4);
    piVar7 = piVar11;
    do {
      piVar4 = (int *)kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
      piVar7 = piVar7 + 1;
      *piVar7 = (int)piVar4;
      uVar1 = _DAT_c08424cc;
      if (piVar4 == (int *)0x0) {
        iVar6 = -0xc;
        kfree(iVar3,0x24000c0);
        goto LAB_c058f9e6;
      }
      piVar4[6] = iVar3;
      piVar4[7] = iVar10;
      iVar6 = kmem_cache_alloc(uVar1);
      *piVar4 = iVar6;
      if (iVar6 == 0) goto LAB_c058f9e2;
    } while ((int *)(iVar2 + 0x1c) != piVar7);
    uVar5 = *(uint *)(param_1 + 0x104);
    uVar9 = uVar5 + *(int *)(param_1 + 0xec);
    uVar8 = *(int *)(param_1 + 0xec) + 7U >> 3;
    do {
      piVar11 = piVar11 + 1;
      iVar3 = *piVar11;
      iVar6 = uVar9 - uVar5;
      *(uint *)(iVar3 + 8) = uVar5;
      uVar5 = uVar5 + uVar8;
      if (uVar9 < uVar5) {
        iVar3 = *piVar11;
      }
      else {
        iVar6 = *piVar11;
      }
      if (uVar9 < uVar5) {
        *(int *)(iVar3 + 0xc) = iVar6;
      }
      else {
        *(uint *)(iVar6 + 0xc) = uVar8;
      }
      iVar6 = regcache_lzo_compress_cache_block_constprop_0(*piVar11);
      if (iVar6 < 0) goto LAB_c058f9e6;
      *(undefined4 *)(*piVar11 + 0x14) = *(undefined4 *)(*piVar11 + 0xc);
    } while ((int *)(iVar2 + 0x1c) != piVar11);
    iVar2 = 0;
  }
  return iVar2;
}
