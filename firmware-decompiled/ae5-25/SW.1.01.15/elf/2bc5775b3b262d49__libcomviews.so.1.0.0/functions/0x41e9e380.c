// 功能：GridWidget：处理鼠标释放事件。
// 名称：mouseReleaseEvent
// 地址：0x41e9e380
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* GridWidget::mouseReleaseEvent(QMouseEvent*) */

void GridWidget::mouseReleaseEvent(QMouseEvent *param_1)

{
  undefined4 uVar1;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  QWidget::mouseReleaseEvent(param_1);
  QPointF::toPoint();
  QWidget::mapToGlobal((QPoint *)&local_28);
  local_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0xffffffff;
  uStack_14 = 0xffffffff;
  uVar1 = IconGrid::getNextPagePos
                    (*(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x20),
                     *(undefined4 *)(param_1 + 0x24),local_28,local_24,&local_20);
  changePage(param_1,uVar1,local_20,uStack_1c,uStack_18,uStack_14,100);
  return;
}
