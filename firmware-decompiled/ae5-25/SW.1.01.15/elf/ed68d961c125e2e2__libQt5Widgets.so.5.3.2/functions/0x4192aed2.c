// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_4192aed2
// 地址：0x4192aed2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4192aed2(int param_1,undefined4 param_2)

{
  int *piVar1;
  code *UNRECOVERED_JUMPTABLE;

  piVar1 = (int *)QMetaObject::cast((QObject *)&QAbstractItemView::staticMetaObject);
  if (piVar1 == (int *)0x0) {
    return;
  }
  if (*(int *)(param_1 + 0x2a4) == 1) {
    UNRECOVERED_JUMPTABLE = *(code **)(*piVar1 + 0xf4);
  }
  else {
    UNRECOVERED_JUMPTABLE = *(code **)(*piVar1 + 0xf0);
  }
                    /* WARNING: Could not recover jumptable at 0x4192af06. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(piVar1,param_2);
  return;
}
