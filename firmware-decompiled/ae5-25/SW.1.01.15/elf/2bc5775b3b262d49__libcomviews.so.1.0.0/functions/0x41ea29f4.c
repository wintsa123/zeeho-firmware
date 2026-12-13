// 功能：析构 TopDialog 对象。
// 名称：~TopDialog
// 地址：0x41ea29f4
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* TopDialog::~TopDialog() */

TopDialog * __thiscall TopDialog::~TopDialog(TopDialog *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  *(undefined ***)this = &PTR_metaObject_41f05398;
  *(undefined ***)(this + 8) = &PTR__TopDialog_41f05468;
  local_24 = 1;
  uStack_20 = 0x17d;
  local_1c = "dialog/comdialog.cpp";
  local_18 = "virtual TopDialog::~TopDialog()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[ComDialog]");
  QDebug::operator<<(pQVar1,"[~TopDialog]");
  QDebug::~QDebug(aQStack_28);
  QWidget::~QWidget((QWidget *)this);
  return this;
}
