// 功能：构造 QPageSize 对象。
// 名称：QPageSize
// 地址：0x41b79a24
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPageSize::QPageSize(QString const&, QSize const&, QString const&) */

QPageSize * __thiscall
QPageSize::QPageSize(QPageSize *this,QString *param_1,QSize *param_2,QString *param_3)

{
  void *pvVar1;

  pvVar1 = operator_new(0x28);
  FUN_41b798dc(pvVar1,param_1,param_2,param_3);
  FUN_41b79ace(this,pvVar1);
  return this;
}
