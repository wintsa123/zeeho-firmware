// 功能：销毁 SelectListener。
// 名称：destroySelectListener
// 地址：0x171f8c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void destroySelectListener(void *param_1)

{
  ecLog(1,2,"INFO","[SelectListener]:destroySelectListener begin");
  if (param_1 == (void *)0x0) {
    return;
  }
  free(param_1);
  ecLog(1,2,"INFO","[SelectListener]:destroySelectListener end");
  return;
}
