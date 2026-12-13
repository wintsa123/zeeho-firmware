// 功能：功能未能确认；可见对 GL_SemaphoreTake、GL_SemaphoreGive 的调用。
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
