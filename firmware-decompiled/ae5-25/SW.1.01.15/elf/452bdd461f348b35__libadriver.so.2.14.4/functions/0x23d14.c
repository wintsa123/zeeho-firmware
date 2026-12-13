// 功能：SpHandsfree：读取 InTotalSize。
// 名称：getInTotalSize
// 地址：0x23d14
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpHandsfree::getInTotalSize() */

undefined4 __thiscall SpHandsfree::getInTotalSize(SpHandsfree *this)

{
  return *(undefined4 *)(this + 0x10);
}
