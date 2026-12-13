// 功能：功能未能确认；SystemInfo slot_VERSION_MOTOR 中可见请求重绘，间接调用目标待核。
// 名称：slot_VERSION_MOTOR
// 地址：0x14bfa8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* SystemInfo::slot_VERSION_MOTOR(std::vector<unsigned char, std::allocator<unsigned char> >) */

void SystemInfo::slot_VERSION_MOTOR(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;

  if (*(int *)(param_1[5] + 4) << 0x10 < 0) {
    uStack_18 = 0;
    uStack_14 = 0;
    uStack_10 = param_3;
    (**(code **)(*param_1 + 0x100))(param_1,(QSharedPointer<OperatorWidget> *)&uStack_18);
    QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&uStack_18);
    QWidget::update();
  }
  return;
}
