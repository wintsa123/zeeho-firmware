// 功能：销毁 ABuffer。
// 名称：destroyABuffer
// 地址：0x170e4c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void destroyABuffer(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  if (*(void **)((int)param_1 + 0xc) != (void *)0x0) {
    free(*(void **)((int)param_1 + 0xc));
  }
  free(param_1);
  return;
}
