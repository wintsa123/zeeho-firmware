// 功能：功能未能确认；函数体调用了 FUN_414d5462。
// 名称：toString
// 地址：0x41591338
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QJsonValue::toString(QString const&) const */

QString * QJsonValue::toString(QString *param_1)

{
  undefined4 *in_r1;
  undefined4 *in_r2;

  if (in_r1[3] == 3) {
    FUN_414d5462(*in_r1);
    *(undefined4 *)param_1 = *in_r1;
  }
  else {
    *(undefined4 *)param_1 = *in_r2;
    FUN_414d5462();
  }
  return param_1;
}
