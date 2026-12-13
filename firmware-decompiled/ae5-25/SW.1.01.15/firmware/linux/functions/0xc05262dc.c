// 功能：读取 dev_sector。
// 名称：read_dev_sector
// 地址：0xc05262dc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int read_dev_sector(int param_1,undefined4 param_2,uint param_3,int param_4,uint *param_5)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  iVar2 = *(int *)(*(int *)(param_1 + 8) + 0x20);
  piVar3 = (int *)read_cache_page(iVar2,param_3 >> 3 | param_4 << 0x1d,
                                  *(undefined4 *)(*(int *)(iVar2 + 0x2c) + 4),0,param_4);
  if (piVar3 < (int *)0xfffff001) {
    if (-1 < *piVar3 << 0x1e) {
      *param_5 = (uint)piVar3;
      return ((int)piVar3 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000 + (param_3 & 7) * 0x200;
    }
    if (piVar3[5] << 0x1f < 0) {
      piVar3 = (int *)(piVar3[5] - 1);
    }
    piVar3 = piVar3 + 4;
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      __put_page();
    }
  }
  *param_5 = 0;
  return 0;
}
