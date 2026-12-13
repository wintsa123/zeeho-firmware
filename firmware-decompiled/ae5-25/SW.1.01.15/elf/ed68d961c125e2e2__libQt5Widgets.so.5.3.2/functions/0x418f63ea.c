// 功能：QStackedWidget：设置 CurrentWidget。
// 名称：setCurrentWidget
// 地址：0x418f63ea
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStackedWidget::setCurrentWidget(QWidget*) */

void __thiscall QStackedWidget::setCurrentWidget(QStackedWidget *this,QWidget *param_1)

{
  int iVar1;
  int iVar2;
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  iVar2 = *(int *)(this + 4);
  iVar1 = (**(code **)(**(int **)(iVar2 + 0x124) + 0x54))();
  if (iVar1 == -1) {
    local_24[0] = '\x01';
    local_24[1] = '\0';
    local_24[2] = '\0';
    local_24[3] = '\0';
    local_24[4] = -9;
    local_24[5] = '\0';
    local_24[6] = '\0';
    local_24[7] = '\0';
    local_1c =
    "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/widgets/qstackedwidget.cpp";
    local_18 = "void QStackedWidget::setCurrentWidget(QWidget*)";
    local_14 = "default";
    QMessageLogger::warning
              (local_24,"QStackedWidget::setCurrentWidget: widget %p not contained in stack",param_1
              );
  }
  else {
    QStackedLayout::setCurrentWidget(*(QStackedLayout **)(iVar2 + 0x124),param_1);
  }
  return;
}
