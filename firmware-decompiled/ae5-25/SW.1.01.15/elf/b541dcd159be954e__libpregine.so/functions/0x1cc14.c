// 功能：功能未能确认；可见对 GL_SemaphoreTake、GL_SemaphoreGive 的调用。
// 名称：SOBJ_Stop
// 地址：0x1cc14
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 SOBJ_Stop(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_58 [18];

  if (param_1 == 0) {
    FUN_0001a65c();
    return 0xfffffffa;
  }
  GL_SemaphoreTake(*(undefined4 *)(param_1 + 0x20),0xffffffff);
  GL_SemaphoreTake(*(undefined4 *)(param_1 + 0x1c),0xffffffff);
  iVar2 = *(int *)(param_1 + 4);
  GL_SemaphoreGive(*(undefined4 *)(param_1 + 0x1c));
  if (iVar2 != 2) {
    iVar2 = 0x14;
    local_58[0] = 8;
    do {
      iVar1 = GL_QueueSend(*(undefined4 *)(param_1 + 0x18),local_58,0x48);
      if (iVar1 == 0) break;
      GL_TaskSleep(2);
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  FUN_0001a77c(param_1,8);
  GL_SemaphoreTake(*(undefined4 *)(param_1 + 0x24),0xffffffff);
  GL_SemaphoreTake(*(undefined4 *)(param_1 + 0x1c),0xffffffff);
  uVar3 = *(undefined4 *)(param_1 + 0x2350);
  GL_SemaphoreGive(*(undefined4 *)(param_1 + 0x1c));
  GL_SemaphoreGive(*(undefined4 *)(param_1 + 0x20));
  FUN_0001a65c(uVar3);
  return uVar3;
}
