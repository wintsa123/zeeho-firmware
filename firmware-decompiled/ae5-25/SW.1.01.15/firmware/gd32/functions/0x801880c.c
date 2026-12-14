// 功能：功能未能确认；检查 0x20000b29 的待办标志，并按缓存索引定位传输记录。
// 名称：FUN_0801880c
// 地址：0x801880c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0801880c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;

  if (DAT_20000b29 == '\x01') {
    uVar2 = (uint)_DAT_20000b80;
    uVar1 = (uint)_DAT_20000bac;
    if (_DAT_20000b54 != 0xffff) {
      FUN_080185b8(*(int *)(_DAT_20000bb0 + 4) + (uint)_DAT_20000b54 * 0x24 + 4,&DAT_20000b2c,
                   param_3,*(int *)(_DAT_20000bb0 + 4),param_4);
    }
    if (uVar2 != 0xffff) {
      FUN_080186bc(*(int *)(_DAT_20000bb0 + 4) + uVar2 * 0x24 + 4,&DAT_20000b58);
    }
    if (uVar1 != 0xffff) {
      FUN_080187fc(*(int *)(_DAT_20000bb0 + 4) + uVar1 * 0x24 + 4,&DAT_20000b84);
    }
  }
  return;
}
