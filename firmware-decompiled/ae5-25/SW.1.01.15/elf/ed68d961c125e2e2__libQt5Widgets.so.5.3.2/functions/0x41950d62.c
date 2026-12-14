// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41950758、QLineEdit::changeEvent，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41950d62
// 地址：0x41950d62
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41950d62(QLineEdit *param_1,QEvent *param_2)

{
  short sVar1;

  sVar1 = *(short *)(param_2 + 8);
  if (((sVar1 == 100) || (sVar1 == 0xb2)) || (sVar1 == 0x61)) {
    FUN_41950758(param_1);
  }
  QLineEdit::changeEvent(param_1,param_2);
  return;
}
