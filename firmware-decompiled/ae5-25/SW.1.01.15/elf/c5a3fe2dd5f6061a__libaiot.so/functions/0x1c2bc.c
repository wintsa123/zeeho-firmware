// 功能：功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。
// 名称：FUN_0001c2bc
// 地址：0x1c2bc
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void * FUN_0001c2bc(undefined4 *param_1,char *param_2)

{
  size_t sVar1;
  void *__s;

  if (param_2 == (char *)0x0) {
    __s = (void *)0x0;
  }
  else {
    sVar1 = strlen(param_2);
    __s = (void *)(*(code *)*param_1)(sVar1 + 1,"DOWNLOAD");
    if (__s != (void *)0x0) {
      memset(__s,0,sVar1 + 1);
      sVar1 = strlen(param_2);
      memcpy(__s,param_2,sVar1);
    }
  }
  return __s;
}
