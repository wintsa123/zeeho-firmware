// 功能：功能未能确认；可见对 pthread_getspecific、pthread_key_delete 的调用。
// 名称：entry
// 地址：0x123a4
// 组件：libmxml.so.1.6
// 反编译器：Ghidra 12.2

void processEntry entry(void)

{
  void *__ptr;

  if (DAT_00027108 != 0xffffffff) {
    __ptr = pthread_getspecific(DAT_00027108);
    if (__ptr != (void *)0x0) {
      free(__ptr);
    }
    pthread_key_delete(DAT_00027108);
    DAT_00027108 = 0xffffffff;
  }
  return;
}
