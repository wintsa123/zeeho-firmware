// 功能：功能未能确认；可见对 __android_log_print、NetlinkDetectorStop 的调用。
// 名称：NetlinkDetectorRelease
// 地址：0x162e4
// 组件：libnetlink_detector.so.2.0.9
// 反编译器：Ghidra 12.2

void NetlinkDetectorRelease(void *param_1)

{
  void *__ptr;

  __android_log_print(3,"NetlinkDetector","%s enter","NetlinkDetectorRelease");
  if (*(char *)((int)param_1 + 0xc) != '\0') {
    __android_log_print(5,"NetlinkDetector","NetlinkDetector not stop, would occur errors.");
    NetlinkDetectorStop(param_1);
  }
  while (__ptr = *(void **)((int)param_1 + 0x14), __ptr != (void *)0x0) {
    *(undefined4 *)((int)param_1 + 0x14) = *(undefined4 *)((int)__ptr + 0x18);
    free(__ptr);
  }
  free(param_1);
  __android_log_print(3,"NetlinkDetector","%s exit","NetlinkDetectorRelease");
  return;
}
