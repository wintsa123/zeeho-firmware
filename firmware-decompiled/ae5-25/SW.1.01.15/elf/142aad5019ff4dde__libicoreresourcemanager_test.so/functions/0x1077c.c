// 功能：通过过程链接表转发对 memset 的调用。
// 名称：memset
// 地址：0x1077c
// 组件：libicoreresourcemanager_test.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
  void *pvVar1;

  pvVar1 = memset(__s,__c,__n);
  return pvVar1;
}
