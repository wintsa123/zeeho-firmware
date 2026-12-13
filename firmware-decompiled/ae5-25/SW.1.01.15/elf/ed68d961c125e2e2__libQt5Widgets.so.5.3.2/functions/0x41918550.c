// 功能：QDialogPrivate：设置 MainDefault。
// 名称：setMainDefault
// 地址：0x41918550
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDialogPrivate::setMainDefault(QPushButton*) */

void QDialogPrivate::setMainDefault(QPushButton *param_1)

{
  QPushButton *in_r1;

  FUN_4186e10c(param_1 + 0x100,0);
  setDefault((QDialogPrivate *)param_1,in_r1);
  return;
}
