// 功能：功能未能确认；可见对 QDateTime::currentDateTime、QString::QString 的调用。
// 名称：ReInit
// 地址：0x143d10
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* TimeSetting::ReInit(QSharedPointer<OperatorWidget>) */

void TimeSetting::ReInit(TimeSetting *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  QString aQStack_24 [4];
  int local_20;
  RefCount *local_1c [2];

  QDateTime::currentDateTime();
  QString::QString((QString *)local_1c,"hh:mm");
  QDateTime::toString(aQStack_24);
  QString::~QString((QString *)local_1c);
  QDateTime::~QDateTime((QDateTime *)&local_20);
  QString::split((QDateTime *)&local_20,aQStack_24,0x3a,0,1);
  if (*(int *)(local_20 + 0xc) - *(int *)(local_20 + 8) == 2) {
    puVar1 = (undefined4 *)QList<QString>::operator[]((int)&local_20);
    local_1c[0] = (RefCount *)*puVar1;
    QtPrivate::RefCount::ref(local_1c[0]);
    uVar2 = QString::toInt((bool *)local_1c,0);
    *(undefined4 *)(param_1 + 0x6c) = uVar2;
    QString::~QString((QString *)local_1c);
    puVar1 = (undefined4 *)QList<QString>::operator[]((int)&local_20);
    local_1c[0] = (RefCount *)*puVar1;
    QtPrivate::RefCount::ref(local_1c[0]);
    uVar2 = QString::toInt((bool *)local_1c,0);
    *(undefined4 *)(param_1 + 0x70) = uVar2;
    QString::~QString((QString *)local_1c);
  }
  else {
    *(undefined4 *)(param_1 + 0x6c) = 0;
    *(undefined4 *)(param_1 + 0x70) = 0;
  }
  UpdataTimeStr(param_1);
  *(undefined4 *)(param_1 + 0x74) = 0;
  QList<QString>::~QList((QList<QString> *)&local_20);
  QString::~QString(aQStack_24);
  return;
}
