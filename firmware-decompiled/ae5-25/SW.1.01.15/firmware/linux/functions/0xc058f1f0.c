// 功能：功能未能确认；可见对 regcache_rbtree_lookup、__udivsi3 的调用。
// 名称：regcache_rbtree_write
// 地址：0xc058f1f0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 regcache_rbtree_write(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  void *__src;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  undefined4 extraout_r1;
  int iVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  int *piVar13;
  uint uVar14;
  uint uVar15;
  uint unaff_r10;
  uint uVar16;
  undefined8 uVar17;
  uint uStack_38;

  piVar8 = *(int **)(param_1 + 0x108);
  iVar1 = regcache_rbtree_lookup();
  if (iVar1 != 0) {
    uVar2 = __udivsi3(param_2 - *(int *)(iVar1 + 8),*(undefined4 *)(param_1 + 0xdc));
    regcache_rbtree_set_register(param_1,iVar1,uVar2,param_3);
    return 0;
  }
  uVar14 = *(uint *)(param_1 + 0xdc);
  iVar1 = *(int *)(param_1 + 0xf0);
  uVar16 = 0xc058f23f;
  uVar3 = __udivsi3(uVar14 * 0x1c,iVar1);
  if (uVar3 <= param_2) {
    uVar16 = param_2 - uVar3;
  }
  if (uVar3 > param_2) {
    uVar16 = 0;
  }
  iVar7 = *piVar8;
  if (iVar7 != 0) {
    uVar15 = 0xffffffff;
    puVar12 = (undefined4 *)0x0;
    do {
      while( true ) {
        uVar6 = *(uint *)(iVar7 + -8);
        uVar9 = uVar14 * (*(int *)(iVar7 + -4) + -1) + uVar6;
        uVar4 = uVar15;
        if (uVar9 < uVar16 || param_2 + uVar3 < uVar6) break;
        if (param_2 < uVar6) {
          uVar4 = uVar6 - param_2;
          if (uVar4 < uVar15) goto LAB_c058f330;
          goto LAB_c058f31c;
        }
        if (param_2 <= uVar9) {
          if (uVar15 != 0) {
            uVar4 = 0;
LAB_c058f330:
            puVar12 = (undefined4 *)(iVar7 + -0x10);
            uStack_38 = param_2;
            if (uVar6 <= param_2) {
              uStack_38 = uVar6;
            }
            unaff_r10 = param_2;
            if (param_2 < uVar9) {
              unaff_r10 = uVar9;
            }
            break;
          }
          goto LAB_c058f288;
        }
        uVar4 = param_2 - uVar9;
        if (uVar4 < uVar15) goto LAB_c058f330;
LAB_c058f282:
        iVar7 = *(int *)(iVar7 + 4);
        if (iVar7 == 0) goto LAB_c058f288;
      }
      uVar15 = uVar4;
      if (uVar6 <= param_2) {
        if (uVar9 < param_2) goto LAB_c058f282;
        break;
      }
LAB_c058f31c:
      iVar7 = *(int *)(iVar7 + 8);
    } while (iVar7 != 0);
LAB_c058f288:
    if (puVar12 != (undefined4 *)0x0) {
      iVar7 = __udivsi3(unaff_r10 - uStack_38,uVar14);
      iVar10 = iVar7 + 1;
      uVar2 = __udivsi3(param_2 - uStack_38,uVar14);
      iVar11 = puVar12[2];
      __src = (void *)krealloc(*puVar12,iVar10 * iVar1,0x24000c0);
      if (__src == (void *)0x0) {
        return 0xfffffff4;
      }
      uVar16 = iVar7 + 0x20U >> 5;
      if (puVar12[3] + 0x1f >> 5 < iVar7 + 0x20U >> 5) {
        iVar1 = krealloc(puVar12[1],uVar16 << 2,0x24000c0);
        if (iVar1 == 0) {
          kfree(__src);
          return 0xfffffff4;
        }
        uVar3 = puVar12[3] + 0x1f >> 5;
        if ((uVar16 - uVar3 & 0x3fffffff) != 0) {
          __memzero(iVar1 + uVar3 * 4);
        }
      }
      else {
        iVar1 = puVar12[1];
      }
      if (param_2 - uStack_38 < uVar14) {
        iVar7 = __udivsi3(iVar11 - uStack_38,uVar14);
        memmove((void *)(*(int *)(param_1 + 0xf0) * iVar7 + (int)__src),__src,
                *(int *)(param_1 + 0xf0) * puVar12[3]);
        __bitmap_shift_left(iVar1,iVar1,iVar7,iVar10);
      }
      *puVar12 = __src;
      puVar12[3] = iVar10;
      puVar12[2] = uStack_38;
      puVar12[1] = iVar1;
      regcache_rbtree_set_register(param_1,puVar12,uVar2,param_3);
      piVar8[1] = (int)puVar12;
      return 0;
    }
  }
  piVar5 = (int *)kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
  if (piVar5 == (int *)0x0) {
    return 0xfffffff4;
  }
  puVar12 = *(undefined4 **)(param_1 + 0xb4);
  if ((puVar12 != (undefined4 *)0x0) && (puVar12[1] != 0)) {
    iVar1 = 0;
    piVar13 = (int *)*puVar12;
    do {
      uVar16 = ((int *)*puVar12)[iVar1 * 2];
      if ((uVar16 <= param_2) && (param_2 <= (uint)piVar13[1])) {
        iVar1 = __udivsi3(piVar13[1] - uVar16,*(undefined4 *)(param_1 + 0xdc));
        uVar16 = iVar1 + 1;
        piVar5[3] = uVar16;
        piVar5[2] = *piVar13;
        goto LAB_c058f3ac;
      }
      iVar1 = iVar1 + 1;
      piVar13 = piVar13 + 2;
    } while (iVar1 != puVar12[1]);
  }
  uVar16 = piVar5[3];
LAB_c058f3ac:
  if (uVar16 == 0) {
    uVar3 = *(uint *)(param_1 + 0xf0);
    uVar16 = 1;
    piVar5[2] = param_2;
    piVar5[3] = 1;
  }
  else {
    uVar3 = *(uint *)(param_1 + 0xf0);
    if ((uVar3 != 0) &&
       (uVar2 = (undefined4)((ulonglong)uVar3 * (ulonglong)uVar16),
       (int)((ulonglong)uVar3 * (ulonglong)uVar16 >> 0x20) != 0)) {
      *piVar5 = 0;
      goto LAB_c058f4d6;
    }
  }
  uVar17 = __kmalloc(uVar3 * uVar16,0x24000c0);
  uVar2 = (undefined4)((ulonglong)uVar17 >> 0x20);
  *piVar5 = (int)uVar17;
  if ((int)uVar17 != 0) {
    iVar1 = __kmalloc((piVar5[3] + 0x1fU >> 5) << 2,0x24080c0);
    piVar5[1] = iVar1;
    if (iVar1 != 0) {
      regcache_rbtree_set_register(param_1,piVar5,param_2 - piVar5[2],param_3);
      iVar1 = *piVar8;
      piVar13 = piVar8;
      if (iVar1 != 0) {
        uVar16 = piVar5[2];
        while( true ) {
          piVar13 = (int *)(iVar1 + 4);
          uVar3 = *(int *)(param_1 + 0xdc) * (*(int *)(iVar1 + -4) + -1) + *(uint *)(iVar1 + -8);
          if (uVar16 < *(uint *)(iVar1 + -8)) {
            if (uVar16 <= uVar3) {
              piVar13 = (int *)(iVar1 + 8);
            }
          }
          else if (uVar16 <= uVar3) goto LAB_c058f454;
          if (*piVar13 == 0) break;
          iVar1 = *piVar13;
        }
      }
      piVar5[4] = iVar1;
      piVar5[5] = 0;
      piVar5[6] = 0;
      *piVar13 = (int)(piVar5 + 4);
      rb_insert_color(piVar5 + 4,piVar8);
LAB_c058f454:
      piVar8[1] = (int)piVar5;
      return 0;
    }
    kfree(*piVar5);
    uVar2 = extraout_r1;
  }
LAB_c058f4d6:
  kfree(piVar5,uVar2);
  return 0xfffffff4;
}
