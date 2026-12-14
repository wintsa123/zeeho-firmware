// 功能：FnClickDialog 的槽（_tStrInfo_SetIt2）分派，操作 0 释放槽对象，1 调用保存的成员函数，2 比较成员函数指针并写回结果。
// 名称：impl
// 地址：0x10e2b0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QtPrivate::QSlotObject<void (FnClickDialog::*)(_tStrInfo_SetIt2),
   QtPrivate::List<_tStrInfo_SetIt2>, void>::impl(int, QtPrivate::QSlotObjectBase*, QObject*,
   void**, bool*) */

void QtPrivate::
     QSlotObject<void(FnClickDialog::*)(_tStrInfo_SetIt2),QtPrivate::List<_tStrInfo_SetIt2>,void>::
     impl(int param_1,QSlotObjectBase *param_2,QObject *param_3,void **param_4,bool *param_5)

{
  int iVar1;
  undefined4 *puVar2;
  bool bVar3;
  code *UNRECOVERED_JUMPTABLE;
  QObject *pQVar4;

  // 槽对象 +0xc 的有符号值右移一位得到接收者调整量。最低位为 1 时 +8 是虚表偏移，否则是直接调用地址。
  if (param_1 == 1) {
    UNRECOVERED_JUMPTABLE = *(code **)(param_2 + 8);
    iVar1 = *(int *)(param_2 + 0xc) >> 1;
    pQVar4 = param_3 + iVar1;
    bVar3 = *(int *)(param_2 + 0xc) << 0x1f < 0;
    if (bVar3) {
      param_3 = *(QObject **)(param_3 + iVar1);
    }
    puVar2 = param_4[1];
    if (bVar3) {
      UNRECOVERED_JUMPTABLE = *(code **)(param_3 + (int)UNRECOVERED_JUMPTABLE);
    }
                    /* WARNING: Could not recover jumptable at 0x0010e2f2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(pQVar4,*puVar2,puVar2[1],puVar2[2]);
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
      bVar3 = true;
      goto LAB_0010e310;
    }
    if (*param_4 == (void *)0x0) {
      bVar3 = (bool)(((byte)*(void **)(param_2 + 0xc) | (byte)param_4[1]) & 1 ^ 1);
      goto LAB_0010e310;
    }
  }
  bVar3 = false;
LAB_0010e310:
  *param_5 = bVar3;
  return;
}
