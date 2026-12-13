// 功能：功能未能确认；可见对 PROread_FCWvaildSta、QString::number 的调用。
// 名称：PROwrite_FCWvaildSta
// 地址：0x174148
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* SetMessageBox::PROwrite_FCWvaildSta(int) */

SetMessageBox * __thiscall SetMessageBox::PROwrite_FCWvaildSta(SetMessageBox *this,int param_1)

{
  QDebug *this_00;
  int iVar1;
  QString aQStack_38 [4];
  int local_34;
  char **local_30;
  undefined4 uStack_2c;
  char *local_28;
  char *local_24;
  char *local_20;

  if ((param_1 - 1U < 2) &&
     (this = (SetMessageBox *)PROread_FCWvaildSta(), (SetMessageBox *)param_1 != this)) {
    QString::number((int)aQStack_38,param_1);
    QString::toUtf8_helper((QString *)&local_34);
    iVar1 = *(int *)(local_34 + 0xc) + local_34;
    local_30 = &local_28;
    std::__cxx11::string::_M_construct<char_const*>
              (&local_30,iVar1,*(int *)(local_34 + 4) + iVar1,0);
    QByteArray::~QByteArray((QByteArray *)&local_34);
    property_set("persist.sys.fcwsta",local_30);
    std::__cxx11::string::_M_dispose();
    QString::~QString(aQStack_38);
    local_30 = (char **)0x1;
    uStack_2c = 0x1d;
    local_28 = "../Menu/DataExchagne/SetMessageBox.cpp";
    local_24 = "void SetMessageBox::PROwrite_FCWvaildSta(int)";
    local_20 = "default";
    QMessageLogger::debug();
    this_00 = (QDebug *)QDebug::operator<<((QDebug *)&local_34,"PROwrite_FCWvaildSta");
    QDebug::operator<<(this_00,param_1);
    this = (SetMessageBox *)QDebug::~QDebug((QDebug *)&local_34);
  }
  return this;
}
