// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 GL_SemaphoreTake、GL_SemaphoreGive，根据条件分支处理，读写参数对象字段。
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
