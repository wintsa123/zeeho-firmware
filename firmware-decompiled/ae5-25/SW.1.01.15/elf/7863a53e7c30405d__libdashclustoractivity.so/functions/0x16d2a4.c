// 功能：显示左转向灯：若父对象 +0x2c 的图形项存在则 addItem 加入场景并打印日志。
// 名称：NewTurnLeftLight
// 地址：0x16d2a4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BoardTopBar::NewTurnLeftLight() */

void __thiscall BoardTopBar::NewTurnLeftLight(BoardTopBar *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x324;
  local_1c = "../Menu/Theme/DashTheme04.cpp";
  local_18 = "void BoardTopBar::NewTurnLeftLight()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"BoardTopBar::NewTurnLeftLight");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"NewTurnLeftLight");
  QDebug::operator<<(pQVar1,0x324);
  QDebug::~QDebug(aQStack_28);
  if (*(int *)(*(int *)(this + 0x1c) + 0x2c) != 0) {
    local_24 = 1;
    uStack_20 = 0x326;
    local_1c = "../Menu/Theme/DashTheme04.cpp";
    local_18 = "void BoardTopBar::NewTurnLeftLight()";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"BoardTopBar::NewTurnLeftLight");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"NewTurnLeftLight");
    QDebug::operator<<(pQVar1,0x326);
    QDebug::~QDebug(aQStack_28);
    QGraphicsScene::addItem(*(QGraphicsItem **)(this + 0x18));
  }
  return;
}
