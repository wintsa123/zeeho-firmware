// 功能：功能未能确认；可见对 QWidget::hide、QMessageLogger::debug 的调用。
// 名称：dialogClicked
// 地址：0x51b44
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* ecAboutView::dialogClicked(bool) */

void __thiscall ecAboutView::dialogClicked(ecAboutView *this,bool param_1)

{
  QDebug *pQVar1;
  char *pcVar2;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  QWidget::hide();
  local_24 = 1;
  uStack_20 = 0x197;
  local_1c = "clusterview/cluster/easyconnect/easyconnectview_cf.cpp";
  local_18 = "void ecAboutView::dialogClicked(bool)";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[easyconnectview_cf]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[dialogClicked]inDialog:");
  if (param_1) {
    pcVar2 = "true";
  }
  else {
    pcVar2 = "false";
  }
  QTextStream::operator<<(*(QTextStream **)pQVar1,pcVar2);
  QDebug::maybeSpace(pQVar1);
  QDebug::~QDebug(aQStack_28);
  return;
}
