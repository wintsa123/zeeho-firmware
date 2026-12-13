// 功能：释放堆内存（free）。
// 名称：FT_Done_Memory
// 地址：0x18270
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FT_Done_Memory(void *__ptr)

{
  free(__ptr);
  return;
}
