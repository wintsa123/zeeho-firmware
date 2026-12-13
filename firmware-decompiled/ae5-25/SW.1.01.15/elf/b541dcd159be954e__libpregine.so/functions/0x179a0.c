// 功能：功能未能确认；可见对 GL_SemaphoreTake、GL_SemaphoreGive 的调用。
// 名称：STRM_BUF_GetBufferLength
// 地址：0x179a0
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 STRM_BUF_GetBufferLength(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 != 0) {
    GL_SemaphoreTake(*(undefined4 *)(param_1 + 0x18),0xffffffff);
    uVar1 = *(undefined4 *)(param_1 + 0x10);
    GL_SemaphoreGive(*(undefined4 *)(param_1 + 0x18));
  }
  return uVar1;
}
