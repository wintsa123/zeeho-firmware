// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4155d828、QString::mid、FUN_414d7bdc、FUN_4155fb94，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4155ea6e
// 地址：0x4155ea6e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_4155ea6e(int *param_1,int *param_2,int param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int **ppiVar4;
  undefined8 uVar5;
  int *local_18;
  int *local_14;

  ppiVar4 = &local_14;
  piVar1 = (int *)param_2[4];
  *param_1 = (int)QArrayData::shared_null;
  uVar2 = 0;
  local_18 = param_1;
  local_14 = param_2;
  if (piVar1 == (int *)0x0) {
    do {
      if (param_3 <= *(int *)(param_2[0x18] + 4) - param_2[0x19]) break;
      uVar5 = FUN_4155d828(param_2,uVar2,0xffffffff,0xffffffff);
      uVar2 = (undefined4)((ulonglong)uVar5 >> 0x20);
    } while ((int)uVar5 != 0);
    iVar3 = *(int *)(param_2[0x18] + 4) - param_2[0x19];
    if (param_3 <= iVar3) {
      iVar3 = param_3;
    }
    param_2[0x28] = iVar3;
    QString::mid((int)ppiVar4,(int)(param_2 + 0x18));
    piVar1 = (int *)*param_1;
    *param_1 = (int)local_14;
    local_14 = piVar1;
  }
  else {
    iVar3 = *(int *)(*piVar1 + 4) - param_2[5];
    if (param_3 <= iVar3) {
      iVar3 = param_3;
    }
    param_2[0x28] = iVar3;
    QString::mid((int)&local_18,(int)piVar1);
    piVar1 = (int *)*param_1;
    *param_1 = (int)local_18;
    ppiVar4 = &local_18;
    local_18 = piVar1;
  }
  FUN_414d7bdc(ppiVar4);
  FUN_4155fb94(param_2);
  return param_1;
}
