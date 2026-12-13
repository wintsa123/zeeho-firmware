// 功能：功能未能确认；可见对 QWidget::hide、QMessageLogger::debug 的调用。
// 名称：dialogClicked
// 地址：0x1787f4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ecAboutView::dialogClicked(bool) */

void __thiscall ecAboutView::dialogClicked(ecAboutView *this,bool param_1)

{
  char *pcVar1;
  QDebug *pQVar2;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  QWidget::hide();
  local_24 = 1;
  uStack_20 = 0x1b0;
  local_1c = "dashclustorview/app_ipc/src/ipk/easyconnect/easyconnectview_1.cpp";
  local_18 = "void ecAboutView::dialogClicked(bool)";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[EasyConnect]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[dialogClicked]inDialog:");
  if (param_1) {
    pcVar1 = "setStaState true";
  }
  else {
    pcVar1 = "setStaState false";
  }
  QTextStream::operator<<(*(QTextStream **)pQVar2,pcVar1 + 0xc);
  QDebug::maybeSpace(pQVar2);
  QDebug::~QDebug(aQStack_28);
  return;
}
