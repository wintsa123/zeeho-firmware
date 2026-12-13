// 功能：功能未能确认；可见对 fsnotify_destroy_group 的调用。
// 名称：inotify_release
// 地址：0xc04b98fc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 inotify_release(undefined4 param_1,int param_2)

{
  fsnotify_destroy_group(*(undefined4 *)(param_2 + 0x78));
  return 0;
}
