// 功能：管理 Qt 槽对象的调用与释放，间接目标需结合连接时保存的成员函数指针确认。
// 名称：impl
// 地址：0xf920a
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QtPrivate::QSlotObject<void (BaseWidget::*)(_BTAddr, QString, QString), QtPrivate::List<_BTAddr,
   QString, QString>, void>::impl(int, QtPrivate::QSlotObjectBase*, QObject*, void**, bool*) */

void QtPrivate::
     QSlotObject<void(BaseWidget::*)(_BTAddr,QString,QString),QtPrivate::List<_BTAddr,QString,QString>,void>
     ::impl(int param_1,QSlotObjectBase *param_2,QObject *param_3,void **param_4,bool *param_5)

{
  int iVar1;
  bool bVar2;
  code *pcVar3;
  undefined4 *puVar4;
  QObject *local_20;
  RefCount *local_1c;

  local_20 = param_3;
  if (param_1 == 1) {
    pcVar3 = *(code **)(param_2 + 8);
    iVar1 = *(int *)(param_2 + 0xc) >> 1;
    if (*(int *)(param_2 + 0xc) << 0x1f < 0) {
      pcVar3 = *(code **)(pcVar3 + *(int *)(param_3 + iVar1));
    }
    puVar4 = param_4[1];
    local_1c = *(RefCount **)param_4[2];
    RefCount::ref(local_1c);
    local_20 = *(QObject **)param_4[3];
    RefCount::ref((RefCount *)local_20);
    (*pcVar3)(param_3 + iVar1,*puVar4,*(undefined2 *)(puVar4 + 1),(QString *)&local_1c,
              (QString *)&local_20,param_2);
    QString::~QString((QString *)&local_20);
    QString::~QString((QString *)&local_1c);
    return;
  }
  if (param_1 != 2) {
    if (param_1 != 0) {
      return;
    }
    if (param_2 == (QSlotObjectBase *)0x0) {
      return;
    }
    local_1c = (RefCount *)param_4;
    operator_delete(param_2,0x10);
    return;
  }
  if (*param_4 == *(void **)(param_2 + 8)) {
    if (param_4[1] == *(void **)(param_2 + 0xc)) {
      bVar2 = true;
      goto LAB_000f92a4;
    }
    if (*param_4 == (void *)0x0) {
      bVar2 = (bool)(((byte)*(void **)(param_2 + 0xc) | (byte)param_4[1]) & 1 ^ 1);
      goto LAB_000f92a4;
    }
  }
  bVar2 = false;
LAB_000f92a4:
  *param_5 = bVar2;
  return;
}
