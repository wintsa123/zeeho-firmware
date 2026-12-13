// 功能：通过过程链接表转发对 inotify_rm_watch 的调用。
// 名称：inotify_rm_watch
// 地址：0x13644
// 组件：libdevice_detector_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int inotify_rm_watch(int __fd,int __wd)

{
  int iVar1;

  iVar1 = inotify_rm_watch(__fd,__wd);
  return iVar1;
}
