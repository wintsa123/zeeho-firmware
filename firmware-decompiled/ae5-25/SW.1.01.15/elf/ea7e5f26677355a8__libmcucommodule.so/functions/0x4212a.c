// 功能：功能未能确认；可见对 findNode、QVariant::QVariant 的调用。
// 名称：value
// 地址：0x4212a
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* QHash<QString, QVariant>::value(QString const&, QVariant const&) const */

QString * QHash<QString,QVariant>::value(QString *param_1,QVariant *param_2)

{
  int *piVar1;
  QString *in_r2;
  QVariant *in_r3;

  if (*(int *)(*(int *)param_2 + 0xc) != 0) {
    piVar1 = (int *)findNode((QHash<QString,QVariant> *)param_2,in_r2,(uint *)0x0);
    if (*(int *)param_2 != *piVar1) {
      in_r3 = (QVariant *)(*piVar1 + 0x10);
    }
  }
  QVariant::QVariant((QVariant *)param_1,in_r3);
  return param_1;
}
