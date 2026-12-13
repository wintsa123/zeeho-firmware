// 功能：通过过程链接表转发对 inotify_add_watch 的调用。
// 名称：inotify_add_watch
// 地址：0x1369c
// 组件：libdevice_detector_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int inotify_add_watch(int __fd,char *__name,uint32_t __mask)

{
  int iVar1;

  iVar1 = inotify_add_watch(__fd,__name,__mask);
  return iVar1;
}
