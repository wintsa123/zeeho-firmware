// 功能：释放堆内存（free）。
// 名称：mtdev_delete
// 地址：0x11b40
// 组件：libmtdev.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void mtdev_delete(void *__ptr)

{
  free(__ptr);
  return;
}
