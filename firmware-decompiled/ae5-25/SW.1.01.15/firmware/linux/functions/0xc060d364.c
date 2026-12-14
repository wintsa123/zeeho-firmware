// 功能：ashmem shrinker 扫描：遍历全局未固定区间，用 vfs_fallocate 打洞释放页，更新内存统计并返回回收页数。
// 名称：ashmem_shrink_scan
// 地址：0xc060d364
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int ashmem_shrink_scan(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;

  if ((-1 < *param_2 << 0x18) || (iVar1 = mutex_trylock(&DAT_c082ddc4), iVar1 == 0)) {
    return -1;
  }
  if ((int **)DAT_c082ddd0 == &DAT_c082ddd0) {
    iVar1 = 0;
  }
  else {
    iVar1 = 0;
    piVar6 = DAT_c082ddd0;
    piVar7 = (int *)*DAT_c082ddd0;
    while( true ) {
      uVar3 = (piVar6[6] + 1) * 0x1000;
      uVar8 = piVar6[5] * 0x1000;
      vfs_fallocate(*(undefined4 *)(piVar6[4] + 0x114),3,uVar8,0,uVar3 + piVar6[5] * -0x1000,
                    -(uint)(uVar3 < uVar8));
      iVar2 = *piVar6;
      piVar4 = (int *)piVar6[1];
      piVar6[7] = 1;
      *(int **)(iVar2 + 4) = piVar4;
      *piVar4 = iVar2;
      iVar2 = piVar6[6];
      piVar6[1] = 0x200;
      *piVar6 = 0x100;
      iVar5 = param_2[1];
      iVar9 = piVar6[5];
      param_2[1] = iVar5 + -1;
      _DAT_c084b1fc = (_DAT_c084b1fc + -1 + iVar9) - iVar2;
      iVar1 = iVar1 + ((iVar2 + 1) - iVar9);
      if ((iVar5 + -1 == 0) || ((int **)piVar7 == &DAT_c082ddd0)) break;
      piVar6 = piVar7;
      piVar7 = (int *)*piVar7;
    }
  }
  mutex_unlock(&DAT_c082ddc4);
  return iVar1;
}
