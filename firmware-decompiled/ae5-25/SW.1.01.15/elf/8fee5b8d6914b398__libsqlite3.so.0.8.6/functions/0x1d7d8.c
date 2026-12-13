// 功能：功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。
// 名称：FUN_0001d7d8
// 地址：0x1d7d8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void * FUN_0001d7d8(undefined4 param_1,char *param_2)

{
  size_t sVar1;
  void *__dest;

  __dest = (void *)0x0;
  if (param_2 != (char *)0x0) {
    sVar1 = strlen(param_2);
    __dest = (void *)FUN_0001d63c(param_1);
    if (__dest != (void *)0x0) {
      memcpy(__dest,param_2,(sVar1 & 0x3fffffff) + 1);
    }
  }
  return __dest;
}
