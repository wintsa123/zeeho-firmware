// 功能：功能未能确认；可见对 component_match_realloc_constprop_0、kmem_cache_alloc 的调用。
// 名称：component_master_add_with_match
// 地址：0xc0582af8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint component_master_add_with_match(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;

  uVar3 = component_match_realloc_constprop_0
                    (param_3,*(undefined4 *)(param_3 + 4),param_3,param_4,param_4);
  if (uVar3 == 0) {
    piVar4 = (int *)kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
    if (piVar4 != (int *)0x0) {
      piVar4[3] = param_2;
      piVar4[4] = param_1;
      piVar4[5] = param_3;
      mutex_lock(&DAT_c08214a0);
      iVar2 = (int)DAT_c08214ac;
      puVar1 = (undefined4 *)((int)DAT_c08214ac + 4);
      DAT_c08214ac = piVar4;
      *puVar1 = piVar4;
      *piVar4 = iVar2;
      piVar4[1] = (int)&DAT_c08214ac;
      uVar3 = try_to_bring_up_master(piVar4,0);
      if ((int)uVar3 < 0) {
        free_master(piVar4);
      }
      mutex_unlock(&DAT_c08214a0);
      return uVar3 & (int)uVar3 >> 0x1f;
    }
    uVar3 = 0xfffffff4;
  }
  return uVar3;
}
