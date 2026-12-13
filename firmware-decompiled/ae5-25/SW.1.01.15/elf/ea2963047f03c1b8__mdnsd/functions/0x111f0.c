// 功能：通过过程链接表转发对 getpwnam 的调用。
// 名称：getpwnam
// 地址：0x111f0
// 组件：mdnsd
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

passwd * getpwnam(char *__name)

{
  passwd *ppVar1;

  ppVar1 = getpwnam(__name);
  return ppVar1;
}
