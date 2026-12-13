// 功能：功能未能确认；可见对 fbdev_bg_lock、close 的调用。
// 名称：fbdev_bg_release_lock
// 地址：0x15cf8
// 组件：libdirectfb_fbdev.so
// 反编译器：Ghidra 12.2

undefined4 fbdev_bg_release_lock(int *param_1)

{
  printf("%s %d release lock","fbdev_bg_release_lock",0xa1d);
  if (*param_1 < 0) {
    return 0x192fa3a9;
  }
  fbdev_bg_lock(*param_1,2);
  close(*param_1);
  *param_1 = -1;
  return 0;
}
