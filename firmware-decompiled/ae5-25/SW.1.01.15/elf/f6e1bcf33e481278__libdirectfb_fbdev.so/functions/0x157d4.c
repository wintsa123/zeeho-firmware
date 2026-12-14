// 功能：实现 fbdev_bg_get_lock：执行同步、等待或加解锁操作；调用 printf、open、fbdev_bg_lock、close，使用字符串 "%s %d get lock"，根据条件分支处理，读写参数对象字段。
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
