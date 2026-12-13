// 功能：功能未能确认；可见对 destroyABuffer 的调用。
// 名称：AEventItem_free
// 地址：0x16f42c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void AEventItem_free(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  if (*(int *)((int)param_1 + 4) != 0) {
    destroyABuffer();
  }
  free(param_1);
  return;
}
