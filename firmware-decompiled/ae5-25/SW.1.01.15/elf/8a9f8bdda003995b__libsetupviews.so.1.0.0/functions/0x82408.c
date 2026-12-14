// 功能：TouchCalibration::returnBtnReleased：当前校准点序号为 0 时调用 deleteLater 关闭校准界面，否则序号减 1 并调用 setTouchPostion 回到上一个触摸点。
// 名称：returnBtnReleased
// 地址：0x82408
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* TouchCalibration::returnBtnReleased() */

void __thiscall TouchCalibration::returnBtnReleased(TouchCalibration *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x1ce;
  local_1c = "src/extendedview/setuptouchcalibration.cpp";
  local_18 = "void TouchCalibration::returnBtnReleased()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[setupTouchCalibration]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"returnBtnReleased");
  QDebug::operator<<(pQVar1,0x1ce);
  QDebug::~QDebug(aQStack_28);
  if (*(int *)(this + 0x80) == 0) {
    QObject::deleteLater();
  }
  else {
    *(int *)(this + 0x80) = *(int *)(this + 0x80) + -1;
    setTouchPostion(this);
  }
  return;
}
