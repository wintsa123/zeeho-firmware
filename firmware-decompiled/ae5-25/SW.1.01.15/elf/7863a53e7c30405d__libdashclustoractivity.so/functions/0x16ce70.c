// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：NewDayTxt
// 地址：0x16ce70
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BoardBottomBar::NewDayTxt() */

void __thiscall BoardBottomBar::NewDayTxt(BoardBottomBar *this)

{
  QDebug *pQVar1;
  int iVar2;
  QDebug aQStack_28 [4];
  int local_24;
  undefined4 local_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  local_20 = 0x2c4;
  local_1c = "../Menu/Theme/DashTheme04.cpp";
  local_18 = "void BoardBottomBar::NewDayTxt()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"BoardBottomBar");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"NewDayTxt");
  QDebug::operator<<(pQVar1,0x2c4);
  QDebug::~QDebug(aQStack_28);
  iVar2 = *(int *)(this + 0x1c);
  local_24 = *(int *)(iVar2 + 0xec);
  if (local_24 != 0) {
    local_20 = *(undefined4 *)(iVar2 + 0xf0);
    *(undefined4 *)(iVar2 + 0xf0) = 0;
    *(undefined4 *)(iVar2 + 0xec) = 0;
    QSharedPointer<QGraphicsTextItem>::~QSharedPointer
              ((QSharedPointer<QGraphicsTextItem> *)&local_24);
  }
  return;
}
