// 功能：按字节填充内存 并返回调用结果。
// 名称：lzo_memset
// 地址：0x22d60
// 组件：liblzo2.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * lzo_memset(void *__s,int __c,size_t __n)

{
  void *pvVar1;

  pvVar1 = memset(__s,__c,__n);
  return pvVar1;
}
