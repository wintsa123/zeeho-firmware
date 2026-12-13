// 功能：功能未能确认；可见对 QObject::deleteLater、QMessageLogger::debug 的调用。
// 名称：reutrnBtnClicked
// 地址：0x9b6b8
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupRearFilter::reutrnBtnClicked() */

void SetupRearFilter::reutrnBtnClicked(void)

{
  QDebug *pQVar1;
  QDebug aQStack_20 [4];
  undefined4 local_1c;
  undefined4 uStack_18;
  char *local_14;
  char *local_10;
  char *local_c;

  QObject::deleteLater();
  local_1c = 1;
  uStack_18 = 0x129;
  local_14 = "src/extendedview/setupaudioset.cpp";
  local_10 = "void SetupRearFilter::reutrnBtnClicked()";
  local_c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_20,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Setup Audio]");
  QDebug::operator<<(pQVar1,"exit rear filter.");
  QDebug::~QDebug(aQStack_20);
  return;
}
