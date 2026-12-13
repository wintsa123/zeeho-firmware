// 功能：通过过程链接表转发对 rawmemchr 的调用。
// 名称：rawmemchr
// 地址：0x11244
// 组件：libnss_db-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * rawmemchr(void *__s,int __c)

{
  void *pvVar1;

  pvVar1 = rawmemchr(__s,__c);
  return pvVar1;
}
