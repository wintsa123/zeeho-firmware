// 功能：查找或创建 blkg：在 blkcg 的 radix tree 中查找队列对应 blkg，未命中时调用 blkg_create 创建。
// 名称：blkg_lookup_create
// 地址：0xc052b10c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc052b14c) */
/* WARNING: Removing unreachable block (ram,0xc052b15c) */

int * blkg_lookup_create(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  if (*(int *)(param_2 + 0x204) << 0x19 < 0) {
    if ((*(uint *)(param_2 + 0x204) & 0x20) == 0) {
      piVar1 = (int *)0xfffffff0;
    }
    else {
      piVar1 = (int *)0xffffffed;
    }
    return piVar1;
  }
  if (param_1 == -0x3f7b7fe8) {
    piVar1 = *(int **)(param_2 + 0x2e4);
    if (piVar1 == (int *)0x0) goto LAB_c052b146;
  }
  else {
    piVar1 = *(int **)(param_1 + 0x70);
    if ((piVar1 == (int *)0x0) || (param_2 != *piVar1)) {
      piVar1 = (int *)radix_tree_lookup(param_1 + 0x68,*(undefined4 *)(param_2 + 0x208));
      if ((piVar1 != (int *)0x0) && (param_2 == *piVar1)) {
        *(int **)(param_1 + 0x70) = piVar1;
        return piVar1;
      }
LAB_c052b146:
      if (*(int *)(param_1 + 0x24) == 0) {
        piVar1 = (int *)blkg_create(param_1,param_2,0);
        return piVar1;
      }
      iVar2 = *(int *)(param_1 + 0x24);
      iVar3 = param_1;
      do {
        if (iVar2 == -0x3f7b7fe8) {
          if (*(int *)(param_2 + 0x2e4) != 0) goto LAB_c052b186;
        }
        else if (((*(int **)(iVar2 + 0x70) != (int *)0x0) && (param_2 == **(int **)(iVar2 + 0x70)))
                || ((piVar1 = (int *)radix_tree_lookup(iVar2 + 0x68,*(undefined4 *)(param_2 + 0x208)
                                                      ), piVar1 != (int *)0x0 &&
                    (param_2 == *piVar1)))) goto LAB_c052b186;
        iVar3 = iVar2;
        if (*(int *)(iVar2 + 0x24) == 0) goto LAB_c052b186;
        iVar2 = *(int *)(iVar2 + 0x24);
      } while( true );
    }
  }
  return piVar1;
LAB_c052b186:
  piVar1 = (int *)blkg_create(iVar3,param_2,0);
  if (iVar3 == param_1) {
    return piVar1;
  }
  if ((int *)0xfffff000 < piVar1) {
    return piVar1;
  }
  goto LAB_c052b146;
}
