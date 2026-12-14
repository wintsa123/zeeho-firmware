// 功能：BoardTopBar::NewHighBeamLight：若远光灯图形项存在，再打印日志并将其加入场景。
// 名称：NewHighBeamLight
// 地址：0x4ddac
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* BoardTopBar::NewHighBeamLight() */

void __thiscall BoardTopBar::NewHighBeamLight(BoardTopBar *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x420;
  local_1c = "clusterview/cluster/DashTheme01.cpp";
  local_18 = "void BoardTopBar::NewHighBeamLight()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"BoardTopBar::NewHighBeamLight");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"NewHighBeamLight");
  QDebug::operator<<(pQVar1,0x420);
  QDebug::~QDebug(aQStack_28);
  if (*(int *)(*(int *)(this + 0x1c) + 0x34) != 0) {
    local_24 = 1;
    uStack_20 = 0x422;
    local_1c = "clusterview/cluster/DashTheme01.cpp";
    local_18 = "void BoardTopBar::NewHighBeamLight()";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"BoardTopBar::NewHighBeamLight");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"NewHighBeamLight");
    QDebug::operator<<(pQVar1,0x422);
    QDebug::~QDebug(aQStack_28);
    QGraphicsScene::addItem(*(QGraphicsItem **)(this + 0x18));
  }
  return;
}
