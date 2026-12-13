// 功能：通过过程链接表转发对 free 的调用。
// 名称：free
// 地址：0x14ffc
// 组件：libnetlink_detector.so.2.0.9
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}
