// 功能：功能未能确认；可见对 QDateTimeEdit::minimumDate、QDateTimeEdit::maximumDate 的调用。
// 名称：FUN_418d03da
// 地址：0x418d03da
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418d03da(int param_1)

{
  undefined4 uVar1;
  QDateTimeEdit aQStack_38 [8];
  QDateTimeEdit aQStack_30 [8];
  undefined1 auStack_28 [12];

  if (*(int *)(param_1 + 0x268) != 0) {
    FUN_418c3812(auStack_28);
    uVar1 = *(undefined4 *)(param_1 + 0x268);
    QDateTimeEdit::minimumDate(aQStack_38);
    QDateTimeEdit::maximumDate(aQStack_30);
    FUN_418d03bc(uVar1,aQStack_38,aQStack_30);
    uVar1 = *(undefined4 *)(param_1 + 0x268);
    QDateTimeEdit::date(aQStack_30);
    FUN_418d03a2(uVar1,aQStack_30);
    FUN_418c382c(auStack_28);
  }
  return;
}
