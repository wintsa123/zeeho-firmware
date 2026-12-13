// 功能：构造 QPageSize 对象。
// 名称：QPageSize
// 地址：0x41b7957c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPageSize::QPageSize(QSize const&, QString const&, QPageSize::SizeMatchPolicy) */

QPageSize * __thiscall
QPageSize::QPageSize(QPageSize *this,undefined4 param_1,undefined4 param_2,undefined4 param_4)

{
  void *pvVar1;

  pvVar1 = operator_new(0x28);
  FUN_41b79510(pvVar1,param_1,param_2,param_4);
  FUN_41b79ace(this,pvVar1);
  return this;
}
