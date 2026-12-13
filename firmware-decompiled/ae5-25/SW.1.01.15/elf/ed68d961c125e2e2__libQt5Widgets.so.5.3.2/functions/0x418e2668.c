// 功能：QLineEdit：添加 Action。
// 名称：addAction
// 地址：0x418e2668
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLineEdit::addAction(QIcon const&, QLineEdit::ActionPosition) */

QAction * __thiscall QLineEdit::addAction(QLineEdit *this,QIcon *param_1,undefined4 param_3)

{
  QAction *this_00;
  undefined4 *local_1c;

  local_1c = &QArrayData::shared_null;
  this_00 = operator_new(8);
  QAction::QAction(this_00,param_1,(QString *)&local_1c,(QObject *)this);
  FUN_4186e0ca((QString *)&local_1c);
  addAction(this,this_00,param_3);
  return this_00;
}
