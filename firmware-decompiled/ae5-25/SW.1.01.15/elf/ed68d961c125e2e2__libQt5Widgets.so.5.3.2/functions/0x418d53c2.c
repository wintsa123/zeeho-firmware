// 功能：功能未能确认；可见对 QLayout::parentWidget、QMetaObject::cast 的调用。
// 名称：minimumSize
// 地址：0x418d53c2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDockWidgetLayout::minimumSize() const */

void QDockWidgetLayout::minimumSize(void)

{
  QSize *in_r0;
  QLayout *in_r1;
  int *piVar1;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  QLayout::parentWidget(in_r1);
  QMetaObject::cast((QObject *)&QDockWidget::staticMetaObject);
  local_20 = 0;
  uStack_1c = 0;
  piVar1 = *(int **)(*(int *)(in_r1 + 0x14) + *(int *)(*(int *)(in_r1 + 0x14) + 0xc));
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xc))(&local_28);
    local_20 = local_28;
    uStack_1c = uStack_24;
  }
  sizeFromContent(in_r0,SUB41(in_r1,0));
  return;
}
