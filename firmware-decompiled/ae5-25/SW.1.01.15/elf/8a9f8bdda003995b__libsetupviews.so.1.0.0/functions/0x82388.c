// 功能：TouchCalibration::returnBtnPressed：打印 returnBtnPressed 日志，并把 this[0x84] 置 1 作为返回/中止校准标志。
// 名称：returnBtnPressed
// 地址：0x82388
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* TouchCalibration::returnBtnPressed() */

void __thiscall TouchCalibration::returnBtnPressed(TouchCalibration *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x1c7;
  local_1c = "src/extendedview/setuptouchcalibration.cpp";
  local_18 = "void TouchCalibration::returnBtnPressed()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[setupTouchCalibration]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"returnBtnPressed");
  QDebug::operator<<(pQVar1,0x1c7);
  QDebug::~QDebug(aQStack_28);
  this[0x84] = (TouchCalibration)0x1;
  return;
}
