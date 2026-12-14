// 功能：实现 displayText：处理相关业务逻辑；调用 QStyledItemDelegate::displayText、QVariant::userType、QVariant::toLongLong、QLocale::toString、QVariant::toULongLong，操作全局量 LAB_41952522，按多分支选择处理路径，包含循环遍历。
// 名称：displayText
// 地址：0x4195246c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStyledItemDelegate::displayText(QVariant const&, QLocale const&) const */

QVariant * QStyledItemDelegate::displayText(QVariant *param_1,QLocale *param_2)

{
  int iVar1;
  bool *in_r2;
  uint *puVar2;
  int in_r3;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  float fVar6;
  QDateTime aQStack_30 [4];
  undefined4 local_2c;
  undefined4 local_28 [3];

  puVar5 = local_28;
  *(undefined4 **)param_1 = &QArrayData::shared_null;
  iVar1 = ::QVariant::userType();
  if (iVar1 < 0x11) {
    switch(iVar1) {
    case 2:
    case 4:
      ::QVariant::toLongLong(in_r2);
      QLocale::toString(CONCAT44(in_r3,puVar5));
      break;
    case 3:
    case 5:
      ::QVariant::toULongLong(in_r2);
      QLocale::toString(CONCAT44(in_r3,puVar5));
      break;
    case 6:
      goto switchD_4195249c_caseD_6;
    default:
switchD_4195249c_caseD_7:
      ::QVariant::toString();
      uVar4 = *(undefined4 *)param_1;
      iVar1 = 0;
      *(undefined4 *)param_1 = local_28[0];
      local_28[0] = uVar4;
      FUN_4186e0ca(puVar5);
      while( true ) {
        puVar2 = *(uint **)param_1;
        if ((int)puVar2[1] <= iVar1) break;
        if (*(short *)((int)puVar2 + iVar1 * 2 + puVar2[3]) == 10) {
          if ((1 < *puVar2) || (puVar2[3] != 0x10)) {
            QString::reallocData((uint)param_1,(bool)((char)puVar2[1] + '\x01'));
          }
          *(undefined2 *)(*(int *)param_1 + iVar1 * 2 + *(int *)(*(int *)param_1 + 0xc)) = 0x2028;
        }
        iVar1 = iVar1 + 1;
      }
      return param_1;
    case 0xe:
      ::QVariant::toDate();
      puVar5 = &local_2c;
      QLocale::toString(puVar5);
      uVar4 = *(undefined4 *)param_1;
      *(undefined4 *)param_1 = local_2c;
      local_2c = uVar4;
      goto LAB_41952522;
    case 0xf:
      local_2c = ::QVariant::toTime();
      QLocale::toString(puVar5);
      break;
    case 0x10:
      ::QVariant::toDateTime();
      QDateTime::date();
      QLocale::toString(&local_2c);
      uVar4 = *(undefined4 *)param_1;
      *(undefined4 *)param_1 = local_2c;
      local_2c = uVar4;
      FUN_4186e0ca(&local_2c);
      QDateTime::~QDateTime(aQStack_30);
      puVar2 = *(uint **)param_1;
      if ((1 < *puVar2) || ((puVar2[2] & 0x7fffffff) < puVar2[1] + 2)) {
        QString::reallocData((uint)param_1,(bool)((char)puVar2[1] + '\x02'));
      }
      iVar3 = *(int *)param_1;
      iVar1 = *(int *)(iVar3 + 4);
      *(int *)(iVar3 + 4) = iVar1 + 1;
      iVar3 = iVar3 + *(int *)(iVar3 + 0xc);
      *(undefined2 *)(iVar3 + iVar1 * 2) = 0x20;
      *(undefined2 *)(iVar3 + iVar1 * 2 + 2) = 0;
      ::QVariant::toDateTime();
      local_2c = QDateTime::time();
      QLocale::toString(puVar5);
      QString::append((QString *)param_1);
      FUN_4186e0ca(puVar5);
      QDateTime::~QDateTime(aQStack_30);
      return param_1;
    }
  }
  else {
    if (iVar1 != 0x26) goto switchD_4195249c_caseD_7;
switchD_4195249c_caseD_6:
    fVar6 = (float)::QVariant::toReal(in_r2);
    QLocale::toString((double)fVar6,(char)puVar5,in_r3);
  }
  uVar4 = *(undefined4 *)param_1;
  *(undefined4 *)param_1 = local_28[0];
  local_28[0] = uVar4;
LAB_41952522:
  FUN_4186e0ca(puVar5);
  return param_1;
}
