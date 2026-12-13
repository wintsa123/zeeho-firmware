// 功能：GeneralDialog：读取 TextWidth。
// 名称：getTextWidth
// 地址：0x112fe0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* GeneralDialog::getTextWidth(int, QString const&) */

undefined4 __thiscall GeneralDialog::getTextWidth(GeneralDialog *this,int param_1,QString *param_2)

{
  QDebug *pQVar1;
  int iVar2;
  undefined4 uVar3;
  QFontMetrics aQStack_34 [4];
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  QFont::setPixelSize((int)(this + 0x18));
  QFontMetrics::QFontMetrics(aQStack_34,(QFont *)(this + 0x18));
  local_2c = 1;
  uStack_28 = 0xe0;
  local_24 = "../../../baseview/dashdialog/generaldialog.cpp";
  local_20 = "int GeneralDialog::getTextWidth(int, const QString&)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[GeneralDialog]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xe0);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"getTextWidth");
  iVar2 = QFontMetrics::width((QString *)aQStack_34,(int)param_2);
  QDebug::operator<<(pQVar1,iVar2);
  QDebug::~QDebug(aQStack_30);
  uVar3 = QFontMetrics::width((QString *)aQStack_34,(int)param_2);
  QFontMetrics::~QFontMetrics(aQStack_34);
  return uVar3;
}
