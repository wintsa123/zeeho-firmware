// 功能：通过过程链接表转发对 chroot 的调用。
// 名称：chroot
// 地址：0x11e94
// 组件：init
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int chroot(char *__path)

{
  int iVar1;

  iVar1 = chroot(__path);
  return iVar1;
}
