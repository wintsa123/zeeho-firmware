// 功能：功能未能确认；可见对 GL_SemaphoreTake、GL_SemaphoreGive 的调用。
// 名称：SOBJ_Get_Status
// 地址：0x1d300
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 SOBJ_Get_Status(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 0) {
    return 0xfffffffa;
  }
  GL_SemaphoreTake(*(undefined4 *)(param_1 + 0x1c),0xffffffff,param_3,param_4,param_4);
  *param_2 = *(undefined4 *)(param_1 + 4);
  GL_SemaphoreGive(*(undefined4 *)(param_1 + 0x1c));
  return 0;
}
