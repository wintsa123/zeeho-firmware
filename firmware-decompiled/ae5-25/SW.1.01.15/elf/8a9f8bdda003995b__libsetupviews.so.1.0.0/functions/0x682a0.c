// 功能：SetupListView：处理鼠标按下事件。
// 名称：mousePressEvent
// 地址：0x682a0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupListView::mousePressEvent(QMouseEvent*) */

void SetupListView::mousePressEvent(QMouseEvent *param_1)

{
  int local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;

  QAbstractItemView::mousePressEvent(param_1);
  QPointF::toPoint();
  *(undefined4 *)(param_1 + 0x34) = local_18;
  *(undefined4 *)(param_1 + 0x38) = uStack_14;
  (**(code **)(*(int *)param_1 + 0xec))(&local_28,param_1);
  *(int *)(param_1 + 0x48) = local_28;
  *(undefined4 *)(param_1 + 0x4c) = uStack_24;
  *(undefined4 *)(param_1 + 0x50) = uStack_20;
  *(undefined4 *)(param_1 + 0x54) = uStack_1c;
  setIndexPress((SetupListView *)param_1,local_28,true);
  QWidget::update();
  return;
}
