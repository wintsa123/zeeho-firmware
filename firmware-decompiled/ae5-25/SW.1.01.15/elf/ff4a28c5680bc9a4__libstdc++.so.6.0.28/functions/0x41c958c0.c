// 功能：通过过程链接表转发对 wmemset 的调用。
// 名称：wmemset
// 地址：0x41c958c0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

wchar_t * wmemset(wchar_t *__s,wchar_t __c,size_t __n)

{
  wchar_t *pwVar1;

  pwVar1 = wmemset(__s,__c,__n);
  return pwVar1;
}
