// 功能：功能未能确认；可见对 GL_SemaphoreTake、GL_SemaphoreGive 的调用。
// 名称：SOBJ_SendReadEnd
// 地址：0x1d0c0
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 SOBJ_SendReadEnd(int param_1)

{
  *(undefined4 *)(param_1 + 0x23b0) = 1;
  GL_SemaphoreTake(*(undefined4 *)(param_1 + 0x20),0xffffffff);
  FUN_0001abb0(param_1);
  GL_SemaphoreGive(*(undefined4 *)(param_1 + 0x20));
  FUN_0001a65c(0);
  return 0;
}
