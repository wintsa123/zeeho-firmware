// 功能：功能未能确认；可见对 QtPrivate::RefCount::ref、getSetupPage 的调用。
// 名称：exeItemSetting
// 地址：0x66f88
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupControl::exeItemSetting(QString, QVariant) */

int SetupControl::exeItemSetting(undefined4 *param_1,QVariant *param_2)

{
  int iVar1;
  code *pcVar2;
  RefCount *local_3c;
  int *local_38 [2];
  RefCount *local_30 [4];

  local_30[0] = (RefCount *)*param_1;
  QtPrivate::RefCount::ref(local_30[0]);
  getSetupPage((SetupControl *)local_38,(QString *)local_30);
  QString::~QString((QString *)local_30);
  if (local_38[0] == (int *)0x0) {
    iVar1 = -1;
  }
  else {
    local_3c = (RefCount *)*param_1;
    pcVar2 = *(code **)(*local_38[0] + 8);
    QtPrivate::RefCount::ref(local_3c);
    QVariant::QVariant((QVariant *)local_30,param_2);
    iVar1 = (*pcVar2)(local_38[0],(QString *)&local_3c,(QString *)local_30,0);
    QVariant::~QVariant((QVariant *)local_30);
    QString::~QString((QString *)&local_3c);
    if (0 < iVar1) {
      local_3c = (RefCount *)*param_1;
      QtPrivate::RefCount::ref(local_3c);
      QVariant::QVariant((QVariant *)local_30,param_2);
      saveItemSetting((QString *)&local_3c,(QString *)local_30);
      QVariant::~QVariant((QVariant *)local_30);
      QString::~QString((QString *)&local_3c);
    }
  }
  QSharedPointer<SetupPage>::~QSharedPointer((QSharedPointer<SetupPage> *)local_38);
  return iVar1;
}
