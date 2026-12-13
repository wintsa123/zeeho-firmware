// 功能：添加 swap_extent。
// 名称：add_swap_extent
// 地址：0xc04889b4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
add_swap_extent(int param_1,int param_2,int param_3,undefined4 param_4,int param_5,int param_6)

{
  code *pcVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;

  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 0x70) = 0;
    *(int *)(param_1 + 0x74) = param_3;
    *(int *)(param_1 + 0x78) = param_5;
    *(int *)(param_1 + 0x7c) = param_6;
    *(int *)(param_1 + 100) = param_1 + 0x68;
    return 1;
  }
  iVar6 = *(int *)(param_1 + 0x6c);
  uVar4 = *(uint *)(iVar6 + 0xc);
  iVar7 = uVar4 + *(int *)(iVar6 + 8);
  if (iVar7 != param_2) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc0488a32);
    (*pcVar1)();
  }
  if (*(int *)(iVar6 + 0x14) + (uint)CARRY4(*(uint *)(iVar6 + 0x10),uVar4) == param_6 &&
      *(uint *)(iVar6 + 0x10) + uVar4 == param_5) {
    *(uint *)(iVar6 + 0xc) = uVar4 + param_3;
    uVar2 = 0;
  }
  else {
    piVar3 = (int *)kmem_cache_alloc(_DAT_c08424ac,0x24000c0);
    if (piVar3 == (int *)0x0) {
      uVar2 = 0xfffffff4;
    }
    else {
      piVar5 = *(int **)(param_1 + 0x6c);
      piVar3[2] = iVar7;
      piVar3[3] = param_3;
      uVar2 = 1;
      piVar3[4] = param_5;
      piVar3[5] = param_6;
      piVar3[1] = (int)piVar5;
      *(int **)(param_1 + 0x6c) = piVar3;
      *piVar3 = param_1 + 0x68;
      *piVar5 = (int)piVar3;
    }
  }
  return uVar2;
}
