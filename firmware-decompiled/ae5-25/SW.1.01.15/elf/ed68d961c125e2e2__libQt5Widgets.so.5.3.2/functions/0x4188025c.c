// 功能：通过表中偏移 0x4c 处的函数指针转发调用。
// 名称：mouseDoubleClickEvent
// 地址：0x4188025c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::mouseDoubleClickEvent(QMouseEvent*) */

void QWidget::mouseDoubleClickEvent(QMouseEvent *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x41880260. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)param_1 + 0x4c))();
  return;
}
