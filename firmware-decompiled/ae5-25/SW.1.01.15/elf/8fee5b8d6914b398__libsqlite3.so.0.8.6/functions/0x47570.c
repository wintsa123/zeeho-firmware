// 功能：尝试在当前页内推进游标。走到页末时回退索引并转到跨页处理，非叶页转入子页。
// 名称：FUN_00047570
// 地址：0x47570
// 组件：libsqlite3.so.0.8.6
// 反编译器：Thumb 指令、引用与原始字节复核

int FUN_00047570(byte *cursor, uint *end)
{
  *(ushort *)(cursor + 0x22) = 0;
  cursor[0x40] &= ~6;
  *end = 0;
  if (cursor[0x42] == 1) {
    int depth = (signed char)cursor[0x44];
    byte *page = *(byte **)(cursor + 0x78 + depth * 4);
    ushort *slot = (ushort *)(cursor + 0x50 + depth * 2);
    ushort before = *slot;
    *slot = before + 1;
    if (*slot < *(ushort *)(page + 0x12))
      return page[4] ? 0 : FUN_00042cd8(cursor);
    *slot = before;
  }
  return FUN_00047474(cursor, end);
}
