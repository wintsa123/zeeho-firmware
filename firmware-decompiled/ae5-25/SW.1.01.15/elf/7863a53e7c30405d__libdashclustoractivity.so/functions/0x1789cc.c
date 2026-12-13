// 功能：ecAboutView：更新 VersionPromptHide。
// 名称：updateVersionPromptHide
// 地址：0x1789cc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ecAboutView::updateVersionPromptHide() */

void __thiscall ecAboutView::updateVersionPromptHide(ecAboutView *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x1d0;
  local_1c = "dashclustorview/app_ipc/src/ipk/easyconnect/easyconnectview_1.cpp";
  local_18 = "void ecAboutView::updateVersionPromptHide()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[EasyConnect]");
  QDebug::operator<<(pQVar1,"updateVersionPromptHide");
  QDebug::~QDebug(aQStack_28);
  if (*(int *)(this + 0x24) != 0) {
    QWidget::hide();
  }
  return;
}
