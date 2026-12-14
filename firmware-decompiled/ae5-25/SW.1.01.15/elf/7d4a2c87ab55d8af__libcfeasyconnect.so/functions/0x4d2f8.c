// 功能：BoardBottomBar::NewBatteryImg：输出调试日志；若主题对象 +0xa4 处的电池图形项存在，则把 this+0x18 的图形项加入场景。
// 名称：NewBatteryImg
// 地址：0x4d2f8
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* BoardBottomBar::NewBatteryImg() */

void __thiscall BoardBottomBar::NewBatteryImg(BoardBottomBar *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x352;
  local_1c = "clusterview/cluster/DashTheme01.cpp";
  local_18 = "void BoardBottomBar::NewBatteryImg()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"BoardBottomBar");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"NewBatteryImg");
  QDebug::operator<<(pQVar1,0x352);
  QDebug::~QDebug(aQStack_28);
  if (*(int *)(*(int *)(this + 0x1c) + 0xa4) != 0) {
    QGraphicsScene::addItem(*(QGraphicsItem **)(this + 0x18));
  }
  return;
}
