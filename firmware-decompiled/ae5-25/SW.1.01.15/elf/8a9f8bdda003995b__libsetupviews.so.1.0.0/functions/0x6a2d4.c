// 功能：功能未能确认；可见对 spappframework::UIManager::getSystemBarRect、QWidget::setGeometry 的调用。
// 名称：changeLayout
// 地址：0x6a2d4
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupViewImpl::changeLayout() */

void __thiscall SetupViewImpl::changeLayout(SetupViewImpl *this)

{
  QDebug *pQVar1;
  QRect *pQVar2;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  pQVar2 = *(QRect **)(this + 0x18);
  spappframework::UIManager::getSystemBarRect();
  QWidget::setGeometry(pQVar2);
  spappframework::UIManager::getSystemBarRect();
  BaseBar::setBarOnLeft(SUB41(*(undefined4 *)(this + 0x18),0));
  pQVar2 = *(QRect **)(this + 0x1c);
  if (pQVar2 != (QRect *)0x0) {
    spappframework::UIManager::getSystemViewRect();
    QWidget::setGeometry(pQVar2);
  }
  local_24 = 1;
  uStack_20 = 0x57;
  local_1c = "src/setupviewImpl.cpp";
  local_18 = "void SetupViewImpl::changeLayout()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[setupview]");
  QDebug::operator<<(pQVar1,"change setup layout.");
  QDebug::~QDebug(aQStack_28);
  return;
}
