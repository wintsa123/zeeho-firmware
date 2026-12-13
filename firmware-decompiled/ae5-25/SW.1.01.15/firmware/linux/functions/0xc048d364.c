// 功能：功能未能确认；可见对 disableIRQinterrupts、get_pfnblock_flags_mask 的调用。
// 名称：unset_migratetype_isolate
// 地址：0xc048d364
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void unset_migratetype_isolate(int *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint unaff_r10;
  int iVar5;

  iVar5 = *param_1;
  disableIRQinterrupts();
  iVar2 = get_pfnblock_flags_mask(param_1,(int)param_1 - _DAT_c08424f8 >> 5,2,7);
  if (iVar2 == 5) {
    iVar5 = iVar5 >> 0x1f;
    if (((param_1[3] == -0x80) && (unaff_r10 = param_1[7], 9 < unaff_r10)) &&
       (uVar3 = (int)param_1 - _DAT_c08424f8 >> 5 & 0x7ff,
       iVar2 = get_pfnblock_flags_mask
                         (param_1 + ((1 << (unaff_r10 & 0xff) ^ uVar3) - uVar3) * 8,
                          (int)(param_1 + ((1 << (unaff_r10 & 0xff) ^ uVar3) - uVar3) * 8) -
                          _DAT_c08424f8 >> 5,2,7), iVar2 != 5)) {
      bVar1 = true;
      __isolate_free_page(param_1,unaff_r10);
    }
    else {
      iVar2 = move_freepages_block(&DAT_c0833eb8 + iVar5 * -0xb8,param_1,param_2);
      piVar4 = (int *)(&DAT_c0834158 + iVar5 * -0x2e0);
      HintPreloadData(piVar4);
      do {
        ExclusiveAccess(piVar4);
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = *piVar4 + iVar2;
      HintPreloadData(0xc0842418);
      do {
        ExclusiveAccess(0xc0842418);
        bVar1 = (bool)hasExclusiveAccess(0xc0842418);
      } while (!bVar1);
      if (param_2 == 4) {
        piVar4 = &DAT_c0834194 + iVar5 * -0xb8;
        HintPreloadData(piVar4);
        do {
          ExclusiveAccess(piVar4);
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        _DAT_c0842418 = _DAT_c0842418 + iVar2;
        *piVar4 = *piVar4 + iVar2;
        HintPreloadData(0xc0842454);
        do {
          ExclusiveAccess(0xc0842454);
          bVar1 = (bool)hasExclusiveAccess(0xc0842454);
        } while (!bVar1);
        bVar1 = false;
        _DAT_c0842454 = _DAT_c0842454 + iVar2;
      }
      else {
        bVar1 = false;
        _DAT_c0842418 = _DAT_c0842418 + iVar2;
      }
    }
    set_pageblock_migratetype(param_1,param_2);
    *(int *)(&DAT_c0833ef0 + iVar5 * -0x2e0) = *(int *)(&DAT_c0833ef0 + iVar5 * -0x2e0) + -1;
    if (bVar1) {
      post_alloc_hook(param_1,unaff_r10,8);
      __free_pages(param_1,unaff_r10);
      return;
    }
  }
  return;
}
