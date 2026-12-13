// 功能：QDockWidget：设置 TitleBarWidget。
// 名称：setTitleBarWidget
// 地址：0x418d6678
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDockWidget::setTitleBarWidget(QWidget*) */

void QDockWidget::setTitleBarWidget(QWidget *param_1)

{
  QDockWidgetLayout *pQVar1;
  undefined4 uVar2;
  QWidget *local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;

  uVar2 = *(undefined4 *)(param_1 + 4);
  local_20 = param_1;
  QWidget::layout(param_1);
  pQVar1 = (QDockWidgetLayout *)FUN_418d6be0();
  QDockWidgetLayout::setWidgetForRole(pQVar1,3);
  FUN_418d55a0(uVar2);
  if (*(int *)(*(int *)(param_1 + 0x14) + 8) << 0x1f < 0) {
    local_20 = (QWidget *)0x0;
    uStack_1c = 0;
    local_18 = 0xffffffff;
    uStack_14 = 0xffffffff;
    FUN_418d5a1a(uVar2,1,1,&local_20);
  }
  return;
}
