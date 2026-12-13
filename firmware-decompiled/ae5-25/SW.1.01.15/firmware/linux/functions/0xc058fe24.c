// 功能：功能未能确认；可见对 mutex_lock、regmap_precious 的调用。
// 名称：regmap_debugfs_get_dump_start.part.0
// 地址：0xc058fe24
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int regmap_debugfs_get_dump_start_part_0
              (int param_1,undefined4 param_2,uint param_3,int param_4,uint *param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;

  iVar1 = param_1 + 0x90;
  piVar6 = (int *)(param_1 + 0x88);
  mutex_lock(iVar1);
  if (piVar6 == *(int **)(param_1 + 0x88)) {
    uVar9 = 0;
    puVar7 = (undefined4 *)0x0;
    iVar5 = 0;
    do {
      iVar8 = regmap_precious(param_1,uVar9);
      if ((iVar8 == 0) &&
         ((iVar8 = regmap_readable(param_1,uVar9), iVar8 != 0 ||
          (iVar8 = regmap_cached(param_1,uVar9), iVar8 != 0)))) {
        if (puVar7 == (undefined4 *)0x0) {
          puVar7 = (undefined4 *)kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
          if (puVar7 == (undefined4 *)0x0) {
            regmap_debugfs_free_dump_cache(param_1);
            mutex_unlock(iVar1);
            return 0;
          }
          puVar7[2] = iVar5;
          puVar7[4] = uVar9;
        }
        iVar5 = iVar5 + *(int *)(param_1 + 0x84);
      }
      else if (puVar7 != (undefined4 *)0x0) {
        puVar7[3] = iVar5 + -1;
        puVar7[5] = uVar9 - *(int *)(param_1 + 0xdc);
        puVar4 = *(undefined4 **)(param_1 + 0x8c);
        *(undefined4 **)(param_1 + 0x8c) = puVar7;
        *puVar7 = piVar6;
        puVar7[1] = puVar4;
        *puVar4 = puVar7;
        puVar7 = (undefined4 *)0x0;
      }
      uVar9 = uVar9 + *(int *)(param_1 + 0xdc);
    } while (uVar9 <= *(uint *)(param_1 + 0x9c));
    if (puVar7 != (undefined4 *)0x0) {
      puVar7[3] = iVar5 + -1;
      puVar7[5] = uVar9 - *(int *)(param_1 + 0xdc);
      puVar4 = *(undefined4 **)(param_1 + 0x8c);
      *(undefined4 **)(param_1 + 0x8c) = puVar7;
      *puVar7 = piVar6;
      puVar7[1] = puVar4;
      *puVar4 = puVar7;
    }
  }
  if (piVar6 == *(int **)(param_1 + 0x88)) {
    warn_slowpath_null("drivers/base/regmap/regmap-debugfs.c",0xa0);
  }
  piVar10 = *(int **)(param_1 + 0x88);
  if (piVar6 == *(int **)(param_1 + 0x88)) {
    iVar5 = 0;
  }
  else {
    while( true ) {
      uVar2 = piVar10[2];
      uVar3 = piVar10[3];
      iVar5 = (int)uVar2 >> 0x1f;
      uVar9 = (int)uVar3 >> 0x1f;
      if (((int)((param_4 - iVar5) - (uint)(param_3 < uVar2)) < 0 ==
           (SBORROW4(param_4,iVar5) != SBORROW4(param_4 - iVar5,(uint)(param_3 < uVar2)))) &&
         ((int)((uVar9 - param_4) - (uint)(uVar3 < param_3)) < 0 ==
          (SBORROW4(uVar9,param_4) != SBORROW4(uVar9 - param_4,(uint)(uVar3 < param_3))))) {
        iVar8 = *(int *)(param_1 + 0x84);
        iVar5 = __udivsi3(param_3 - uVar2,iVar8);
        *param_5 = iVar5 * iVar8 + uVar2;
        param_5[1] = 0;
        mutex_unlock(iVar1);
        return *(int *)(param_1 + 0xdc) * iVar5 + piVar10[4];
      }
      *param_5 = uVar3;
      param_5[1] = uVar9;
      if (piVar6 == (int *)*piVar10) break;
      piVar10 = (int *)*piVar10;
    }
    iVar5 = piVar10[5];
  }
  mutex_unlock(iVar1);
  return iVar5;
}
