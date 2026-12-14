// 功能：实现 SOBJ_Get_CurCheckPointSPN：检查条件或比较数据并返回判断结果；调用 GL_SemaphoreTake、GL_SemaphoreGive、FUN_0001a77c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：SOBJ_Get_CurCheckPointSPN
// 地址：0x1d4b0
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 SOBJ_Get_CurCheckPointSPN(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;

  if (param_1 == 0) {
    return 0xfffffffa;
  }
  GL_SemaphoreTake(*(undefined4 *)(param_1 + 0x20),0xffffffff);
  GL_SemaphoreTake(*(undefined4 *)(param_1 + 0x1c),0xffffffff);
  iVar3 = *(int *)(param_1 + 4);
  GL_SemaphoreGive(*(undefined4 *)(param_1 + 0x1c));
  if (iVar3 == 2) {
    FUN_0001a77c(param_1,0xd);
    GL_SemaphoreTake(*(undefined4 *)(param_1 + 0x24),0xffffffff);
    uVar1 = *(undefined4 *)(param_1 + 0x1c);
    uVar2 = *(undefined4 *)(param_1 + 0x66c);
    *param_2 = *(undefined4 *)(param_1 + 0x668);
    param_2[1] = uVar2;
    GL_SemaphoreTake(uVar1,0xffffffff);
    GL_SemaphoreGive(*(undefined4 *)(param_1 + 0x1c));
    GL_SemaphoreGive(*(undefined4 *)(param_1 + 0x20));
    return 0;
  }
  uVar1 = *(undefined4 *)(param_1 + 0x20);
  uVar2 = *(undefined4 *)(param_1 + 0x66c);
  *param_2 = *(undefined4 *)(param_1 + 0x668);
  param_2[1] = uVar2;
  GL_SemaphoreGive(uVar1);
  return 0;
}
