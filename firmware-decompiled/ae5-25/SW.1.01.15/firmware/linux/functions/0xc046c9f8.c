// 功能：i_size 扩展后处理尾部页：若页被映射且需写回则 page_mkclean、标脏并解锁。
// 名称：pagecache_isize_extended
// 地址：0xc046c9f8
// 组件：Linux
// 反编译器：Ghidra 12.2

void pagecache_isize_extended
               (int param_1,undefined4 param_2,uint param_3,int param_4,uint param_5,int param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;

  iVar2 = *(int *)(param_1 + 0x34);
  uVar6 = *(uint *)(param_1 + 0x54);
  bVar7 = *(uint *)(param_1 + 0x30) < param_5;
  if ((int)((iVar2 - param_6) - (uint)bVar7) < 0 !=
      (SBORROW4(iVar2,param_6) != SBORROW4(iVar2 - param_6,(uint)bVar7))) {
    warn_slowpath_null("mm/truncate.c",0x2fd);
  }
  if (uVar6 != 0xc &&
      (int)((param_4 - param_6) - (uint)(param_3 < param_5)) < 0 !=
      (SBORROW4(param_4,param_6) != SBORROW4(param_4 - param_6,(uint)(param_3 < param_5)))) {
    uVar6 = (1 << (uVar6 & 0xff)) - 1;
    uVar3 = uVar6 | param_3 - 1;
    uVar5 = uVar3 + 1;
    iVar2 = ((int)uVar6 >> 0x1f | param_4 + -1 + (uint)(param_3 != 0)) + (uint)(0xfffffffe < uVar3);
    if ((((int)((iVar2 - param_6) - (uint)(uVar5 < param_5)) < 0 !=
          (SBORROW4(iVar2,param_6) != SBORROW4(iVar2 - param_6,(uint)(uVar5 < param_5)))) &&
        ((uVar5 & 0xfff) != 0)) &&
       (iVar2 = pagecache_get_page(*(undefined4 *)(param_1 + 0x20),param_3 >> 0xc | param_4 << 0x14,
                                   2), iVar2 != 0)) {
      iVar1 = page_mkclean();
      if (iVar1 != 0) {
        set_page_dirty(iVar2);
      }
      unlock_page(iVar2);
      if (*(int *)(iVar2 + 0x14) << 0x1f < 0) {
        iVar2 = *(int *)(iVar2 + 0x14) + -1;
      }
      piVar4 = (int *)(iVar2 + 0x10);
      HintPreloadData(piVar4);
      do {
        ExclusiveAccess(piVar4);
        iVar1 = *piVar4;
        bVar7 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar7);
      *piVar4 = iVar1 + -1;
      if (iVar1 + -1 == 0) {
        __put_page(iVar2,0,0,param_4);
        return;
      }
    }
  }
  return;
}
