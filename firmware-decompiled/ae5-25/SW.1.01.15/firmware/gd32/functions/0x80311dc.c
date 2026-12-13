// 功能：功能未能确认；引用 0x20006e00、0x080550a8；检查 *_DAT_20006e00 != 0。
// 名称：FUN_080311dc
// 地址：0x80311dc
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte FUN_080311dc(uint param_1)

{
  undefined *puVar1;
  byte bVar2;

  if (*_DAT_20006e00 != 0) {
    puVar1 = &DAT_080550a8;
    bVar2 = 0;
    do {
      if ((byte)puVar1[8] == param_1) {
        return bVar2;
      }
      bVar2 = bVar2 + 1;
      puVar1 = puVar1 + 0x10;
    } while (bVar2 < *_DAT_20006e00);
  }
  return 0xff;
}
