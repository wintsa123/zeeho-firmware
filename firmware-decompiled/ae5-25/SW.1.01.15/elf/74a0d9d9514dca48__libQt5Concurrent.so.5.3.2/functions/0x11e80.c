// 功能：读取并返回 this 偏移 0x58 处的字段。
// 名称：blockSize
// 地址：0x11e80
// 组件：libQt5Concurrent.so.5.3.2
// 反编译器：Ghidra 12.2

/* QtConcurrent::BlockSizeManager::blockSize() */

undefined4 __thiscall QtConcurrent::BlockSizeManager::blockSize(BlockSizeManager *this)

{
  return *(undefined4 *)(this + 0x58);
}
