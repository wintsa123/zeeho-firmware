// 功能：实现 operator<<：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、QUrl::isValid、QUrl::toEncoded、FUN_414d7bbc，根据条件分支处理，返回处理结果。
// 名称：operator<<
// 地址：0x4156520e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDataStream&, QUrl const&) */

QDataStream * operator<<(QDataStream *param_1,QUrl *param_2)

{
  QUrl *pQVar1;
  int iVar2;
  QUrl *local_20;
  QUrl *apQStack_1c [2];

  local_20 = (QUrl *)QArrayData::shared_null;
  apQStack_1c[0] = param_2;
  iVar2 = QUrl::isValid(param_2);
  if (iVar2 != 0) {
    QUrl::toEncoded(apQStack_1c,param_2,0x1f00000);
    pQVar1 = local_20;
    local_20 = apQStack_1c[0];
    apQStack_1c[0] = pQVar1;
    FUN_414d7bbc(apQStack_1c);
  }
  operator<<(param_1,(QByteArray *)&local_20);
  FUN_414d7bbc((QByteArray *)&local_20);
  return param_1;
}
