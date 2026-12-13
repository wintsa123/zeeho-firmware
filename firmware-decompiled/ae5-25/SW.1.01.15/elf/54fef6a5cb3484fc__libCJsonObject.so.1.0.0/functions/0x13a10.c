// 功能：功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。
// 名称：FUN_00013a10
// 地址：0x13a10
// 组件：libCJsonObject.so.1.0.0
// 反编译器：Ghidra 12.2

void * FUN_00013a10(char *param_1)

{
  size_t sVar1;
  void *__dest;

  sVar1 = strlen(param_1);
  __dest = (void *)(*DAT_0002a0f8)(sVar1 + 1);
  if (__dest != (void *)0x0) {
    memcpy(__dest,param_1,sVar1 + 1);
  }
  return __dest;
}
