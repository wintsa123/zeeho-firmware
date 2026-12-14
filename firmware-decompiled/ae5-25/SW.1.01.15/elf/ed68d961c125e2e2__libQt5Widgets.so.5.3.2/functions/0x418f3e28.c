// 功能：实现 validate：检查条件或比较数据并返回判断结果；调用 QDoubleSpinBox::validate、FUN_418f39b6、QVariant::~QVariant，返回处理结果。
// 名称：validate
// 地址：0x418f3e28
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDoubleSpinBox::validate(QString&, int&) const */

undefined4 __thiscall QDoubleSpinBox::validate(QDoubleSpinBox *this,QString *param_1,int *param_2)

{
  undefined4 local_1c;
  QVariant aQStack_18 [16];

  FUN_418f39b6(aQStack_18,*(undefined4 *)(this + 4),param_1,param_2,&local_1c);
  ::QVariant::~QVariant(aQStack_18);
  return local_1c;
}
