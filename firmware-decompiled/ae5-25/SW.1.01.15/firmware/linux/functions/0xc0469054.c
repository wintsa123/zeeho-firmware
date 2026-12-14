// 功能：把指定索引范围的页在 radix 树中标为 PAGECACHE_TAG_TOWRITE，供 write_cache_pages 写回使用。
// 名称：tag_pages_for_writeback
// 地址：0xc0469054
// 组件：Linux
// 反编译器：Ghidra 12.2

void tag_pages_for_writeback(int param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  int aiStack_24 [2];

  aiStack_24[0] = param_2;
  do {
    while( true ) {
      disableIRQinterrupts();
      uVar1 = radix_tree_range_tag_if_tagged(param_1 + 4,aiStack_24,param_3,0x1000,0,2);
      enableIRQinterrupts();
      if (uVar1 < 0x1001) break;
      if (DAT_c083475a == '\0') {
        DAT_c083475a = '\x01';
        warn_slowpath_null("mm/page-writeback.c",0x844);
      }
      _cond_resched();
      if (aiStack_24[0] == 0) {
        return;
      }
    }
    _cond_resched();
    if (uVar1 != 0x1000) {
      return;
    }
  } while (aiStack_24[0] != 0);
  return;
}
