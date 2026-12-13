// 功能：管理 Qt 槽对象的调用与释放，间接目标需结合连接时保存的成员函数指针确认。
// 名称：impl
// 地址：0x13cbec
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QtPrivate::QSlotObject<void (DrivingAssistanceSet::*)(_tStrInfo_SetIt3),
   QtPrivate::List<_tStrInfo_SetIt3>, void>::impl(int, QtPrivate::QSlotObjectBase*, QObject*,
   void**, bool*) */

void QtPrivate::
     QSlotObject<void(DrivingAssistanceSet::*)(_tStrInfo_SetIt3),QtPrivate::List<_tStrInfo_SetIt3>,void>
     ::impl(int param_1,QSlotObjectBase *param_2,QObject *param_3,void **param_4,bool *param_5)

{
  int iVar1;
  undefined4 *puVar2;
  QObject *pQVar3;
  bool bVar4;
  code *pcVar5;

  if (param_1 == 1) {
    pcVar5 = *(code **)(param_2 + 8);
    iVar1 = *(int *)(param_2 + 0xc) >> 1;
    bVar4 = *(int *)(param_2 + 0xc) << 0x1f < 0;
    puVar2 = param_4[1];
    pQVar3 = param_3;
    if (bVar4) {
      pQVar3 = *(QObject **)(param_3 + iVar1);
    }
    if (bVar4) {
      pcVar5 = *(code **)(pQVar3 + (int)pcVar5);
    }
    (*pcVar5)(param_3 + iVar1,*puVar2,puVar2[1],puVar2[2],puVar2[3],puVar2[4],param_3);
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
      bVar4 = true;
      goto LAB_0013cc58;
    }
    if (*param_4 == (void *)0x0) {
      bVar4 = (bool)(((byte)*(void **)(param_2 + 0xc) | (byte)param_4[1]) & 1 ^ 1);
      goto LAB_0013cc58;
    }
  }
  bVar4 = false;
LAB_0013cc58:
  *param_5 = bVar4;
  return;
}
