// 功能：BoardTopBar::NewTurnRightLight：打印调试日志后，若配置对象(+0x1c)的 +0x6c 项非空，调用 QGraphicsScene::addItem 把 this+0x18 的图元加入场景以显示右转向灯。
// 名称：NewTurnRightLight
// 地址：0x16dd5c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BoardTopBar::NewTurnRightLight() */

void __thiscall BoardTopBar::NewTurnRightLight(BoardTopBar *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x3be;
  local_1c = "../Menu/Theme/DashTheme04.cpp";
  local_18 = "void BoardTopBar::NewTurnRightLight()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"BoardTopBar");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"NewTurnRightLight");
  QDebug::operator<<(pQVar1,0x3be);
  QDebug::~QDebug(aQStack_28);
  if (*(int *)(*(int *)(this + 0x1c) + 0x6c) != 0) {
    QGraphicsScene::addItem(*(QGraphicsItem **)(this + 0x18));
  }
  return;
}
