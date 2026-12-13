// 功能：读取并返回 this 偏移 0x24 处的字段。
// 名称：cacheSize
// 地址：0x16d38
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

/* XOSAL::ShareMemory::cacheSize() */

undefined4 __thiscall XOSAL::ShareMemory::cacheSize(ShareMemory *this)

{
  return *(undefined4 *)(this + 0x24);
}
