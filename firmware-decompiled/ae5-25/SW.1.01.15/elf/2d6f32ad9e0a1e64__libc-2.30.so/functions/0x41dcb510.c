// 功能：功能未能确认；可见对 memchr、memcpy 的调用。
// 名称：memccpy
// 地址：0x41dcb510
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void * memccpy(void *__dest,void *__src,int __c,size_t __n)

{
  void *pvVar1;

  pvVar1 = memchr(__src,__c,__n);
  if (pvVar1 == (void *)0x0) {
    memcpy(__dest,__src,__n);
    return (void *)0x0;
  }
  pvVar1 = mempcpy(__dest,__src,(int)pvVar1 + (1 - (int)__src));
  return pvVar1;
}
