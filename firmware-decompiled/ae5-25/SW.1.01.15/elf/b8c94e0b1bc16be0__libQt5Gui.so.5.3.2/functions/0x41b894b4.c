// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、FUN_41b8ed9c、QPainter::restore、FUN_41b8ee64，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b894b4
// 地址：0x41b894b4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b894b4(int param_1,QPainter *param_2)

{
  int *piVar1;
  int iVar2;
  void *pvVar3;

  iVar2 = *(int *)(param_1 + 0x48);
  *(int *)(param_1 + 0x48) = iVar2 + -1;
  pvVar3 = *(void **)(*(int *)(param_1 + 4) + (iVar2 + 0x3ffffffe) * 4);
  if ((int)((uint)*(byte *)(param_1 + 0x40) << 0x1e) < 0) {
    *(byte *)(param_1 + 0x40) = *(byte *)(param_1 + 0x40) & 0xfd;
    if (pvVar3 != (void *)0x0) {
      *(byte *)((int)pvVar3 + 0x40) = *(byte *)((int)pvVar3 + 0x40) | 2;
    }
  }
  else if (pvVar3 == (void *)0x0) {
    pvVar3 = operator_new(0x68);
    FUN_41b8ed9c(pvVar3,param_2);
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + (*(int *)(param_1 + 0x48) + 0x3fffffff) * 4) = 0;
  QPainter::restore(param_2);
  *(void **)param_2 = pvVar3;
  if (pvVar3 != (void *)0x0) {
    FUN_41b8ee64(0);
  }
  piVar1 = *(int **)(param_1 + 0x5c);
  if (piVar1 != (int *)0x0) {
    *(int *)(param_1 + 0x60) = piVar1[5];
    (**(code **)(*piVar1 + 4))();
    *(undefined4 *)(param_1 + 0x5c) = 0;
  }
  return;
}
