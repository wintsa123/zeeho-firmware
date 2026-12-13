// 功能：功能未能确认；可见对 HintPreloadData、hasExclusiveAccess 的调用。
// 名称：ip6_neigh_lookup
// 地址：0xc06a4144
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int ip6_neigh_lookup(int param_1,int param_2,uint *param_3)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  undefined1 auStack_28 [4];

  bVar3 = *(int *)(param_1 + 0x5c) == 0;
  bVar4 = *(int *)(param_1 + 0x60) == 0;
  bVar2 = *(int *)(param_1 + 100) == 0;
  bVar1 = *(int *)(param_1 + 0x68) != 0;
  if (((!bVar3 || !bVar4) || !bVar2) || bVar1) {
    param_3 = (uint *)(param_1 + 0x5c);
  }
  if ((((bVar3 && bVar4) && bVar2) && !bVar1) && (param_2 != 0)) {
    param_3 = (uint *)(*(int *)(param_2 + 0xa4) + (uint)*(ushort *)(param_2 + 0x98) + 0x18);
  }
  uVar6 = *(uint *)(param_1 + 0xc);
  *(int *)(((uint)auStack_28 & 0xffffe000) + 4) =
       *(int *)(((uint)auStack_28 & 0xffffe000) + 4) + 0x200;
  for (piVar8 = *(int **)(iRam00000000 +
                         (_DAT_00000008 * (uVar6 ^ *param_3) +
                          _DAT_00000010 * param_3[2] +
                          _DAT_0000000c * param_3[1] + iRam00000014 * param_3[3] >>
                         (0x20U - _SUB_00000004 & 0xff)) * 4); piVar8 != (int *)0x0;
      piVar8 = (int *)*piVar8) {
    if ((uVar6 == piVar8[0x2a]) &&
       (((*param_3 == piVar8[0x2b] && param_3[1] == piVar8[0x2c]) && piVar8[0x2d] == param_3[2]) &&
        param_3[3] == piVar8[0x2e])) {
      piVar7 = piVar8 + 5;
      HintPreloadData(piVar7);
      goto LAB_c06a4208;
    }
  }
  goto LAB_c06a4234;
  while( true ) {
    bVar1 = (bool)hasExclusiveAccess(piVar7);
    if (bVar1) break;
LAB_c06a4208:
    ExclusiveAccess(piVar7);
    iVar5 = *piVar7;
    if (iVar5 == 0) goto LAB_c06a4220;
  }
  *piVar7 = iVar5 + 1;
LAB_c06a4220:
  if (iVar5 != 0) {
    __local_bh_enable_ip(0xc06a4234,0x200);
    return (int)piVar8;
  }
LAB_c06a4234:
  __local_bh_enable_ip(0xc06a4234,0x200);
  iVar5 = __neigh_create(&DAT_c0832b40,param_3,*(undefined4 *)(param_1 + 0xc),1);
  return iVar5;
}
