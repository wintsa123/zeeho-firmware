// 功能：通过过程链接表转发对 wmemchr 的调用。
// 名称：wmemchr
// 地址：0xe8f0c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

wchar_t * wmemchr(wchar_t *__s,wchar_t __c,size_t __n)

{
  wchar_t *pwVar1;

  pwVar1 = wmemchr(__s,__c,__n);
  return pwVar1;
}
