// 功能：DrivingAssistanceSet::ModeaddOperator：若 param_1[100]!=0，把 this+0x60 置 1，以空 QSharedPointer 调用虚函数 +0xd4（RightOperator），随后恢复 this+0x60=0。
// 名称：ModeaddOperator
// 地址：0x13ceac
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DrivingAssistanceSet::ModeaddOperator(OperatorWidget*) */

void DrivingAssistanceSet::ModeaddOperator(OperatorWidget *param_1)

{
  undefined4 local_18;
  undefined4 uStack_14;

  if (param_1[100] != (OperatorWidget)0x0) {
    *(undefined4 *)(param_1 + 0x60) = 1;
    local_18 = 0;
    uStack_14 = 0;
    (**(code **)(*(int *)param_1 + 0xd4))(param_1,(QSharedPointer<OperatorWidget> *)&local_18);
    QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_18);
    *(undefined4 *)(param_1 + 0x60) = 0;
  }
  return;
}
