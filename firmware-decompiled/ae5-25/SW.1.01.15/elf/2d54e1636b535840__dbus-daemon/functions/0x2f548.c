// 功能：功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。
// 名称：FUN_0002f548
// 地址：0x2f548
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void * FUN_0002f548(char *param_1)

{
  size_t sVar1;
  void *__dest;

  __dest = (void *)0x0;
  if (param_1 != (char *)0x0) {
    sVar1 = strlen(param_1);
    __dest = (void *)FUN_00030594(sVar1 + 1);
    if (__dest != (void *)0x0) {
      memcpy(__dest,param_1,sVar1 + 1);
    }
  }
  return __dest;
}
