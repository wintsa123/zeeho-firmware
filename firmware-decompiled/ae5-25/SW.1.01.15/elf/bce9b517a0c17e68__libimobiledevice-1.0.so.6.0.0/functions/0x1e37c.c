// 功能：功能未能确认；可见对 free 的调用。
// 名称：mobilesync_anchors_free
// 地址：0x1e37c
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

void mobilesync_anchors_free(undefined4 *param_1)

{
  if ((void *)*param_1 != (void *)0x0) {
    free((void *)*param_1);
  }
  if ((void *)param_1[1] != (void *)0x0) {
    free((void *)param_1[1]);
  }
  free(param_1);
  return;
}
