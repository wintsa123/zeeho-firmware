// 功能：每满五项扩充一次四字节元素数组，清空新增的 20 字节，分配失败返回 7。
// 名称：FUN_0002e67c
// 地址：0x2e67c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Thumb 指令、引用与原始字节复核

int FUN_0002e67c(byte *db)
{
  int count = *(int *)(db + 0x13c);
  if (count % 5) return 0;
  uint bytes = ((uint)count + 5) << 2;
  byte *new_items = FUN_0002b920(db, *(byte **)(db + 0x154), bytes, (int)bytes >> 31);
  if (!new_items) return 7;
  memset(new_items + *(int *)(db + 0x13c) * 4, 0, 20);
  *(byte **)(db + 0x154) = new_items;
  return 0;
}
