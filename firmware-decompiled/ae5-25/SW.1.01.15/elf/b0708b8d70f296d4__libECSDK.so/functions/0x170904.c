// 功能：功能未能确认；可见分配清零的内存、复制指定字节数的内存的操作。
// 名称：EC_Strdup
// 地址：0x170904
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void * EC_Strdup(void *param_1,size_t param_2)

{
  void *__dest;

  __dest = (void *)0x0;
  if ((param_2 != 0) && (__dest = calloc(param_2 + 1,1), __dest != (void *)0x0)) {
    memcpy(__dest,param_1,param_2);
  }
  return __dest;
}
