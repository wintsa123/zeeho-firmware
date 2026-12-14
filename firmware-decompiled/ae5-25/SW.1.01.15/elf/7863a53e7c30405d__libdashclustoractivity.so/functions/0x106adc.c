// 功能：BaseWidget::slots_phone_call_idle：通话空闲槽；清 this+0x23c=0 与 this[0x21f]=0 后经宿主 vtable+0x444 刷新界面。
// 名称：slots_phone_call_idle
// 地址：0x106adc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::slots_phone_call_idle() */

void __thiscall BaseWidget::slots_phone_call_idle(BaseWidget *this)

{
  QDebug *pQVar1;
  QDebug aQStack_44 [4];
  QDateTime aQStack_40 [4];
  QString aQStack_3c [4];
  QString aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  local_34 = 1;
  uStack_30 = 0xf4c;
  local_2c = "../../../baseview/basewidget.cpp";
  local_28 = "void BaseWidget::slots_phone_call_idle()";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_44,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_3c,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_38);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_38);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xf4c);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slots_phone_call_idle");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"===|slots_phone_call_idle");
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_38);
  QString::~QString(aQStack_3c);
  QDateTime::~QDateTime(aQStack_40);
  QDebug::~QDebug(aQStack_44);
  *(undefined4 *)(this + 0x23c) = 0;
  this[0x21f] = (BaseWidget)0x0;
  (**(code **)(**(int **)(this + 0x44) + 0x444))();
  return;
}
