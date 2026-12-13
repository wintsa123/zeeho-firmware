// 功能：功能未能确认；可见对 QVariant::QVariant 的调用。
// 名称：FUN_415a3d88
// 地址：0x415a3d88
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QVariant * FUN_415a3d88(QVariant *param_1)

{
  QVariant *this;

  if (param_1 == (QVariant *)0x0) {
    this = operator_new(0x10);
    *(undefined4 *)(this + 8) = 0x80000000;
    *(undefined4 *)this = 0;
  }
  else {
    this = operator_new(0x10);
    QVariant::QVariant(this,param_1);
  }
  return this;
}
