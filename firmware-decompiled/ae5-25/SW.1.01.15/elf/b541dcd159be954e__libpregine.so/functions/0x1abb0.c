// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 GL_SemaphoreTake、GL_SemaphoreGive、_SOBJ_Notify，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001abb0
// 地址：0x1abb0
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001abb0(int param_1)

{
  GL_SemaphoreTake(*(undefined4 *)(param_1 + 0x1c),0xffffffff);
  if (*(int *)(param_1 + 0x2314) != 0) {
    GL_SemaphoreGive(*(undefined4 *)(param_1 + 0x1c));
    return 1;
  }
  *(undefined4 *)(param_1 + 4) = 1;
  if (*(int *)(param_1 + 0x23b0) == 1) {
    _SOBJ_Notify(param_1);
    GL_SemaphoreGive(*(undefined4 *)(param_1 + 0x1c));
    return 0;
  }
  GL_SemaphoreGive(*(undefined4 *)(param_1 + 0x1c));
  return 0;
}
