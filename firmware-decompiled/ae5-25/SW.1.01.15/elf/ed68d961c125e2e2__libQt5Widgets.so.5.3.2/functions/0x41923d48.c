// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QRect::contains、FUN_418a7786，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41923d48
// 地址：0x41923d48
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41923d48(int param_1,int param_2,QPoint *param_3,int param_4)

{
  QPoint *pQVar2;
  int iVar1;
  undefined4 uVar3;
  int local_28;
  int local_24;
  QPoint *local_20;
  int local_1c;

  pQVar2 = (QPoint *)&local_28;
  if (*(char *)(param_1 + 0x214) == '\0') {
    if (*(int *)(param_2 + 4) - *(int *)(param_3 + 4) < 2) {
      return 1;
    }
    if (*(int *)(param_3 + 0xc) - *(int *)(param_2 + 4) < 2) {
      return 2;
    }
    pQVar2 = param_3;
    local_28 = param_1;
    local_24 = param_2;
    local_20 = param_3;
    local_1c = param_4;
  }
  else {
    local_28 = *(int *)param_3 + -1;
    local_24 = *(int *)(param_3 + 4) + -1;
    local_20 = (QPoint *)(*(int *)(param_3 + 8) + 1);
    local_1c = *(int *)(param_3 + 0xc) + 1;
  }
  iVar1 = QRect::contains(pQVar2,SUB41(param_2,0));
  if (iVar1 == 0) {
    uVar3 = 3;
  }
  else {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x18c) + 0x98))(*(int **)(param_1 + 0x18c),param_4);
    if (iVar1 << 0x1c < 0) {
      uVar3 = 0;
    }
    else {
      iVar1 = *(int *)(param_2 + 4);
      FUN_418a7786(&local_28,param_3);
      if (iVar1 < local_24) {
        uVar3 = 1;
      }
      else {
        uVar3 = 2;
      }
    }
  }
  return uVar3;
}
