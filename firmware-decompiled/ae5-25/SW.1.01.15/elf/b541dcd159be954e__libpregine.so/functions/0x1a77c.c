// 功能：功能未能确认；可见对 GL_SemaphoreTake、GL_SemaphoreGive 的调用。
// 名称：FUN_0001a77c
// 地址：0x1a77c
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

void FUN_0001a77c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;

  GL_SemaphoreTake(*(undefined4 *)(param_1 + 0x1c),0xffffffff);
  *(int *)(param_1 + 0x2314) = param_2;
  GL_SemaphoreGive(*(undefined4 *)(param_1 + 0x1c));
  if (param_2 == 0) {
    GL_SemaphoreGive(*(undefined4 *)(param_1 + 0x24),extraout_r1,extraout_r2,param_4);
    return;
  }
  return;
}
