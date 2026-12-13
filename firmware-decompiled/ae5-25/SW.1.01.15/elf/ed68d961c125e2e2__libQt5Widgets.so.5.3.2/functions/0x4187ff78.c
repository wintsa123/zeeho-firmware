// 功能：QStackedLayout：设置 CurrentWidget。
// 名称：setCurrentWidget
// 地址：0x4187ff78
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStackedLayout::setCurrentWidget(QWidget*) */

void __thiscall QStackedLayout::setCurrentWidget(QStackedLayout *this,QWidget *param_1)

{
  int iVar1;
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  iVar1 = (**(code **)(*(int *)this + 0x54))();
  if (iVar1 == -1) {
    local_24[0] = '\x01';
    local_24[1] = '\0';
    local_24[2] = '\0';
    local_24[3] = '\0';
    local_24[4] = -0x80;
    local_24[5] = '\x01';
    local_24[6] = '\0';
    local_24[7] = '\0';
    local_1c =
    "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/kernel/qstackedlayout.cpp";
    local_18 = "void QStackedLayout::setCurrentWidget(QWidget*)";
    local_14 = "default";
    QMessageLogger::warning
              (local_24,"QStackedLayout::setCurrentWidget: Widget %p not contained in stack",param_1
              );
  }
  else {
    setCurrentIndex(this,iVar1);
  }
  return;
}
