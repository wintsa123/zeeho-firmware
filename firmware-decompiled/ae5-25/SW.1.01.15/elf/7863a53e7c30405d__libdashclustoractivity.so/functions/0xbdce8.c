// 功能：功能未能确认；可见对 Api_BtPhone::api_getCalltime、QString::right 的调用。
// 名称：slot_contactTimerFunc
// 地址：0xbdce8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme01::slot_contactTimerFunc() */

void __thiscall DashTheme01::slot_contactTimerFunc(DashTheme01 *this)

{
  undefined4 uVar1;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  float extraout_s2;
  undefined4 extraout_s3;
  QString aQStack_24 [4];
  undefined4 local_20;
  undefined4 local_1c;
  float local_18;
  undefined4 local_14;

  Api_BtPhone::api_getCalltime();
  QString::right((int)&local_20);
  uVar1 = *(undefined4 *)(this + 0x72c);
  *(undefined4 *)(this + 0x72c) = local_20;
  local_20 = uVar1;
  QString::~QString((QString *)&local_20);
  QString::~QString(aQStack_24);
  if (*(int *)(this + 0x748) == 5) {
    QGraphicsTextItem::setPlainText(*(QString **)(this + 0x698));
    (**(code **)(**(int **)(this + 0x698) + 0x30))(*(int **)(this + 0x698));
    local_20 = extraout_s0;
    local_1c = extraout_s1;
    local_18 = extraout_s2;
    local_14 = extraout_s3;
    QGraphicsItem::setPos(200.0 - extraout_s2 * 0.5,400.0);
  }
  return;
}
