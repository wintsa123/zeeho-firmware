// 功能：功能未能确认；TimeSetting RightOperator 中可见请求重绘。
// 名称：RightOperator
// 地址：0x143a42
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* TimeSetting::RightOperator(QSharedPointer<OperatorWidget>) */

void TimeSetting::RightOperator(int param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;

  iVar1 = *(int *)(param_1 + 0x74);
  iVar2 = iVar1 + 1;
  *(int *)(param_1 + 0x74) = iVar2;
  if (*(int *)(param_1 + 0x68) == 0) {
    bVar4 = SBORROW4(iVar2,1);
    bVar3 = iVar2 == 1;
  }
  else {
    bVar4 = SBORROW4(iVar2,2);
    iVar1 = iVar1 + -1;
    bVar3 = iVar2 == 2;
  }
  if (!bVar3 && iVar1 < 0 == bVar4) {
    *(undefined4 *)(param_1 + 0x74) = 0;
  }
  QWidget::update();
  return;
}
