// 功能：功能未能确认；可见对 _find_next_bit_le、regcache_read 的调用。
// 名称：regcache_lzo_sync
// 地址：0xc058f710
// 组件：Linux
// 反编译器：Ghidra 12.2

int regcache_lzo_sync(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int aiStack_24 [2];

  piVar3 = *(int **)(param_1 + 0x108);
  uVar1 = _find_next_bit_le(*(undefined4 *)(*piVar3 + 0x18),*(undefined4 *)(*piVar3 + 0x1c),param_2)
  ;
  iVar2 = *piVar3;
  if ((int)uVar1 < *(int *)(iVar2 + 0x1c)) {
    do {
      if (uVar1 <= param_3) {
        iVar2 = regcache_read(param_1,uVar1,aiStack_24);
        if (iVar2 != 0) {
          return iVar2;
        }
        iVar2 = regcache_lookup_reg(param_1,uVar1);
        if ((iVar2 < 1) || (*(int *)(*(int *)(param_1 + 0x100) + iVar2 * 8 + 4) != aiStack_24[0])) {
          *(undefined1 *)(param_1 + 0xfd) = 1;
          iVar2 = _regmap_write(param_1,uVar1);
          *(undefined1 *)(param_1 + 0xfd) = 0;
          if (iVar2 != 0) {
            return iVar2;
          }
        }
        iVar2 = *piVar3;
      }
      uVar1 = _find_next_bit_le(*(undefined4 *)(iVar2 + 0x18),*(undefined4 *)(iVar2 + 0x1c),
                                uVar1 + 1);
      iVar2 = *piVar3;
    } while ((int)uVar1 < *(int *)(iVar2 + 0x1c));
  }
  return 0;
}
