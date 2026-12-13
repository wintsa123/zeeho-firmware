// 功能：功能未能确认；SystemInfo slot_SocUpdate 中可见请求重绘，间接调用目标待核。
// 名称：slot_SocUpdate
// 地址：0x14bfb0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* SystemInfo::slot_SocUpdate(int) */

void SystemInfo::slot_SocUpdate(int param_1)

{
  undefined4 local_18;
  undefined4 uStack_14;

  if (*(int *)(*(int *)(param_1 + 0x14) + 4) << 0x10 < 0) {
    local_18 = 0;
    uStack_14 = 0;
    (**(code **)(*(int *)param_1 + 0x100))(param_1,(QSharedPointer<OperatorWidget> *)&local_18);
    QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_18);
    QWidget::update();
  }
  return;
}
