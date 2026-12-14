// 功能：BtFindDevice 的槽（unsigned_int,unsigned_int,unsigned_int）分派，操作 0 释放槽对象，1 调用保存的成员函数，2 比较成员函数指针并写回结果。
// 名称：impl
// 地址：0x1669d4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QtPrivate::QSlotObject<void (BtFindDevice::*)(unsigned int, unsigned int, unsigned int),
   QtPrivate::List<unsigned int, unsigned int, unsigned int>, void>::impl(int,
   QtPrivate::QSlotObjectBase*, QObject*, void**, bool*) */

void QtPrivate::
     QSlotObject<void(BtFindDevice::*)(unsigned_int,unsigned_int,unsigned_int),QtPrivate::List<unsigned_int,unsigned_int,unsigned_int>,void>
     ::impl(int param_1,QSlotObjectBase *param_2,QObject *param_3,void **param_4,bool *param_5)

{
  QObject *pQVar1;
  bool bVar2;
  code *UNRECOVERED_JUMPTABLE;
  int iVar3;

  // 槽对象 +0xc 的有符号值右移一位得到接收者调整量。最低位为 1 时 +8 是虚表偏移，否则是直接调用地址。
  if (param_1 == 1) {
    UNRECOVERED_JUMPTABLE = *(code **)(param_2 + 8);
    iVar3 = *(int *)(param_2 + 0xc) >> 1;
    pQVar1 = param_3 + iVar3;
    bVar2 = *(int *)(param_2 + 0xc) << 0x1f < 0;
    if (bVar2) {
      param_3 = *(QObject **)(param_3 + iVar3);
    }
    if (bVar2) {
      UNRECOVERED_JUMPTABLE = *(code **)(param_3 + (int)UNRECOVERED_JUMPTABLE);
    }
                    /* WARNING: Could not recover jumptable at 0x00166a14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)
              (pQVar1,*(undefined4 *)param_4[1],*(undefined4 *)param_4[2],*(undefined4 *)param_4[3])
    ;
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
      goto LAB_00166a32;
    }
    if (*param_4 == (void *)0x0) {
      bVar2 = (bool)(((byte)*(void **)(param_2 + 0xc) | (byte)param_4[1]) & 1 ^ 1);
      goto LAB_00166a32;
    }
  }
  bVar2 = false;
LAB_00166a32:
  *param_5 = bVar2;
  return;
}
