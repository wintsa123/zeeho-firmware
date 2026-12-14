// 功能：实现 formatValue：转换、编码或序列化数据；调用 QSqlDriver::formatValue、QSqlField::isNull、FUN_00022d82、QSqlField::type、QVariant::QVariant，使用字符串 "NULL"，并访问全局量 LAB_000228f8，按多分支选择处理路径。
// 名称：formatValue
// 地址：0x228c8
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlDriver::formatValue(QSqlField const&, bool) const */

QSqlField * QSqlDriver::formatValue(QSqlField *param_1,bool param_2)

{
  QArrayData QVar1;
  int iVar2;
  undefined4 uVar3;
  QArrayData **ppQVar4;
  int iVar5;
  undefined *puVar6;
  QSqlField *in_r2;
  int in_r3;
  QArrayData *pQVar7;
  undefined1 *puVar8;
  QArrayData **ppQVar9;
  uint uVar10;
  bool bVar11;
  uint local_68;
  int iStack_64;
  undefined1 local_60 [4];
  QArrayData local_5c [4];
  QArrayData *local_58;
  QArrayData *local_54;
  QArrayData *local_50 [2];
  undefined4 local_48;
  char *local_44;
  undefined1 *local_40;
  QArrayData **ppQStack_3c;
  QArrayData *local_38;
  QArrayData *local_34;
  QArrayData **local_30;
  QArrayData **local_2c;

  local_48 = 4;
  local_44 = "NULL";
  *(undefined4 **)param_1 = &QArrayData::shared_null;
  iVar2 = QSqlField::isNull();
  if (iVar2 != 0) {
LAB_000228f8:
    FUN_00022d82(param_1,local_48,local_44);
    return param_1;
  }
  uVar3 = QSqlField::type(in_r2);
  switch(uVar3) {
  case 1:
    QVariant::QVariant((QVariant *)&local_30,(QVariant *)in_r2);
    iVar2 = QVariant::toBool();
    QString::number((int)&local_38,iVar2);
    goto LAB_00022bfa;
  case 2:
  case 3:
    QVariant::QVariant((QVariant *)&local_30,(QVariant *)in_r2);
    iVar2 = QVariant::type();
    QVariant::~QVariant((QVariant *)&local_30);
    ppQVar4 = &local_38;
    if (iVar2 == 1) {
      QVariant::QVariant((QVariant *)&local_30,(QVariant *)in_r2);
      iVar2 = QVariant::toBool();
      if (iVar2 == 0) {
        puVar6 = &DAT_0002b72f;
      }
      else {
        puVar6 = &DAT_0002b72d;
      }
      FUN_00022d2e(ppQVar4,puVar6);
      FUN_00022d82(param_1,local_38,local_34);
      goto LAB_0002297e;
    }
    QVariant::QVariant((QVariant *)&local_30,(QVariant *)in_r2);
    QVariant::toString();
    pQVar7 = *(QArrayData **)param_1;
    *(QArrayData **)param_1 = local_38;
    local_38 = pQVar7;
    goto LAB_000229a2;
  case 7:
  case 10:
    QVariant::QVariant((QVariant *)&local_30,(QVariant *)in_r2);
    QVariant::toString();
    QVariant::~QVariant((QVariant *)&local_30);
    if (in_r3 != 0) {
      iVar2 = *(int *)(local_50[0] + 4);
      while (iVar2 != 0) {
        iVar2 = iVar2 + -1;
        uVar10 = (uint)*(ushort *)(local_50[0] + *(int *)(local_50[0] + 0xc) + iVar2 * 2);
        if (((uVar10 != 0x20) && (4 < uVar10 - 9)) &&
           ((uVar10 < 0x80 ||
            (((uVar10 != 0x85 && (uVar10 != 0xa0)) &&
             (iVar5 = QChar::isSpace_helper(uVar10), iVar5 == 0)))))) break;
      }
      QString::truncate((int)local_50);
    }
    FUN_00022d2e((QVariant *)&local_30,&DAT_0002b731);
    QString::replace(local_50,0x27,local_30,local_2c,1);
    local_38 = (QArrayData *)&local_58;
    local_58 = (QArrayData *)CONCAT31(local_58._1_3_,0x27);
    local_54 = (QArrayData *)CONCAT31(local_54._1_3_,0x27);
    local_30 = &local_38;
    local_2c = &local_54;
    local_34 = (QArrayData *)local_50;
    FUN_00022db6(&local_40,(QVariant *)&local_30);
    puVar8 = *(undefined1 **)param_1;
    *(undefined1 **)param_1 = local_40;
    local_40 = puVar8;
    FUN_0001f4a6(&local_40);
    FUN_0001f4a6(local_50);
    return param_1;
  case 0xc:
    iVar2 = (**(code **)(*(int *)(uint)param_2 + 0x5c))((int *)(uint)param_2,2);
    if (iVar2 != 0) {
      QVariant::QVariant((QVariant *)&local_30,(QVariant *)in_r2);
      QVariant::toByteArray();
      QVariant::~QVariant((QVariant *)&local_30);
      local_50[0] = (QArrayData *)&QArrayData::shared_null;
      for (iVar2 = 0; iVar2 < *(int *)(local_54 + 4); iVar2 = iVar2 + 1) {
        QVar1 = local_54[*(int *)(local_54 + 0xc) + iVar2];
        FUN_00022d44(local_50,"0123456789abcdef"[(int)(uint)(byte)QVar1 >> 4]);
        FUN_00022d44(local_50,"0123456789abcdef"[(byte)QVar1 & 0xf]);
      }
      local_38 = local_5c;
      local_5c[0] = (QArrayData)0x27;
      local_58 = (QArrayData *)CONCAT31(local_58._1_3_,0x27);
      local_30 = &local_38;
      local_2c = &local_58;
      local_34 = (QArrayData *)local_50;
      FUN_00022db6(&local_40,(QVariant *)&local_30);
      puVar8 = *(undefined1 **)param_1;
      *(undefined1 **)param_1 = local_40;
      local_40 = puVar8;
      FUN_0001f4a6(&local_40);
      FUN_0001f4a6(local_50);
      iVar2 = FUN_0001f492(local_54);
      if (iVar2 == 0) {
        QArrayData::deallocate(local_54,1,4);
        return param_1;
      }
      return param_1;
    }
  default:
    QVariant::QVariant((QVariant *)&local_30,(QVariant *)in_r2);
    QVariant::toString();
LAB_00022bfa:
    pQVar7 = *(QArrayData **)param_1;
    ppQVar4 = &local_38;
    *(QArrayData **)param_1 = local_38;
    local_38 = pQVar7;
    break;
  case 0xe:
    QVariant::QVariant((QVariant *)&local_30,(QVariant *)in_r2);
    QVariant::toDate();
    uVar10 = iStack_64 + (uint)(0x611006e0 < local_68) + 0xb6;
    QVariant::~QVariant((QVariant *)&local_30);
    bVar11 = uVar10 < 0x16e;
    if (uVar10 == 0x16d) {
      bVar11 = local_68 + 0x9eeff91f < 0x3e147974;
    }
    if (!bVar11) goto LAB_000228f8;
    local_60[0] = 0x27;
    QVariant::QVariant((QVariant *)&local_30,(QVariant *)in_r2);
    QVariant::toDate();
    ppQVar4 = &local_58;
    QDate::toString(ppQVar4,local_50,1);
    local_5c[0] = (QArrayData)0x27;
    ppQVar9 = &local_54;
    local_40 = local_60;
    local_38 = (QArrayData *)&local_40;
    local_34 = local_5c;
    ppQStack_3c = ppQVar4;
    FUN_00022db6(ppQVar9,&local_38);
    pQVar7 = *(QArrayData **)param_1;
    *(QArrayData **)param_1 = local_54;
    local_54 = pQVar7;
    goto LAB_00022a28;
  case 0xf:
    QVariant::QVariant((QVariant *)&local_30,(QVariant *)in_r2);
    local_38 = (QArrayData *)QVariant::toTime();
    iVar2 = QTime::isValid();
    QVariant::~QVariant((QVariant *)&local_30);
    if (iVar2 == 0) goto LAB_000228f8;
    local_60[0] = 0x27;
    QVariant::QVariant((QVariant *)&local_30,(QVariant *)in_r2);
    local_58 = (QArrayData *)QVariant::toTime();
    ppQVar4 = &local_54;
    QTime::toString(ppQVar4,&local_58,1);
    local_5c[0] = (QArrayData)0x27;
    ppQVar9 = local_50;
    local_40 = local_60;
    local_38 = (QArrayData *)&local_40;
    local_34 = local_5c;
    ppQStack_3c = ppQVar4;
    FUN_00022db6(ppQVar9,&local_38);
    pQVar7 = *(QArrayData **)param_1;
    *(QArrayData **)param_1 = local_50[0];
    local_50[0] = pQVar7;
LAB_00022a28:
    FUN_0001f4a6(ppQVar9);
    break;
  case 0x10:
    QVariant::QVariant((QVariant *)&local_30,(QVariant *)in_r2);
    QVariant::toDateTime();
    iVar2 = QDateTime::isValid();
    QDateTime::~QDateTime((QDateTime *)&local_38);
    QVariant::~QVariant((QVariant *)&local_30);
    if (iVar2 == 0) goto LAB_000228f8;
    local_60[0] = 0x27;
    QVariant::QVariant((QVariant *)&local_30,(QVariant *)in_r2);
    QVariant::toDateTime();
    QDateTime::toString(&local_54,(QDateTime *)&local_58,1);
    local_40 = local_60;
    local_5c[0] = (QArrayData)0x27;
    local_38 = (QArrayData *)&local_40;
    local_34 = local_5c;
    ppQStack_3c = &local_54;
    FUN_00022db6(local_50,(QDateTime *)&local_38);
    pQVar7 = *(QArrayData **)param_1;
    *(QArrayData **)param_1 = local_50[0];
    local_50[0] = pQVar7;
    FUN_0001f4a6(local_50);
    FUN_0001f4a6(&local_54);
    QDateTime::~QDateTime((QDateTime *)&local_58);
    goto LAB_0002297e;
  }
LAB_000229a2:
  FUN_0001f4a6(ppQVar4);
LAB_0002297e:
  QVariant::~QVariant((QVariant *)&local_30);
  return param_1;
}
