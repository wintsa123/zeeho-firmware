// 功能：功能未能确认；可见对 ConfigWord::GetInstance、QSharedPointer 的调用。
// 名称：RightOperator
// 地址：0x1309b4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PkwhDataInfo::RightOperator(QSharedPointer<OperatorWidget>) */

void PkwhDataInfo::RightOperator(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int *local_18;
  uint uStack_14;
  undefined4 uStack_10;

  local_18 = param_1;
  uStack_14 = param_2;
  uStack_10 = param_3;
  iVar1 = ConfigWord::GetInstance();
  local_18 = (int *)((*(byte *)(iVar1 + 0x19) & 3) >> 1);
  if (-1 < (int)((uint)*(byte *)(iVar1 + 0x19) << 0x1e)) {
    uVar2 = param_1[0x6b] + 1U;
    if (2 < (int)(param_1[0x6b] + 1U)) {
      uVar2 = (uint)local_18;
    }
    param_1[0x6b] = uVar2;
    uStack_14 = (uint)local_18;
    (**(code **)(*param_1 + 0x100))(param_1,(QSharedPointer<OperatorWidget> *)&local_18);
    QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_18);
    QWidget::update();
  }
  return;
}
