// 功能：功能未能确认；可见对 SpIconButton::setStartTimer、SUB41 的调用。
// 名称：homeLongPress
// 地址：0x41e95d58
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* BaseBar::homeLongPress() */

void __thiscall BaseBar::homeLongPress(BaseBar *this)

{
  QDebug *pQVar1;
  BaseControl *this_00;
  QDebug aQStack_20 [4];
  undefined4 local_1c;
  undefined4 uStack_18;
  char *local_14;
  char *local_10;
  char *local_c;

  SpIconButton::setStartTimer(SUB41(*(undefined4 *)(*(int *)(this + 0x18) + 0x70),0));
  local_1c = 1;
  uStack_18 = 0x114;
  local_14 = "base/basebar.cpp";
  local_10 = "void BaseBar::homeLongPress()";
  local_c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_20,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[comwidget.cpp]");
  QDebug::operator<<(pQVar1,"home long press!");
  QDebug::~QDebug(aQStack_20);
  this_00 = (BaseControl *)BaseControl::getInstance();
  if (this_00 != (BaseControl *)0x0) {
    BaseControl::keyASRProcess(this_00,0x110024c,true);
    BaseControl::keyASRProcess(this_00,0x110024c,false);
  }
  return;
}
