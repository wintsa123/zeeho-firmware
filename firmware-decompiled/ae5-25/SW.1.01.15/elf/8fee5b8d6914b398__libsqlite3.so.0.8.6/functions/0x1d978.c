// 功能：从当前内存块取一个 16 字节节点，耗尽时申请 1016 字节并把新块接到链首，失败返回空指针。
// 名称：FUN_0001d978
// 地址：0x1d978
// 组件：libsqlite3.so.0.8.6
// 反编译器：Thumb 指令、引用与原始字节复核

byte *FUN_0001d978(byte *pool, uint r1)
{
  ushort left = *(ushort *)(pool + 0x18);
  byte *node;
  if (left) {
    node = *(byte **)(pool + 0x10);
    --left;
  } else {
    byte *page = FUN_0001d5c0(*(uint *)(pool + 4), r1, 0x3f8, 0);
    if (!page) return NULL;
    *(byte **)page = *(byte **)pool;
    *(byte **)pool = page;
    node = page + 8;
    left = 62;
  }
  *(ushort *)(pool + 0x18) = left;
  *(byte **)(pool + 0x10) = node + 16;
  return node;
}
