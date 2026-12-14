// 功能：实现 SOBJ_SetStreamRangeEnd：设置、写入或发送数据；调用 FUN_0001a65c、GL_SemaphoreTake、GL_SemaphoreGive、FUN_0001a77c、GL_QueueSend，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：SOBJ_SetStreamRangeEnd
// 地址：0x1cf18
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4
SOBJ_SetStreamRangeEnd(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_60 [4];
  undefined4 local_50;
  undefined4 local_4c;

  if (param_1 == 0) {
    FUN_0001a65c();
    return 0xfffffffa;
  }
  GL_SemaphoreTake(*(undefined4 *)(param_1 + 0x20),0xffffffff);
  GL_SemaphoreTake(*(undefined4 *)(param_1 + 0x1c),0xffffffff);
  iVar2 = *(int *)(param_1 + 4);
  GL_SemaphoreGive(*(undefined4 *)(param_1 + 0x1c));
  if (iVar2 == 2) {
    GL_SemaphoreTake(*(undefined4 *)(param_1 + 0x1c),0xffffffff);
    *(undefined8 *)(param_1 + 0x2318) = 0;
    *(undefined4 *)(param_1 + 0x2320) = param_3;
    *(undefined4 *)(param_1 + 0x2324) = param_4;
    *(undefined8 *)(param_1 + 9000) = 0;
    GL_SemaphoreGive(*(undefined4 *)(param_1 + 0x1c));
    FUN_0001a77c(param_1,0x10);
  }
  else {
    iVar2 = 0x14;
    local_60[0] = 0x10;
    local_50 = param_3;
    local_4c = param_4;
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
