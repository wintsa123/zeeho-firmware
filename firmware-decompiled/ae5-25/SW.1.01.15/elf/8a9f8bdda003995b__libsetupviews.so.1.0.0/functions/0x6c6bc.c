// 功能：SetupView::exeFuncSet：调用 SetupControl::exeItemSetting 执行设置项，并以其返回码作为消息类型调用 refreshView 刷新界面，固定返回 0。
// 名称：exeFuncSet
// 地址：0x6c6bc
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupView::exeFuncSet(QString, QVariant) */

undefined4 __thiscall SetupView::exeFuncSet(SetupView *this,QString *param_2,QVariant *param_3)

{
  QDebug *pQVar1;
  undefined4 uVar2;
  QDebug aQStack_44 [4];
  QDebug aQStack_40 [4];
  RefCount *local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  char *local_30;
  char *local_2c;
  char *local_28;

  local_38 = 1;
  uStack_34 = 0x124;
  local_30 = "src/setupviewImpl.cpp";
  local_2c = "int SetupView::exeFuncSet(QString, QVariant)";
  local_28 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_44,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[setupview]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"exeFuncSet in but do nothing");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_2);
  QDebug::QDebug(aQStack_40,pQVar1);
  ::operator<<((QDebug *)&local_3c,aQStack_40,param_3);
  QDebug::~QDebug((QDebug *)&local_3c);
  QDebug::~QDebug(aQStack_40);
  QDebug::~QDebug(aQStack_44);
  local_3c = *(RefCount **)param_2;
  QtPrivate::RefCount::ref(local_3c);
  QVariant::QVariant((QVariant *)&local_38,param_3);
  uVar2 = SetupControl::exeItemSetting((QDebug *)&local_3c,(QVariant *)&local_38);
  QVariant::~QVariant((QVariant *)&local_38);
  QString::~QString((QString *)&local_3c);
  local_3c = *(RefCount **)param_2;
  QtPrivate::RefCount::ref(local_3c);
  QVariant::QVariant((QVariant *)&local_38,param_3);
  refreshView(this,(QDebug *)&local_3c,(QVariant *)&local_38,uVar2);
  QVariant::~QVariant((QVariant *)&local_38);
  QString::~QString((QString *)&local_3c);
  return 0;
}
