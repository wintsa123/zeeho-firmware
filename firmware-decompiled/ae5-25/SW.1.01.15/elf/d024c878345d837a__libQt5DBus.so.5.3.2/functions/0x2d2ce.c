// 功能：功能未能确认；可见对 QVariant::QVariant 的调用。
// 名称：FUN_0002d2ce
// 地址：0x2d2ce
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

QVariant * FUN_0002d2ce(QVariant *param_1,QVariant *param_2)

{
  if (param_2 == (QVariant *)0x0) {
    *(undefined4 *)param_1 = 0;
    *(undefined4 *)(param_1 + 8) = 0x80000000;
  }
  else {
    QVariant::QVariant(param_1,param_2);
  }
  return param_1;
}
