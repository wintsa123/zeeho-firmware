// 功能：设置 pageblock_migratetype。
// 名称：set_pageblock_migratetype
// 地址：0xc0466194
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void set_pageblock_migratetype(int param_1,int param_2)

{
  if (DAT_c08008ec != 0 && param_2 < 3) {
    param_2 = 0;
  }
  set_pfnblock_flags_mask(param_1,param_2,param_1 - _DAT_c08424f8 >> 5,2,7);
  return;
}
