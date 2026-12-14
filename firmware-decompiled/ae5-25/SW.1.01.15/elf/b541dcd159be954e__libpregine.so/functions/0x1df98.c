// 功能：实现 _SOBJ_VOD_ReadErrHandle：解析输入并执行相应处理流程；调用 GL_SemaphoreTake、GL_SemaphoreGive，根据条件分支处理，读写参数对象字段。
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
