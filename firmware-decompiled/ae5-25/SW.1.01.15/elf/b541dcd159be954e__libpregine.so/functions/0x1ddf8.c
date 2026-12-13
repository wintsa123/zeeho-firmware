// 功能：功能未能确认；可见对 GL_SemaphoreTake、GL_SemaphoreGive 的调用。
// 名称：SOBJ_SetReadOnceSize
// 地址：0x1ddf8
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4
SOBJ_SetReadOnceSize(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;

  if (param_1 == 0) {
    FUN_0001a65c();
    return 0xfffffffa;
  }
  GL_SemaphoreTake(*(undefined4 *)(param_1 + 0x20),0xffffffff,param_3,param_4,param_4);
  GL_SemaphoreTake(*(undefined4 *)(param_1 + 0x1c),0xffffffff);
  iVar2 = *(int *)(param_1 + 4);
  GL_SemaphoreGive(*(undefined4 *)(param_1 + 0x1c));
  if (iVar2 == 2) {
    FUN_0001a77c(param_1,0x19);
    GL_SemaphoreTake(*(undefined4 *)(param_1 + 0x24),0xffffffff);
    *(undefined4 *)(param_1 + 0x50) = param_3;
    *(undefined4 *)(param_1 + 0x54) = param_4;
    GL_SemaphoreTake(*(undefined4 *)(param_1 + 0x1c),0xffffffff);
    uVar1 = *(undefined4 *)(param_1 + 0x2350);
    GL_SemaphoreGive(*(undefined4 *)(param_1 + 0x1c));
  }
  else {
    *(undefined4 *)(param_1 + 0x50) = param_3;
    *(undefined4 *)(param_1 + 0x54) = param_4;
    uVar1 = 0;
  }
  GL_SemaphoreGive(*(undefined4 *)(param_1 + 0x20));
  FUN_0001a65c(uVar1);
  return uVar1;
}
