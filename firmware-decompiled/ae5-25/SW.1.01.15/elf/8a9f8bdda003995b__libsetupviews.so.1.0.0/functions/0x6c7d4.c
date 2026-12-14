// 功能：SetupView::refreshView4SettingChange：打印 RefreshViewPage 消息，消息 1/2 调用 RefreshSelectItem 局部刷新，消息 0/4 调用 refreshViewAll 并随后发出 viewListChanged。
// 名称：refreshView4SettingChange
// 地址：0x6c7d4
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupView::refreshView4SettingChange(QString, QVariant, SetupMessage) */

void __thiscall
SetupView::refreshView4SettingChange
          (SetupView *this,undefined4 *param_2,QVariant *param_3,int param_4)

{
  QDebug *pQVar1;
  bool bVar2;
  RefCount *local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  char *local_30;
  char *local_2c;
  char *local_28;

  local_38 = 1;
  uStack_34 = 0x2c0;
  local_30 = "src/setupviewImpl.cpp";
  local_2c = "void SetupView::refreshView4SettingChange(QString, QVariant, SetupMessage)";
  local_28 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_3c,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[setupview]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"RefreshViewPage");
  QDebug::operator<<(pQVar1,param_4);
  QDebug::~QDebug((QDebug *)&local_3c);
  if (param_4 < 3) {
    bVar2 = param_4 == 0;
    if (0 < param_4) {
      local_3c = (RefCount *)*param_2;
      QtPrivate::RefCount::ref(local_3c);
      QVariant::QVariant((QVariant *)&local_38,param_3);
      RefreshSelectItem(this,(QDebug *)&local_3c,(QVariant *)&local_38);
      goto LAB_0006c886;
    }
  }
  else {
    bVar2 = param_4 == 4;
  }
  if (!bVar2) {
    return;
  }
  refreshViewAll(this);
  local_3c = (RefCount *)*param_2;
  QtPrivate::RefCount::ref(local_3c);
  QVariant::QVariant((QVariant *)&local_38,param_3);
  viewListChanged(this,(QDebug *)&local_3c,(QVariant *)&local_38,param_4);
LAB_0006c886:
  QVariant::~QVariant((QVariant *)&local_38);
  QString::~QString((QString *)&local_3c);
  return;
}
