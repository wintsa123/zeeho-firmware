// 功能：实现 SOBJ_SetStreamRangeAndStart：初始化、分配或创建对象并建立所需关联；调用 FUN_0001a65c、GL_SemaphoreTake、GL_SemaphoreGive、FUN_0001aa30、FUN_0001a77c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：SOBJ_SetStreamRangeAndStart
// 地址：0x1cfe8
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4
SOBJ_SetStreamRangeAndStart
          (int param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
          undefined4 param_6)

{
  int iVar1;
  undefined4 extraout_r1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_60 [2];
  int local_58;
  int iStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;

  if (param_1 == 0) {
    FUN_0001a65c();
    return 0xfffffffa;
  }
  GL_SemaphoreTake(*(undefined4 *)(param_1 + 0x20),0xffffffff);
  GL_SemaphoreTake(*(undefined4 *)(param_1 + 0x1c),0xffffffff);
  iVar2 = *(int *)(param_1 + 4);
  GL_SemaphoreGive(*(undefined4 *)(param_1 + 0x1c));
  if (iVar2 == 2) {
    FUN_0001aa30(param_1,extraout_r1,param_5,param_6);
    if (param_4 == -1 && param_3 == -1) {
      param_3 = 0;
      param_4 = 0;
    }
    *(int *)(param_1 + 0x678) = param_3;
    *(int *)(param_1 + 0x67c) = param_4;
    FUN_0001a77c(param_1,0x11);
  }
  else {
    iVar2 = 0x14;
    local_50 = param_5;
    uStack_4c = param_6;
    local_60[0] = 0x11;
    local_58 = param_3;
    iStack_54 = param_4;
    do {
      iVar1 = GL_QueueSend(*(undefined4 *)(param_1 + 0x18),local_60,0x48);
      if (iVar1 == 0) break;
      GL_TaskSleep(2);
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  GL_SemaphoreTake(*(undefined4 *)(param_1 + 0x24),0xffffffff);
  GL_SemaphoreTake(*(undefined4 *)(param_1 + 0x1c),0xffffffff);
  uVar3 = *(undefined4 *)(param_1 + 0x2350);
  GL_SemaphoreGive(*(undefined4 *)(param_1 + 0x1c));
  GL_SemaphoreGive(*(undefined4 *)(param_1 + 0x20));
  FUN_0001a65c(uVar3);
  return uVar3;
}
