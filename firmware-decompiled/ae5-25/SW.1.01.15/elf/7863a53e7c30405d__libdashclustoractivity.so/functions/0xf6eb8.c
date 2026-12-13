// 功能：DrawRadar：更新 RCWState。
// 名称：updateRCWState
// 地址：0xf6eb8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DrawRadar::updateRCWState(int) */

void __thiscall DrawRadar::updateRCWState(DrawRadar *this,int param_1)

{
  QDebug *pQVar1;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 local_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  local_28 = 0x644;
  local_24 = "../../../baseview/basetheme.cpp";
  local_20 = "void DrawRadar::updateRCWState(int)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,0x644);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"updateRCWState");
  QDebug::operator<<(pQVar1,param_1);
  QDebug::~QDebug(aQStack_30);
  if (*(int *)(this + 0x88) != param_1) {
    *(int *)(this + 0x88) = param_1;
    drawRCW(this,param_1);
    local_2c = 0;
    local_28 = 0;
    local_24 = (char *)0x0;
    local_20 = (char *)0x0;
    QGraphicsItem::update((QRectF *)(this + 8));
  }
  return;
}
