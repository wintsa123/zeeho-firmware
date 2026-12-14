// 功能：cleancache 页失效：检查后端与池号后计算文件键与页偏移，调用 ops->invalidate_page 丢弃该页缓存副本
// 名称：__cleancache_invalidate_page
// 地址：0xc048d1e0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cleancache_invalidate_page(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  iVar2 = *(int *)(*(int *)(*param_1 + 0x1c) + 0x280);
  uStack_20 = 0;
  uStack_1c = 0;
  if ((DAT_c0800984 != 0) && (-1 < iVar2)) {
    iVar1 = cleancache_get_key(*param_1,&uStack_30);
    if (-1 < iVar1) {
      (**(code **)(DAT_c0800984 + 0x10))
                (iVar2,uStack_30,uStack_2c,uStack_28,uStack_24,uStack_20,uStack_1c,
                 *(undefined4 *)(param_2 + 8));
      bVar3 = 0xfffffffe < _DAT_c0843260;
      _DAT_c0843260 = _DAT_c0843260 + 1;
      _DAT_c0843264 = _DAT_c0843264 + (uint)bVar3;
      return;
    }
  }
  return;
}
