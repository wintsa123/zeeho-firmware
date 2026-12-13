// 功能：QComboBox：设置 ItemDelegate。
// 名称：setItemDelegate
// 地址：0x418cc5b0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QComboBox::setItemDelegate(QAbstractItemDelegate*) */

void __thiscall QComboBox::setItemDelegate(QComboBox *this,QAbstractItemDelegate *param_1)

{
  QAbstractItemView *this_00;
  int *piVar1;
  QAbstractItemDelegate *pQVar2;
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  if (param_1 == (QAbstractItemDelegate *)0x0) {
    local_24[0] = '\x01';
    local_24[1] = '\0';
    local_24[2] = '\0';
    local_24[3] = '\0';
    local_24[4] = 'b';
    local_24[5] = '\a';
    local_24[6] = '\0';
    local_24[7] = '\0';
    local_1c = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/widgets/qcombobox.cpp"
    ;
    local_18 = "void QComboBox::setItemDelegate(QAbstractItemDelegate*)";
    local_14 = "default";
    QMessageLogger::warning(local_24,"QComboBox::setItemDelegate: cannot set a 0 delegate");
  }
  else {
    this_00 = (QAbstractItemView *)view(this);
    piVar1 = (int *)QAbstractItemView::itemDelegate(this_00);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x10))();
    }
    pQVar2 = (QAbstractItemDelegate *)view(this);
    QAbstractItemView::setItemDelegate(pQVar2);
  }
  return;
}
