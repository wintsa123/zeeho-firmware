// 功能：BaseBar：设置 DisActivity。
// 名称：setDisActivity
// 地址：0x41e95ac4
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* BaseBar::setDisActivity(QString) */

void __thiscall BaseBar::setDisActivity(BaseBar *this,QString *param_2)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 200;
  local_1c = "base/basebar.cpp";
  local_18 = "void BaseBar::setDisActivity(QString)";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[comwidget.cpp]");
  QDebug::operator<<(pQVar1,"[setDisActivity]");
  QDebug::~QDebug(aQStack_28);
  QString::operator=((QString *)(this + 0x2c),param_2);
  return;
}
