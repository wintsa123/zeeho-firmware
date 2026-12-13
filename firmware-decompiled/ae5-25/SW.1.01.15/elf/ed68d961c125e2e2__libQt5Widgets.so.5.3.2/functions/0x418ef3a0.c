// 功能：QMenuBar：设置 CornerWidget。
// 名称：setCornerWidget
// 地址：0x418ef3a0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMenuBar::setCornerWidget(QWidget*, Qt::Corner) */

void __thiscall QMenuBar::setCornerWidget(QMenuBar *this,QWidget *param_1,int param_3)

{
  QObject *pQVar1;
  int iVar2;
  int iVar3;
  char local_2c [8];
  char *local_24;
  char *local_20;
  char *local_1c;

  iVar2 = *(int *)(this + 4);
  if (param_3 == 0) {
    iVar3 = iVar2 + 0x138;
  }
  else {
    if (param_3 != 1) {
      local_2c[0] = '\x01';
      local_2c[1] = '\0';
      local_2c[2] = '\0';
      local_2c[3] = '\0';
      local_2c[4] = -0x1b;
      local_2c[5] = '\x06';
      local_2c[6] = '\0';
      local_2c[7] = '\0';
      local_24 =
      "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/widgets/qmenubar.cpp";
      local_20 = "void QMenuBar::setCornerWidget(QWidget*, Qt::Corner)";
      local_1c = "default";
      QMessageLogger::warning
                (local_2c,
                 "QMenuBar::setCornerWidget: Only TopLeftCorner and TopRightCorner are supported");
      return;
    }
    iVar3 = iVar2 + 0x140;
  }
  pQVar1 = (QObject *)FUN_4186e0fe(iVar3);
  if (pQVar1 != (QObject *)0x0) {
    QObject::removeEventFilter(pQVar1);
  }
  FUN_4186e10c(iVar3,param_1);
  if (param_1 != (QWidget *)0x0) {
    QWidget::setParent(param_1,(QWidget *)this);
    QObject::installEventFilter((QObject *)param_1);
  }
  FUN_418ef25e(iVar2);
  return;
}
