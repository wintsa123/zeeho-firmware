// 功能：管理 Qt 槽对象的调用与释放，间接目标需结合连接时保存的成员函数指针确认。
// 名称：impl
// 地址：0xba40a
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QtPrivate::QSlotObject<void (CustomFunction::*)(DIALOG_INFO, QString),
   QtPrivate::List<DIALOG_INFO, QString>, void>::impl(int, QtPrivate::QSlotObjectBase*, QObject*,
   void**, bool*) */

void QtPrivate::
     QSlotObject<void(CustomFunction::*)(DIALOG_INFO,QString),QtPrivate::List<DIALOG_INFO,QString>,void>
     ::impl(int param_1,QSlotObjectBase *param_2,QObject *param_3,void **param_4,bool *param_5)

{
  int iVar1;
  bool bVar2;
  undefined4 *puVar3;
  code *pcVar4;
  RefCount *local_38;
  RefCount *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 local_24;
  undefined4 local_20;
  undefined1 local_1c;
  undefined1 local_1b;

  if (param_1 == 1) {
    pcVar4 = *(code **)(param_2 + 8);
    puVar3 = param_4[1];
    iVar1 = *(int *)(param_2 + 0xc) >> 1;
    local_34 = (RefCount *)*puVar3;
    if (*(int *)(param_2 + 0xc) << 0x1f < 0) {
      pcVar4 = *(code **)(pcVar4 + *(int *)(param_3 + iVar1));
    }
    RefCount::ref(local_34);
    local_30 = puVar3[1];
    local_2c = puVar3[2];
    local_28 = puVar3[3];
    local_24 = *(undefined1 *)(puVar3 + 4);
    local_20 = puVar3[5];
    local_1c = *(undefined1 *)(puVar3 + 6);
    local_1b = *(undefined1 *)((int)puVar3 + 0x19);
    local_38 = *(RefCount **)param_4[2];
    RefCount::ref(local_38);
    (*pcVar4)(param_3 + iVar1,(QString *)&local_34,&local_38);
    QString::~QString((QString *)&local_38);
    QString::~QString((QString *)&local_34);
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
      goto LAB_000ba4b8;
    }
    if (*param_4 == (void *)0x0) {
      bVar2 = (bool)(((byte)*(void **)(param_2 + 0xc) | (byte)param_4[1]) & 1 ^ 1);
      goto LAB_000ba4b8;
    }
  }
  bVar2 = false;
LAB_000ba4b8:
  *param_5 = bVar2;
  return;
}
