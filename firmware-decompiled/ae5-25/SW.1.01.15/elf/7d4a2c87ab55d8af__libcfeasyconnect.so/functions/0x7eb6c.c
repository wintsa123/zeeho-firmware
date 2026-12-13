// 功能：析构 GeneralDialog 对象。
// 名称：~GeneralDialog
// 地址：0x7eb6c
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* GeneralDialog::~GeneralDialog() */

GeneralDialog * __thiscall GeneralDialog::~GeneralDialog(GeneralDialog *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  *(undefined ***)(this + 8) = &PTR__GeneralDialog_000ceeb0;
  local_24 = 1;
  uStack_20 = 10;
  *(undefined ***)this = &PTR_metaObject_000cede0;
  local_1c = "../../../baseview/dashdialog/generaldialog.cpp";
  local_18 = "virtual GeneralDialog::~GeneralDialog()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[GeneralDialog]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,10);
  QDebug::operator<<(pQVar1,"~GeneralDialog");
  QDebug::~QDebug(aQStack_28);
  QList<QLabel*>::~QList((QList<QLabel*> *)(this + 0xc4));
  QVector<LineElement>::~QVector((QVector<LineElement> *)(this + 0xc0));
  QVector<TextElement>::~QVector((QVector<TextElement> *)(this + 0xbc));
  QLabel::~QLabel((QLabel *)(this + 0x98));
  QLabel::~QLabel((QLabel *)(this + 0x80));
  QLabel::~QLabel((QLabel *)(this + 0x68));
  QLabel::~QLabel((QLabel *)(this + 0x50));
  QLabel::~QLabel((QLabel *)(this + 0x38));
  QLabel::~QLabel((QLabel *)(this + 0x20));
  QFont::~QFont((QFont *)(this + 0x18));
  QLabel::~QLabel((QLabel *)this);
  return this;
}
