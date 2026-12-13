// 功能：功能未能确认；可见创建线程、刷新流缓冲区的操作。
// 名称：usbmuxd_subscribe
// 地址：0x12814
// 组件：libusbmuxd.so
// 反编译器：Ghidra 12.2

int usbmuxd_subscribe(int param_1,void *param_2)

{
  int iVar1;

  if (param_1 == 0) {
    iVar1 = -0x16;
  }
  else {
    DAT_0002615c = param_1;
    iVar1 = pthread_create(&devmon,(pthread_attr_t *)0x0,FUN_00012224 + 1,param_2);
    if (iVar1 != 0) {
      if (0 < DAT_00026140) {
        fprintf(stderr,"%s: ERROR: Could not start device watcher thread!\n","usbmuxd_subscribe");
      }
      fflush(stderr);
    }
  }
  return iVar1;
}
