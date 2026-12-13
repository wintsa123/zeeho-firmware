// 功能：DrawRadar：更新 FCWState。
// 名称：updateFCWState
// 地址：0xf6b08
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DrawRadar::updateFCWState(int) */

void __thiscall DrawRadar::updateFCWState(DrawRadar *this,int param_1)

{
  QDebug *pQVar1;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 local_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  local_28 = 0x630;
  local_24 = "../../../baseview/basetheme.cpp";
  local_20 = "void DrawRadar::updateFCWState(int)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,0x630);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"updateFCWState");
  QDebug::operator<<(pQVar1,param_1);
  QDebug::~QDebug(aQStack_30);
  if (*(int *)(this + 0x80) != param_1) {
    *(int *)(this + 0x80) = param_1;
    drawFCW(this,param_1);
    local_2c = 0;
    local_28 = 0;
    local_24 = (char *)0x0;
    local_20 = (char *)0x0;
    QGraphicsItem::update((QRectF *)(this + 8));
  }
  return;
}
