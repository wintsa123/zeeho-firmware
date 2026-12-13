// 功能：检查读写下标，按队列状态取出缓存值并更新读指针。
// 名称：FUN_08018a18
// 地址：0x8018a18
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_08018a18(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;

  uVar2 = (uint)_DAT_20000f6a;
  if (_DAT_20000f68 != uVar2) {
    *param_1 = *(undefined4 *)(uVar2 * 4 + 0x20000ee8);
    iVar1 = -(uVar2 + 1);
    _DAT_20000f6a = (ushort)(uVar2 + 1) & 0x1f;
    if (-1 < iVar1) {
      _DAT_20000f6a = -((ushort)iVar1 & 0x1f);
    }
    return 1;
  }
  uVar2 = (uint)_DAT_20000ee6;
  if (_DAT_20000ee4 == uVar2) {
    return 0;
  }
  *param_1 = *(undefined4 *)(uVar2 * 4 + 0x20000e64);
  iVar1 = -(uVar2 + 1);
  _DAT_20000ee6 = (ushort)(uVar2 + 1) & 0x1f;
  if (-1 < iVar1) {
    _DAT_20000ee6 = -((ushort)iVar1 & 0x1f);
  }
  return 1;
}
