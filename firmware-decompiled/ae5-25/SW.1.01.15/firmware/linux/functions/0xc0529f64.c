// 功能：递归汇总 blkcg 子树的统计值：遍历 css 后代，查找对应 blkg 并累加指定 stat 字段（可带 policy pd 偏移），返回 64 位总和。
// 名称：blkg_stat_recursive_sum
// 地址：0xc0529f64
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0529faa) */

undefined8 blkg_stat_recursive_sum(int *param_1,int *param_2,int param_3)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint *puVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  bool bVar10;

  iVar3 = css_next_descendant_pre(0,param_1[5]);
  if (iVar3 == 0) {
    return 0;
  }
  uVar6 = 0;
  iVar8 = 0;
  do {
    iVar9 = *param_1;
    if (iVar3 == -0x3f7b7fe8) {
      piVar5 = *(int **)(iVar9 + 0x2e4);
      if (piVar5 != (int *)0x0) goto LAB_c0529fd0;
LAB_c0529f92:
      iVar3 = css_next_descendant_pre(iVar3,param_1[5]);
    }
    else {
      piVar5 = *(int **)(iVar3 + 0x70);
      if (((piVar5 == (int *)0x0) || (iVar9 != *piVar5)) &&
         ((piVar5 = (int *)radix_tree_lookup(iVar3 + 0x68,*(undefined4 *)(iVar9 + 0x208)),
          piVar5 == (int *)0x0 || (iVar9 != *piVar5)))) goto LAB_c0529f92;
LAB_c0529fd0:
      if ((char)piVar5[0x15] == '\0') goto LAB_c0529f92;
      piVar2 = param_1;
      if (param_2 != (int *)0x0) {
        piVar2 = (int *)piVar5[*param_2 + 0x36];
      }
      puVar4 = (uint *)((int)piVar2 + param_3);
      ExclusiveAccess(puVar4 + 2);
      uVar1 = puVar4[2];
      bVar10 = CARRY4(uVar1,uVar6);
      uVar7 = uVar1 + uVar6;
      uVar6 = uVar7 + *puVar4;
      iVar8 = puVar4[1] + puVar4[3] + iVar8 + (uint)bVar10 + (uint)CARRY4(uVar7,*puVar4);
      iVar3 = css_next_descendant_pre(iVar3,param_1[5],puVar4[1],puVar4[3],uVar1);
    }
    if (iVar3 == 0) {
      return CONCAT44(iVar8,uVar6);
    }
  } while( true );
}
