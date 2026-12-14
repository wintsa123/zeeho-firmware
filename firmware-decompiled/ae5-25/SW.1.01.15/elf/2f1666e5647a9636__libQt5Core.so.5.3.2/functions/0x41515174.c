// 功能：实现 operator>>：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、FUN_414d7bdc、QString::toUtf8_helper、QTimeZone::QTimeZone、QTimeZone::~QTimeZone，操作全局量 DAT_4164a88c，根据条件分支处理，返回处理结果。
// 名称：operator>>
// 地址：0x41515174
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDataStream&, QTimeZone&) */

QDataStream * operator>>(QDataStream *param_1,QTimeZone *param_2)

{
  int iVar1;
  QDataStream *pQVar2;
  undefined4 uVar3;
  undefined *puVar4;
  undefined1 *local_48;
  int local_44;
  undefined1 *local_40;
  undefined1 *puStack_3c;
  int local_38;
  undefined1 *local_34;
  undefined4 local_30;
  undefined *local_2c [2];

  local_48 = QArrayData::shared_null;
  operator>>(param_1,(QString *)&local_48);
  local_2c[0] = &DAT_4164a88c;
  iVar1 = operator==((QString *)&local_48,(QString *)local_2c);
  FUN_414d7bdc((QString *)local_2c);
  if (iVar1 == 0) {
    QString::toUtf8_helper((QString *)&local_30,(QString *)&local_48);
    QTimeZone::QTimeZone((QTimeZone *)local_2c,(QByteArray *)&local_30);
    puVar4 = *(undefined **)param_2;
    *(undefined **)param_2 = local_2c[0];
    local_2c[0] = puVar4;
    QTimeZone::~QTimeZone((QTimeZone *)local_2c);
    FUN_414d7bbc((QTimeZone *)&local_30);
  }
  else {
    local_40 = QArrayData::shared_null;
    puStack_3c = QArrayData::shared_null;
    local_34 = QArrayData::shared_null;
    pQVar2 = (QDataStream *)operator>>(param_1,(QString *)&local_48);
    pQVar2 = (QDataStream *)QDataStream::operator>>(pQVar2,&local_44);
    pQVar2 = (QDataStream *)operator>>(pQVar2,(QString *)&local_40);
    pQVar2 = (QDataStream *)operator>>(pQVar2,(QString *)&puStack_3c);
    pQVar2 = (QDataStream *)QDataStream::operator>>(pQVar2,&local_38);
    operator>>(pQVar2,(QString *)&local_34);
    QString::toUtf8_helper((QString *)local_2c,(QString *)&local_48);
    QTimeZone::QTimeZone
              ((QTimeZone *)&local_30,(QString *)local_2c,local_44,(QString *)&local_40,
               (QString *)&puStack_3c,local_38,(QString *)&local_34);
    uVar3 = *(undefined4 *)param_2;
    *(undefined4 *)param_2 = local_30;
    local_30 = uVar3;
    QTimeZone::~QTimeZone((QTimeZone *)&local_30);
    FUN_414d7bbc((QString *)local_2c);
    FUN_414d7bdc((QString *)&local_34);
    FUN_414d7bdc((QString *)&puStack_3c);
    FUN_414d7bdc((QString *)&local_40);
  }
  FUN_414d7bdc((QString *)&local_48);
  return param_1;
}
