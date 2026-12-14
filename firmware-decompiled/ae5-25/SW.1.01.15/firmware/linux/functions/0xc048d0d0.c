// 功能：cleancache 读页：检查后端与 sb 池号，按 inode/i_ino/页偏移构造 key 后调用 ops->get_page 取回缓存页
// 名称：__cleancache_get_page
// 地址：0xc048d0d0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __cleancache_get_page(int param_1)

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

  uStack_2c = 0;
  uStack_30 = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  if (DAT_c0800984 == 0) {
    iVar2 = -1;
  }
  else {
    iVar2 = *(int *)(*(int *)(**(int **)(param_1 + 4) + 0x1c) + 0x280);
    if ((iVar2 < 0) || (iVar1 = cleancache_get_key(**(int **)(param_1 + 4),&uStack_30), iVar1 < 0))
    {
      return -1;
    }
    iVar2 = (**(code **)(DAT_c0800984 + 8))
                      (iVar2,uStack_30,uStack_2c,uStack_28,uStack_24,uStack_20,uStack_1c,
                       *(undefined4 *)(param_1 + 8),param_1);
    if (iVar2 == 0) {
      bVar3 = 0xfffffffe < _DAT_c0843250;
      _DAT_c0843250 = _DAT_c0843250 + 1;
      _DAT_c0843254 = _DAT_c0843254 + (uint)bVar3;
      return 0;
    }
  }
  _DAT_c084324c = _DAT_c084324c + (uint)(0xfffffffe < _DAT_c0843248);
  _DAT_c0843248 = _DAT_c0843248 + 1;
  return iVar2;
}
