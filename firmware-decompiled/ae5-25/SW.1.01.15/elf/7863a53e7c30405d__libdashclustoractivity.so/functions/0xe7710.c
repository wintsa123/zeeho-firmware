// 功能：BaseDialog::getBaseWidgetTheme(bool)：记录带日期时间与 bool 参数的日志 [BaseWidget] ... ===|getBaseWidgetTheme: %1，随后调用 DialogControl::getBaseWidgetTheme(this+0x34 的字节值) 转发主题读取。
// 名称：getBaseWidgetTheme
// 地址：0xe7710
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseDialog::getBaseWidgetTheme(bool) */

void __thiscall BaseDialog::getBaseWidgetTheme(BaseDialog *this,bool param_1)

{
  QDebug *pQVar1;
  QDebug aQStack_54 [4];
  QDateTime aQStack_50 [4];
  QString aQStack_4c [4];
  QString aQStack_48 [4];
  QString aQStack_44 [4];
  QString aQStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = 1;
  uStack_38 = 0x121;
  local_34 = "../../../baseview/basedialog.cpp";
  local_30 = "void BaseDialog::getBaseWidgetTheme(bool)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_54,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_4c,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x121);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"getBaseWidgetTheme");
  QString::QString(aQStack_44,"===|getBaseWidgetTheme: %1");
  QString::arg(aQStack_40,aQStack_44,param_1,0,10,0x20);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_40);
  QString::~QString(aQStack_44);
  QString::~QString(aQStack_48);
  QString::~QString(aQStack_4c);
  QDateTime::~QDateTime(aQStack_50);
  QDebug::~QDebug(aQStack_54);
  DialogControl::getBaseWidgetTheme(SUB41(*(undefined4 *)(this + 0x34),0));
  return;
}
