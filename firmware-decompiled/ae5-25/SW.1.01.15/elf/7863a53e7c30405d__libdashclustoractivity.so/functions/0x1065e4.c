// 功能：BaseWidget::slots_phone_callcomming：来电通知槽；置 this+0x23c=1，将两个 QString 参数（号码/名称）以标志 0 经宿主 vtable+0x43c 传入界面。
// 名称：slots_phone_callcomming
// 地址：0x1065e4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::slots_phone_callcomming(_BTAddr, QString, QString) */

void BaseWidget::slots_phone_callcomming
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
               undefined4 *param_5)

{
  QDebug *pQVar1;
  int *piVar2;
  code *pcVar3;
  QDebug aQStack_4c [4];
  QDateTime aQStack_48 [4];
  QString aQStack_44 [4];
  RefCount *local_40;
  RefCount *local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = (RefCount *)0x1;
  uStack_38 = 0xf28;
  local_34 = "../../../baseview/basewidget.cpp";
  local_30 = "void BaseWidget::slots_phone_callcomming(BtAddr, QString, QString)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_4c,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_44,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString((QString *)&local_40);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(QString *)&local_40);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xf28);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slots_phone_callcomming");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"===|slots_phone_callcomming");
  QDebug::operator<<(pQVar1,endl);
  QString::~QString((QString *)&local_40);
  QString::~QString(aQStack_44);
  QDateTime::~QDateTime(aQStack_48);
  QDebug::~QDebug(aQStack_4c);
  piVar2 = *(int **)(param_1 + 0x44);
  *(undefined4 *)(param_1 + 0x23c) = 1;
  pcVar3 = *(code **)(*piVar2 + 0x43c);
  local_40 = (RefCount *)*param_4;
  QtPrivate::RefCount::ref(local_40);
  local_3c = (RefCount *)*param_5;
  QtPrivate::RefCount::ref(local_3c);
  (*pcVar3)(piVar2,(QString *)&local_40,(QString *)&local_3c,0);
  QString::~QString((QString *)&local_3c);
  QString::~QString((QString *)&local_40);
  return;
}
