// 功能：分配并初始化 blkg：kmem_cache_alloc 分配结构、初始化 pd 数组与请求列表（blk_init_rl），失败时 blkg_free 回滚。
// 名称：blkg_alloc
// 地址：0xc052aa34
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * blkg_alloc(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  uint *puVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;

  piVar2 = (int *)kmem_cache_alloc(_DAT_c08424b4,param_3 | 0x8000,param_3,0xc0842494,param_4);
  if (piVar2 != (int *)0x0) {
    piVar6 = piVar2 + 0x16;
    do {
      piVar9 = piVar6 + 8;
      *piVar6 = 0;
      piVar6[1] = 0;
      piVar4 = piVar6 + 2;
      HintPreloadData(piVar9);
      do {
        ExclusiveAccess(piVar9);
        bVar1 = (bool)hasExclusiveAccess(piVar9);
      } while (!bVar1);
      *piVar9 = 0;
      piVar6[9] = 0;
      piVar6 = piVar4;
    } while (piVar4 != piVar2 + 0x1e);
    piVar6 = piVar2 + 0x26;
    do {
      piVar4 = piVar6 + 8;
      *piVar6 = 0;
      piVar6[1] = 0;
      piVar9 = piVar6 + 2;
      HintPreloadData(piVar4);
      do {
        ExclusiveAccess(piVar4);
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = 0;
      piVar6[9] = 0;
      piVar6 = piVar9;
    } while (piVar2 + 0x2e != piVar9);
    *piVar2 = param_2;
    piVar2[1] = (int)(piVar2 + 1);
    piVar2[5] = param_1;
    piVar2[2] = (int)(piVar2 + 1);
    piVar2[0x14] = 1;
    if (param_1 != -0x3f7b7fe8) {
      iVar3 = blk_init_rl(piVar2 + 8,param_2,param_3);
      if (iVar3 != 0) {
LAB_c052ab36:
        blkg_free_part_0(piVar2);
        return (int *)0x0;
      }
      piVar2[9] = (int)piVar2;
    }
    iVar3 = 0;
    piVar6 = (int *)&DAT_c08480a0;
    while( true ) {
      puVar5 = (uint *)*piVar6;
      if (puVar5 != (uint *)0x0) {
        uVar7 = *puVar5;
        uVar8 = uVar7 & ~((int)uVar7 >> 0x20);
        if ((int)uVar7 < 0) {
          uVar8 = uVar7 + 0x1f;
        }
        if ((int)((*(uint *)(param_2 + 0x2e0 + ((int)uVar8 >> 5) * 4) >> (uVar7 & 0x1f)) << 0x1f) <
            0) {
          piVar4 = (int *)(*(code *)puVar5[7])(param_3,*(undefined4 *)(param_2 + 0x34c));
          if (piVar4 == (int *)0x0) goto LAB_c052ab36;
          piVar2[iVar3 + 0x36] = (int)piVar4;
          *piVar4 = (int)piVar2;
          piVar4[1] = iVar3;
        }
      }
      if (iVar3 != 0) break;
      iVar3 = 1;
      piVar6 = piVar6 + 1;
    }
  }
  return piVar2;
}
