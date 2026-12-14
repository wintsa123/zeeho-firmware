// 功能：写开始 write_begin 实现：调用 grab_cache_page_write_begin 取得或分配 page cache 页并存入 *param_7，失败返回 -ENOMEM；若页已是 uptodate 直接返回；非整页写入时把未覆盖的前后区间用 __memzero 清零并 flush_dcache_page，返回 0。
// 名称：simple_write_begin
// 地址：0xc04aa0b4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint simple_write_begin(undefined4 param_1,undefined4 param_2,uint param_3,int param_4,int param_5,
                       undefined4 param_6,int *param_7)

{
  uint *puVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  undefined1 auStack_98 [128];

  puVar1 = (uint *)grab_cache_page_write_begin(param_2,param_3 >> 0xc | param_4 << 0x14,param_6);
  if (puVar1 == (uint *)0x0) {
    uVar5 = 0xfffffff4;
  }
  else {
    *param_7 = (int)puVar1;
    if ((int)(puVar1[5] << 0x1f) < 0) {
      puVar3 = (uint *)(puVar1[5] - 1);
    }
    else {
      puVar3 = puVar1;
    }
    uVar5 = (*puVar3 & 0xf) >> 3;
    if ((int)(*puVar3 << 0x1c) < 0) {
      return 0;
    }
    if (param_5 != 0x1000) {
      uVar4 = param_5 + (param_3 & 0xfff);
      iVar2 = *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 0xc);
      *(int *)(iVar2 + 0x468) = *(int *)(iVar2 + 0x468) + 1;
      iVar2 = ((int)puVar1 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000;
      if ((param_3 & 0xfff) != 0) {
        __memzero(iVar2);
      }
      if (uVar4 < 0x1000) {
        __memzero(iVar2 + uVar4,0x1000 - uVar4);
      }
      iVar2 = *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 0xc);
      *(int *)(iVar2 + 0x468) = *(int *)(iVar2 + 0x468) + -1;
      if (*(int *)(*(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 0xc) + 0x468) < 0) {
        warn_slowpath_null("include/linux/uaccess.h",0x12);
      }
      flush_dcache_page(puVar1);
    }
  }
  return uVar5;
}
