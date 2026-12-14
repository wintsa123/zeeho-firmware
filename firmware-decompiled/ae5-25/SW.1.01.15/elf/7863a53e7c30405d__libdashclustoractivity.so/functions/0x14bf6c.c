// 功能：仪表版本信号槽：在版本数据条件满足时以参数构造 QSharedPointer 并调用虚表 0x100 刷新显示，随后 QWidget::update。
// 名称：slot_VERSION_GAUGE
// 地址：0x14bf6c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* SystemInfo::slot_VERSION_GAUGE(std::vector<unsigned char, std::allocator<unsigned char> >) */

void SystemInfo::slot_VERSION_GAUGE(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;

  if (*(int *)(param_1[5] + 4) << 0x10 < 0) {
    local_18 = 0;
    uStack_14 = 0;
    uStack_10 = param_3;
    (**(code **)(*param_1 + 0x100))(param_1,(QSharedPointer<OperatorWidget> *)&local_18);
    QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_18);
    QWidget::update();
  }
  return;
}
