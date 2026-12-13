// 功能：通过过程链接表转发对 list_iterator_destroy 的调用。
// 名称：list_iterator_destroy
// 地址：0xe8754
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void list_iterator_destroy(void *__ptr)

{
  list_iterator_destroy(__ptr);
  return;
}
