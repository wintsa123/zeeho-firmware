// 功能：实现 SOBJ_CleanAndSeek：清理、释放相关资源或注销对象；调用 GL_SemaphoreTake、GL_SemaphoreGive、GL_QueueSend、GL_TaskSleep、FUN_0001a77c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：SOBJ_CleanAndSeek
// 地址：0x1d128
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 SOBJ_CleanAndSeek(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_60 [6];
  undefined4 local_48;
  undefined4 local_44;

  uVar2 = 0xfffffffa;
  if (param_1 != 0) {
    GL_SemaphoreTake(*(undefined4 *)(param_1 + 0x20),0xffffffff);
    GL_SemaphoreTake(*(undefined4 *)(param_1 + 0x1c),0xffffffff);
    iVar3 = *(int *)(param_1 + 4);
    GL_SemaphoreGive(*(undefined4 *)(param_1 + 0x1c));
    if (iVar3 == 2) {
      GL_SemaphoreTake(*(undefined4 *)(param_1 + 0x1c),0xffffffff);
      *(undefined8 *)(param_1 + 0x2318) = 0;
      *(undefined4 *)(param_1 + 9000) = param_3;
      *(undefined4 *)(param_1 + 0x232c) = param_4;
      *(undefined8 *)(param_1 + 0x2320) = 0;
      GL_SemaphoreGive(*(undefined4 *)(param_1 + 0x1c));
    }
    else {
      iVar3 = 0x14;
      local_60[0] = 6;
      local_48 = param_3;
      local_44 = param_4;
      do {
        iVar1 = GL_QueueSend(*(undefined4 *)(param_1 + 0x18),local_60,0x48);
        if (iVar1 == 0) break;
        GL_TaskSleep(2);
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    FUN_0001a77c(param_1,6);
    GL_SemaphoreTake(*(undefined4 *)(param_1 + 0x24),0xffffffff);
    GL_SemaphoreTake(*(undefined4 *)(param_1 + 0x1c),0xffffffff);
    uVar2 = *(undefined4 *)(param_1 + 0x2350);
    GL_SemaphoreGive(*(undefined4 *)(param_1 + 0x1c));
    GL_SemaphoreGive(*(undefined4 *)(param_1 + 0x20));
  }
  FUN_0001a65c(uVar2);
  return uVar2;
}
