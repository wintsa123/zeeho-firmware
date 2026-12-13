// 功能：功能未能确认；可见对 QString::toLatin1_helper 的调用。
// 名称：toAce
// 地址：0x415645c4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUrl::toAce(QString const&) */

QString * QUrl::toAce(QString *param_1)

{
  undefined4 in_r1;
  QString aQStack_14 [8];

  FUN_41569074(aQStack_14,in_r1,0,1,param_1);
  QString::toLatin1_helper(param_1,aQStack_14);
  FUN_414d7bdc(aQStack_14);
  return param_1;
}
