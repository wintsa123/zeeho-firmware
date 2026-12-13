// 功能：QLocale：创建 SeparatedList。
// 名称：createSeparatedList
// 地址：0x414ff508
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLocale::createSeparatedList(QStringList const&) const */

QStringList * QLocale::createSeparatedList(QStringList *param_1)

{
  undefined1 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  QString *pQVar5;
  undefined4 *in_r1;
  int *in_r2;
  int iVar6;
  code *pcVar7;
  QString aQStack_64 [4];
  QString aQStack_60 [4];
  QString aQStack_5c [4];
  undefined1 *local_58 [2];
  undefined4 local_50;
  undefined1 *local_48 [4];
  undefined1 *local_38 [5];

  iVar6 = *(int *)*in_r1;
  iVar2 = FUN_414ff458();
  if (iVar6 == iVar2) {
    local_50 = 0x80000000;
    local_58[0] = (undefined1 *)0x0;
    piVar3 = (int *)FUN_414fd468();
    pcVar7 = *(code **)(*piVar3 + 8);
    ::QVariant::QVariant((QVariant *)local_48,0xb,in_r2,0);
    (*pcVar7)((Private *)local_38,piVar3,0x22,(QVariant *)local_48);
    std::swap<QVariant::Private>((Private *)local_58,(Private *)local_38);
    ::QVariant::~QVariant((QVariant *)local_38);
    ::QVariant::~QVariant((QVariant *)local_48);
    iVar2 = ::QVariant::isNull((QVariant *)local_58);
    if (iVar2 == 0) {
      ::QVariant::toString();
      ::QVariant::~QVariant((QVariant *)local_58);
      return param_1;
    }
    ::QVariant::~QVariant((QVariant *)local_58);
  }
  iVar2 = *(int *)(*in_r2 + 0xc) - *(int *)(*in_r2 + 8);
  if (iVar2 == 1) {
    puVar4 = (undefined4 *)FUN_414f55d0();
    *(undefined4 *)param_1 = *puVar4;
    FUN_414d5462();
  }
  else {
    if (iVar2 == 2) {
      pQVar5 = (QString *)local_38;
      FUN_414fce48(pQVar5,&DAT_415e5044 + (uint)*(ushort *)(*(int *)*in_r1 + 0x2a) * 2,
                   *(undefined2 *)(*(int *)*in_r1 + 0x2c));
      FUN_414f55d0();
      FUN_414f55d0();
      QString::arg((QString *)param_1,pQVar5);
    }
    else {
      if (iVar2 < 3) {
        *(undefined1 **)param_1 = QArrayData::shared_null;
        return param_1;
      }
      pQVar5 = aQStack_64;
      FUN_414fce48(pQVar5,&DAT_415e5044 + (uint)*(ushort *)(*(int *)*in_r1 + 0x1e) * 2,
                   *(undefined2 *)(*(int *)*in_r1 + 0x20));
      FUN_414fce48(aQStack_60,&DAT_415e5044 + (uint)*(ushort *)(*(int *)*in_r1 + 0x22) * 2,
                   *(undefined2 *)(*(int *)*in_r1 + 0x24));
      FUN_414fce48(aQStack_5c,&DAT_415e5044 + (uint)*(ushort *)(*(int *)*in_r1 + 0x26) * 2,
                   *(undefined2 *)(*(int *)*in_r1 + 0x28));
      FUN_414f55d0();
      FUN_414f55d0();
      QString::arg((QString *)local_58,pQVar5);
      for (iVar6 = 2; iVar6 < iVar2 + -1; iVar6 = iVar6 + 1) {
        FUN_414f55d0();
        QString::arg((QString *)local_48,aQStack_60);
        puVar1 = local_48[0];
        local_48[0] = local_58[0];
        local_58[0] = puVar1;
        FUN_414d7bdc((QString *)local_48);
      }
      FUN_414f55d0();
      QString::arg((QString *)local_38,aQStack_5c);
      puVar1 = local_38[0];
      local_38[0] = local_58[0];
      local_58[0] = puVar1;
      FUN_414d7bdc((QString *)local_38);
      *(undefined1 **)param_1 = local_58[0];
      local_58[0] = QArrayData::shared_null;
      FUN_414d7bdc((QString *)local_58);
      FUN_414d7bdc(aQStack_5c);
      FUN_414d7bdc(aQStack_60);
    }
    FUN_414d7bdc(pQVar5);
  }
  return param_1;
}
