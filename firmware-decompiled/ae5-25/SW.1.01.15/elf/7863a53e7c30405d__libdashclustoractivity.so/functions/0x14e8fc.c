// 功能：功能未能确认；可见对 RefCount::ref、QByteArray 的调用。
// 名称：impl
// 地址：0x14e8fc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QtPrivate::QSlotObject<void (Connection::*)(QByteArray), QtPrivate::List<QByteArray>,
   void>::impl(int, QtPrivate::QSlotObjectBase*, QObject*, void**, bool*) */

void QtPrivate::QSlotObject<void(Connection::*)(QByteArray),QtPrivate::List<QByteArray>,void>::impl
               (int param_1,QSlotObjectBase *param_2,QObject *param_3,void **param_4,bool *param_5)

{
  int iVar1;
  bool bVar2;
  code *pcVar3;
  QObject *pQVar4;
  QSlotObjectBase *local_14;

  if (param_1 == 1) {
    pcVar3 = *(code **)(param_2 + 8);
    iVar1 = *(int *)(param_2 + 0xc) >> 1;
    pQVar4 = param_3 + iVar1;
    bVar2 = *(int *)(param_2 + 0xc) << 0x1f < 0;
    if (bVar2) {
      param_3 = *(QObject **)(param_3 + iVar1);
    }
    local_14 = *(QSlotObjectBase **)param_4[1];
    if (bVar2) {
      pcVar3 = *(code **)(param_3 + (int)pcVar3);
    }
    RefCount::ref((RefCount *)local_14);
    (*pcVar3)(pQVar4,(QByteArray *)&local_14);
    QByteArray::~QByteArray((QByteArray *)&local_14);
    return;
  }
  if (param_1 != 2) {
    if (param_1 != 0) {
      return;
    }
    if (param_2 == (QSlotObjectBase *)0x0) {
      return;
    }
    local_14 = param_2;
    operator_delete(param_2,0x10);
    return;
  }
  if (*param_4 == *(void **)(param_2 + 8)) {
    if (param_4[1] == *(void **)(param_2 + 0xc)) {
      bVar2 = true;
      goto LAB_0014e96c;
    }
    if (*param_4 == (void *)0x0) {
      bVar2 = (bool)(((byte)*(void **)(param_2 + 0xc) | (byte)param_4[1]) & 1 ^ 1);
      goto LAB_0014e96c;
    }
  }
  bVar2 = false;
LAB_0014e96c:
  *param_5 = bVar2;
  return;
}
