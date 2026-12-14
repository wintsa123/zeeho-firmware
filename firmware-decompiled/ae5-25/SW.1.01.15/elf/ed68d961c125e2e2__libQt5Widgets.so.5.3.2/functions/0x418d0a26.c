// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QVariant::toDateTime、QVariant::~QVariant、QChar::toLower、QString::left、FUN_4186e0ca，操作全局量 LAB_418d0bba、LAB_418d0aa2，根据条件分支处理，包含循环遍历。
// 名称：FUN_418d0a26
// 地址：0x418d0a26
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QDateTime *
FUN_418d0a26(QDateTime *param_1,int *param_2,QString *param_3,bool param_4,int *param_5,char param_6
            )

{
  bool bVar1;
  short sVar2;
  short sVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  code *pcVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 local_4c;
  QDateTime aQStack_48 [16];
  undefined4 local_38;
  int local_34;
  char local_30;
  QDateTime aQStack_2c [8];

  if (*(int *)(*(int *)param_3 + 4) == 0) {
    iVar6 = 1;
    if ((*(int *)(param_2[0x75] + 4) != 1) && (iVar6 = 0, *(int *)(param_2[0x43] + 4) != 0)) {
      iVar6 = 1;
    }
    *param_5 = iVar6;
    (**(code **)(*param_2 + 0x10))((QVariant *)&local_38,param_2);
    QVariant::toDateTime();
    QVariant::~QVariant((QVariant *)&local_38);
    return param_1;
  }
  iVar6 = operator==((QString *)(param_2 + 0x5b),param_3);
  if ((iVar6 != 0) && (param_6 == '\0')) {
    *param_5 = param_2[0x60];
LAB_418d0bba:
    QVariant::toDateTime();
    return param_1;
  }
  iVar6 = *(int *)(param_2[0x43] + 4);
  if (iVar6 != 0) {
    iVar9 = 0;
    bVar1 = false;
    if (*(int *)(*(int *)param_3 + 4) <= iVar6) {
      iVar6 = *(int *)(*(int *)param_3 + 4);
    }
    for (; iVar9 < iVar6; iVar9 = iVar9 + 1) {
      uVar5 = (uint)*(ushort *)(*(int *)param_3 + iVar9 * 2 + *(int *)(*(int *)param_3 + 0xc));
      uVar4 = (uint)*(ushort *)(param_2[0x43] + iVar9 * 2 + *(int *)(param_2[0x43] + 0xc));
      if (uVar4 != uVar5) {
        sVar2 = QChar::toLower(uVar4);
        sVar3 = QChar::toLower(uVar5);
        if (sVar3 != sVar2) goto LAB_418d0aa2;
        bVar1 = true;
      }
    }
    if (iVar9 == iVar6) {
      if (*(int *)(*(int *)param_3 + 4) == *(int *)(param_2[0x43] + 4)) {
        iVar6 = 2;
      }
      else {
        iVar6 = 1;
      }
      *param_5 = iVar6;
      if (bVar1) {
        QString::left((int)&local_38);
        uVar8 = *(undefined4 *)param_3;
        *(undefined4 *)param_3 = local_38;
        local_38 = uVar8;
        FUN_4186e0ca(&local_38);
      }
      goto LAB_418d0bba;
    }
  }
LAB_418d0aa2:
  QVariant::toDateTime();
  QDateTimeParser::parse((QString *)&local_38,param_2 + 0x70,(QDateTime *)param_3,param_4);
  QDateTime::~QDateTime(aQStack_48);
  QString::operator=(param_3,(QString *)&local_38);
  *param_5 = local_34;
  if (local_34 == 2) {
    if (local_30 != '\0') {
      QVariant::QVariant((QVariant *)aQStack_48,aQStack_2c);
      iVar6 = QVariant::cmp((QVariant *)(param_2 + 0x94));
      QVariant::~QVariant((QVariant *)aQStack_48);
      if (iVar6 == 0) {
        QVariant::QVariant((QVariant *)aQStack_48,aQStack_2c);
        std::swap<QVariant::Private>((Private *)(param_2 + 0x94),(Private *)aQStack_48);
        QVariant::~QVariant((QVariant *)aQStack_48);
        (**(code **)(*param_2 + 0x38))(param_2);
        pcVar7 = *(code **)(*param_2 + 0x28);
        QVariant::QVariant((QVariant *)aQStack_48,aQStack_2c);
        (*pcVar7)(&local_4c,param_2,aQStack_48);
        uVar8 = *(undefined4 *)param_3;
        *(undefined4 *)param_3 = local_4c;
        local_4c = uVar8;
        FUN_4186e0ca(&local_4c);
        QVariant::~QVariant((QVariant *)aQStack_48);
        QVariant::QVariant((QVariant *)aQStack_48,aQStack_2c);
        FUN_418d0d2c(param_2,aQStack_48,param_3);
        QVariant::~QVariant((QVariant *)aQStack_48);
        QVariant::clear();
        goto LAB_418d0b7c;
      }
    }
    QString::operator=((QString *)(param_2 + 0x5b),param_3);
    param_2[0x60] = *param_5;
    QVariant::QVariant((QVariant *)aQStack_48,aQStack_2c);
    std::swap<QVariant::Private>((Private *)(param_2 + 0x5c),(Private *)aQStack_48);
    QVariant::~QVariant((QVariant *)aQStack_48);
  }
  else {
    (**(code **)(*param_2 + 0x38))(param_2);
  }
LAB_418d0b7c:
  iVar6 = QDateTime::isNull();
  if (iVar6 == 0) {
    QDateTime::QDateTime(param_1,aQStack_2c);
  }
  else {
    (**(code **)(*param_2 + 0x10))(aQStack_48,param_2);
    QVariant::toDateTime();
    QVariant::~QVariant((QVariant *)aQStack_48);
  }
  QDateTime::~QDateTime(aQStack_2c);
  FUN_4186e0ca((QString *)&local_38);
  return param_1;
}
