// 功能：亮度设置模式减操作：处于模式状态时临时把操作码置 -1，调用虚函数提交后恢复为 0。
// 名称：ModesubOperator
// 地址：0x14021a
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* LightSet::ModesubOperator(OperatorWidget*) */

void LightSet::ModesubOperator(OperatorWidget *param_1)

{
  undefined4 local_18;
  undefined4 uStack_14;

  if (param_1[100] != (OperatorWidget)0x0) {
    *(undefined4 *)(param_1 + 0x60) = 0xffffffff;
    local_18 = 0;
    uStack_14 = 0;
    (**(code **)(*(int *)param_1 + 0xd4))(param_1,(QSharedPointer<OperatorWidget> *)&local_18);
    QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_18);
    *(undefined4 *)(param_1 + 0x60) = 0;
  }
  return;
}
