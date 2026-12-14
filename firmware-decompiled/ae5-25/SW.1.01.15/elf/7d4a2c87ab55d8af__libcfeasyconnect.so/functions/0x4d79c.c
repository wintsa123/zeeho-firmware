// 功能：BoardBottomBar::NewCommonFaultLight：输出调试日志；若 +0x54 处共因故障灯图形项存在则将其加入 QGraphicsScene。
// 名称：NewCommonFaultLight
// 地址：0x4d79c
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* BoardBottomBar::NewCommonFaultLight() */

void __thiscall BoardBottomBar::NewCommonFaultLight(BoardBottomBar *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x391;
  local_1c = "clusterview/cluster/DashTheme01.cpp";
  local_18 = "void BoardBottomBar::NewCommonFaultLight()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"BoardBottomBar");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"NewCommonFaultLight");
  QDebug::operator<<(pQVar1,0x391);
  QDebug::~QDebug(aQStack_28);
  if (*(int *)(*(int *)(this + 0x1c) + 0x54) != 0) {
    QGraphicsScene::addItem(*(QGraphicsItem **)(this + 0x18));
  }
  return;
}
