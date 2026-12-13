// 功能：QToolBox：设置 CurrentWidget。
// 名称：setCurrentWidget
// 地址：0x419037b8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QToolBox::setCurrentWidget(QWidget*) */

void __thiscall QToolBox::setCurrentWidget(QToolBox *this,QWidget *param_1)

{
  int iVar1;
  char local_1c [8];
  char *local_14;
  char *local_10;
  char *local_c;

  iVar1 = indexOf(this,param_1);
  if (iVar1 < 0) {
    local_1c[0] = '\x01';
    local_1c[1] = '\0';
    local_1c[2] = '\0';
    local_1c[3] = '\0';
    local_1c[4] = '\x1a';
    local_1c[5] = '\x02';
    local_1c[6] = '\0';
    local_1c[7] = '\0';
    local_14 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/widgets/qtoolbox.cpp";
    local_10 = "void QToolBox::setCurrentWidget(QWidget*)";
    local_c = "default";
    QMessageLogger::warning(local_1c,"QToolBox::setCurrentWidget: widget not contained in tool box")
    ;
  }
  else {
    setCurrentIndex((int)this);
  }
  return;
}
