// 功能：通过过程链接表转发对 inotify_init 的调用。
// 名称：inotify_init
// 地址：0x1311c
// 组件：libspluspps.so.2.0.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int inotify_init(void)

{
  int iVar1;

  iVar1 = inotify_init();
  return iVar1;
}
