// 功能：功能未能确认；可见对 GL_SemaphoreTake、GL_SemaphoreGive 的调用。
// 名称：SOBJ_UpdateBitrate
// 地址：0x1d3d4
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 SOBJ_UpdateBitrate(int param_1,undefined4 param_2,undefined4 *param_3)

{
  if (param_1 == 0) {
    return 0xfffffffa;
  }
  if (param_3 == (undefined4 *)0x0) {
    return 0xfffffff4;
  }
  GL_SemaphoreTake(*(undefined4 *)(param_1 + 0x2c),0xffffffff);
  *param_3 = *(undefined4 *)(param_1 + 0x237c);
  *(undefined4 *)(param_1 + 0x2358) = 1;
  *(undefined4 *)(param_1 + 0x235c) = param_2;
  GL_SemaphoreGive(*(undefined4 *)(param_1 + 0x2c));
  return 0;
}
