// 功能：功能未能确认；可见对 open、fbdev_bg_lock 的调用。
// 名称：fbdev_bg_get_lock
// 地址：0x157d4
// 组件：libdirectfb_fbdev.so
// 反编译器：Ghidra 12.2

undefined4 fbdev_bg_get_lock(int *param_1)

{
  int iVar1;

  printf("%s %d get lock","fbdev_bg_get_lock",0xa0c);
  iVar1 = open("/tmp/sp_bg_sync_lock",0x42,0x1a4);
  *param_1 = iVar1;
  if (iVar1 < 0) {
    return 0x192fa3a9;
  }
  iVar1 = fbdev_bg_lock(iVar1,1);
  if (iVar1 < 0) {
    close(*param_1);
    return 0x192fa3a9;
  }
  return 0;
}
