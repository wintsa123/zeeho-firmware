// 功能：析构 DisplayControl 对象。
// 名称：~DisplayControl
// 地址：0x3c704
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* DisplayControl::~DisplayControl() */

DisplayControl * __thiscall DisplayControl::~DisplayControl(DisplayControl *this)

{
  QDebug *pQVar1;
  DisplayControlPrivate *this_00;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  *(undefined ***)this = &PTR_metaObject_0007dc5c;
  local_24 = 1;
  uStack_20 = 0x2dc;
  local_1c = "dispctrl/displaycontrol.cpp";
  local_18 = "virtual DisplayControl::~DisplayControl()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[DisplayControl]");
  QDebug::operator<<(pQVar1,"~DisplayControl");
  QDebug::~QDebug(aQStack_28);
  this_00 = *(DisplayControlPrivate **)(this + 8);
  if (this_00 != (DisplayControlPrivate *)0x0) {
    DisplayControlPrivate::~DisplayControlPrivate(this_00);
    operator_delete(this_00);
  }
  QObject::~QObject((QObject *)this);
  return this;
}
