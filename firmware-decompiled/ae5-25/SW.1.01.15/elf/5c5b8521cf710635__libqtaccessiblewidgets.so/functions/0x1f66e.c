// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0001f668、QWidget::mapToGlobal、QWidget::frameGeometry，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001f66e
// 地址：0x1f66e
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

int * FUN_0001f66e(int *param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_20;
  int local_1c;

  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = -1;
  param_1[3] = -1;
  local_20 = param_3;
  local_1c = param_4;
  iVar1 = FUN_0001f668(param_2);
  if ((*(uint *)(*(int *)(iVar1 + 0x14) + 8) & 1) == 0) {
    iVar1 = FUN_0001f668(param_2);
    iVar2 = *(int *)(iVar1 + 0x14);
    iVar1 = *(int *)(iVar2 + 0x10);
    iVar4 = *(int *)(iVar2 + 0x18);
    iVar3 = *(int *)(iVar2 + 0x1c);
    iVar2 = *(int *)(iVar2 + 0x14);
    FUN_0001f668(param_2);
    QWidget::mapToGlobal((QPoint *)&local_20);
    param_1[2] = (iVar4 - iVar1) + local_20;
    *param_1 = local_20;
    param_1[3] = (iVar3 - iVar2) + local_1c;
    param_1[1] = local_1c;
  }
  else {
    FUN_0001f668(param_2);
    QWidget::frameGeometry();
  }
  return param_1;
}
