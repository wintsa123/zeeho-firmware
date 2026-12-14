// 功能：frontswap 页失效：确认该页在位图内后遍历 ops 调 invalidate_page 回调并清除对应位
// 名称：__frontswap_invalidate_page
// 地址：0xc0489d78
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0489d9c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __frontswap_invalidate_page(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint extraout_r2;
  undefined1 *puVar3;
  undefined1 *extraout_r3;
  int *piVar4;
  int iVar5;
  int iVar6;
  bool bVar7;

  iVar6 = *(int *)(&DAT_c084318c + param_1 * 4);
  iVar1 = *(int *)(iVar6 + 0x8c);
  if ((iVar1 != 0) &&
     (uVar2 = *(uint *)(iVar1 + ((int)(param_2 + 0x1f & (int)param_2 >> 0x20) >> 5) * 4),
     (int)((uVar2 >> (param_2 & 0x1f)) << 0x1f) < 0)) {
    puVar3 = &DAT_c0800978;
    iVar5 = DAT_c080097c;
    if (DAT_c080097c != 0) {
      do {
        (**(code **)(iVar5 + 0xc))(param_1,param_2);
        iVar5 = *(int *)(iVar5 + 0x14);
      } while (iVar5 != 0);
      iVar1 = *(int *)(iVar6 + 0x8c);
      uVar2 = extraout_r2;
      puVar3 = extraout_r3;
    }
    _clear_bit(param_2,iVar1,uVar2,puVar3,param_4);
    piVar4 = (int *)(iVar6 + 0x90);
    HintPreloadData(piVar4);
    do {
      ExclusiveAccess(piVar4);
      bVar7 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar7);
    *piVar4 = *piVar4 + -1;
    bVar7 = 0xfffffffe < _DAT_c0843238;
    _DAT_c0843238 = _DAT_c0843238 + 1;
    _DAT_c084323c = _DAT_c084323c + (uint)bVar7;
  }
  return;
}
