// 功能：功能未能确认；可见对 size 的调用。
// 名称：constFind
// 地址：0x4158fe92
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QJsonObject::constFind(QString const&) const */

QString * QJsonObject::constFind(QString *param_1)

{
  undefined4 uVar1;
  QJsonObject *in_r1;

  if (*(int *)(in_r1 + 4) != 0) {
    FUN_4158ef62();
  }
  uVar1 = size(in_r1);
  *(QJsonObject **)param_1 = in_r1;
  *(undefined4 *)(param_1 + 4) = uVar1;
  return param_1;
}
