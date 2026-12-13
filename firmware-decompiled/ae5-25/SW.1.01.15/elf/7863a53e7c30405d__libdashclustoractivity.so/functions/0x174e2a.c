// 功能：功能未能确认；可见对 DIALOG_INFO::DIALOG_INFO、RefCount::ref 的调用。
// 名称：impl
// 地址：0x174e2a
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QtPrivate::QSlotObject<void (MessageCenter::*)(DIALOG_INFO, QString, QString),
   QtPrivate::List<DIALOG_INFO, QString, QString>, void>::impl(int, QtPrivate::QSlotObjectBase*,
   QObject*, void**, bool*) */

void QtPrivate::
     QSlotObject<void(MessageCenter::*)(DIALOG_INFO,QString,QString),QtPrivate::List<DIALOG_INFO,QString,QString>,void>
     ::impl(int param_1,QSlotObjectBase *param_2,QObject *param_3,void **param_4,bool *param_5)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  code *pcVar4;
  RefCount *local_3c;
  RefCount *local_38;
  DIALOG_INFO aDStack_34 [28];

  if (param_1 == 1) {
    pcVar4 = *(code **)(param_2 + 8);
    iVar1 = *(int *)(param_2 + 0xc) >> 1;
    iVar3 = *(int *)(param_2 + 0xc) << 0x1f;
    bVar2 = iVar3 < 0;
    if (bVar2) {
      iVar3 = *(int *)(param_3 + iVar1);
    }
    if (bVar2) {
      pcVar4 = *(code **)(pcVar4 + iVar3);
    }
    DIALOG_INFO::DIALOG_INFO(aDStack_34,param_4[1]);
    local_38 = *(RefCount **)param_4[2];
    RefCount::ref(local_38);
    local_3c = *(RefCount **)param_4[3];
    RefCount::ref(local_3c);
    (*pcVar4)(param_3 + iVar1,aDStack_34,(QString *)&local_38,(QString *)&local_3c);
    QString::~QString((QString *)&local_3c);
    QString::~QString((QString *)&local_38);
    QString::~QString((QString *)aDStack_34);
    return;
  }
  if (param_1 != 2) {
    if (param_1 != 0) {
      return;
    }
    if (param_2 == (QSlotObjectBase *)0x0) {
      return;
    }
    operator_delete(param_2,0x10);
    return;
  }
  if (*param_4 == *(void **)(param_2 + 8)) {
    if (param_4[1] == *(void **)(param_2 + 0xc)) {
      bVar2 = true;
      goto LAB_00174ed4;
    }
    if (*param_4 == (void *)0x0) {
      bVar2 = (bool)(((byte)*(void **)(param_2 + 0xc) | (byte)param_4[1]) & 1 ^ 1);
      goto LAB_00174ed4;
    }
  }
  bVar2 = false;
LAB_00174ed4:
  *param_5 = bVar2;
  return;
}
