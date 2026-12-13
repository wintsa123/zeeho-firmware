// 功能：功能未能确认；可见对 GL_SemaphoreTake、GL_SemaphoreGive 的调用。
// 名称：_SOBJ_VOD_ReadErrHandle
// 地址：0x1df98
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

void _SOBJ_VOD_ReadErrHandle(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  int iVar1;

  *(undefined4 *)(param_1 + 0x2398) = 0;
  *(undefined8 *)(param_1 + 0x22e8) = 0;
  GL_SemaphoreTake(*(undefined4 *)(param_1 + 0x1c),0xffffffff);
  *(undefined4 *)(param_1 + 4) = 1;
  GL_SemaphoreGive(*(undefined4 *)(param_1 + 0x1c));
  iVar1 = *(int *)(param_1 + 0x23a8);
  if (iVar1 == 0) {
    return;
  }
  *(undefined4 *)(param_1 + 0x23a8) = 0;
  GL_SemaphoreGive(*(undefined4 *)(param_1 + 0x28),extraout_r1,iVar1,param_4);
  return;
}
