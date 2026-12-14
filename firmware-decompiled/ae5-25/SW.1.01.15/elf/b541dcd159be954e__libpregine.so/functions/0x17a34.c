// 功能：实现 STRM_BUF_MoveWritePtr：设置、写入或发送数据；调用 GL_SemaphoreTake、__aeabi_uidivmod、GL_SemaphoreGive，操作全局量 LAB_00016e30，根据条件分支处理，读写参数对象字段。
// 名称：STRM_BUF_MoveWritePtr
// 地址：0x17a34
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

void STRM_BUF_MoveWritePtr(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int extraout_r1;
  undefined4 extraout_r1_00;
  int *piVar3;

  if (param_1 == 0) {
    return;
  }
  GL_SemaphoreTake(*(undefined4 *)(param_1 + 0x18),0xffffffff);
  piVar3 = *(int **)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 0x10);
  if (piVar3 == (int *)0x0) {
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + param_2;
    if (iVar2 != 0) {
      __aeabi_uidivmod();
      uVar1 = *(undefined4 *)(param_1 + 0x18);
      *(undefined4 *)(param_1 + 8) = extraout_r1_00;
      goto LAB_00016e30;
    }
  }
  else {
    *piVar3 = *piVar3 + param_2;
    if (iVar2 != 0) {
      __aeabi_uidivmod();
      *piVar3 = extraout_r1;
    }
  }
  uVar1 = *(undefined4 *)(param_1 + 0x18);
LAB_00016e30:
  GL_SemaphoreGive(uVar1);
  return;
}
