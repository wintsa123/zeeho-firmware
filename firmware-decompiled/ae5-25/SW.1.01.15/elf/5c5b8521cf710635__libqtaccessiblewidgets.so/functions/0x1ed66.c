// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001ed52、QAccessibleWidget::widget、QPlainTextEdit::isReadOnly，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001ed66
// 地址：0x1ed66
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

int FUN_0001ed66(int param_1)

{
  int iVar1;

  FUN_0001ed52();
  QAccessibleWidget::widget();
  iVar1 = QPlainTextEdit::isReadOnly();
  if (iVar1 == 0) {
    *(byte *)(param_1 + 4) = *(byte *)(param_1 + 4) | 1;
  }
  else {
    *(byte *)(param_1 + 1) = *(byte *)(param_1 + 1) | 1;
  }
  return param_1;
}
