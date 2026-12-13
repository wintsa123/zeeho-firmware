// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：slot_vertifyFailed
// 地址：0x1619fc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Upgrade::slot_vertifyFailed() */

void __thiscall Upgrade::slot_vertifyFailed(Upgrade *this)

{
  QDebug *pQVar1;
  int iVar2;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x254;
  local_1c = "../Menu/Upgrade/upgrade.cpp";
  local_18 = "void Upgrade::slot_vertifyFailed()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"Upgrade");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_vertifyFailed");
  QDebug::operator<<(pQVar1,0x254);
  QDebug::~QDebug(aQStack_28);
  iVar2 = QWidget::isVisible((QWidget *)this);
  if ((iVar2 != 0) && (this[0xcc] = (Upgrade)0x0, *(int *)(this + 0xa0) != 8)) {
    timer_restart(this);
    *(undefined4 *)(this + 0xa0) = 8;
    if (*(int *)(this + 0xa8) != 0) {
      QWidget::hide();
    }
    QWidget::update();
  }
  return;
}
