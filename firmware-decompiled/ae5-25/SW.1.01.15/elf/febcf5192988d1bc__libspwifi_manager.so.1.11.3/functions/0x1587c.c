// 功能：通过过程链接表转发对 memcmp 的调用。
// 名称：memcmp
// 地址：0x1587c
// 组件：libspwifi_manager.so.1.11.3
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int memcmp(void *__s1,void *__s2,size_t __n)

{
  int iVar1;

  iVar1 = memcmp(__s1,__s2,__n);
  return iVar1;
}
