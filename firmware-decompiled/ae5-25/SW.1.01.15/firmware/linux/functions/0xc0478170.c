// 功能：功能未能确认；可见对 __next_zones_zonelist、zone_reclaimable_pages 的调用。
// 名称：compaction_zonelist_suitable
// 地址：0xc0478170
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 compaction_zonelist_suitable(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;

  piVar1 = (int *)*param_1;
  if ((param_1[1] != 0) || ((uint)param_1[4] < (uint)piVar1[1])) {
    piVar4 = (int *)__next_zones_zonelist(piVar1,param_1[4],param_1[1]);
    goto LAB_c04781d0;
  }
  do {
    iVar5 = *piVar1;
    piVar4 = piVar1;
    if (iVar5 == 0) {
      return 0;
    }
    while( true ) {
      uVar2 = zone_reclaimable_pages(iVar5);
      iVar3 = __udivsi3(uVar2,param_2);
      iVar5 = __compaction_suitable
                        (iVar5,param_2,param_3,*(undefined4 *)(param_1[2] + 4),
                         *(int *)(iVar5 + 0x2a0) + iVar3);
      piVar1 = piVar4 + 2;
      if (iVar5 != 1) {
        return 1;
      }
      if ((param_1[1] == 0) && ((uint)piVar4[3] <= (uint)param_1[4])) break;
      piVar4 = (int *)__next_zones_zonelist();
LAB_c04781d0:
      iVar5 = *piVar4;
      if (iVar5 == 0) {
        return 0;
      }
    }
  } while( true );
}
