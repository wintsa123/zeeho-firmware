// 功能：QAbstractItemView：处理尺寸变化事件。
// 名称：resizeEvent
// 地址：0x41929072
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemView::resizeEvent(QResizeEvent*) */

void QAbstractItemView::resizeEvent(QResizeEvent *param_1)

{
  QAbstractScrollArea::dropEvent((QDropEvent *)param_1);
                    /* WARNING: Could not recover jumptable at 0x41929086. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)param_1 + 0x124))(param_1);
  return;
}
