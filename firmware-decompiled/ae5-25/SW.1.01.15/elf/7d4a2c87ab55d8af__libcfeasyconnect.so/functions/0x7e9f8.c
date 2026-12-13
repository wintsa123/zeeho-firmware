// 功能：构造 GeneralDialog 对象。
// 名称：GeneralDialog
// 地址：0x7e9f8
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* GeneralDialog::GeneralDialog(QWidget*) */

GeneralDialog * __thiscall GeneralDialog::GeneralDialog(GeneralDialog *this,QWidget *param_1)

{
  QDebug *pQVar1;
  QDebug aQStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  QLabel::QLabel((QLabel *)this,param_1,0);
  *(undefined ***)(this + 8) = &PTR__GeneralDialog_000ceeb0;
  *(undefined ***)this = &PTR_metaObject_000cede0;
  QFont::QFont((QFont *)(this + 0x18));
  QLabel::QLabel((QLabel *)(this + 0x20),0);
  QLabel::QLabel((QLabel *)(this + 0x38),0);
  QLabel::QLabel((QLabel *)(this + 0x50),0);
  QLabel::QLabel((QLabel *)(this + 0x68),0);
  QLabel::QLabel((QLabel *)(this + 0x80),0);
  QLabel::QLabel((QLabel *)(this + 0x98),0);
  *(undefined4 *)(this + 0xb0) = 0;
  this[0xb7] = (GeneralDialog)0x0;
  *(undefined4 *)(this + 0xb3) = 0;
  *(undefined4 *)(this + 0xb8) = 0;
  *(undefined4 **)(this + 0xbc) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0xc0) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0xc4) = &QListData::shared_null;
  local_3c = 1;
  uStack_38 = 5;
  local_34 = "../../../baseview/dashdialog/generaldialog.cpp";
  local_30 = "GeneralDialog::GeneralDialog(QWidget*)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_40,"[GeneralDialog]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,5);
  QDebug::operator<<(pQVar1,"GeneralDialog");
  QDebug::~QDebug(aQStack_40);
  return this;
}
