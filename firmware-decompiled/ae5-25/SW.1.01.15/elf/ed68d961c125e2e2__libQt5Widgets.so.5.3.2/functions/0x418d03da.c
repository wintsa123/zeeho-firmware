// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418c3812、QDateTimeEdit::minimumDate、QDateTimeEdit::maximumDate、FUN_418d03bc、QDateTimeEdit::date，根据条件分支处理，读写参数对象字段。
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
