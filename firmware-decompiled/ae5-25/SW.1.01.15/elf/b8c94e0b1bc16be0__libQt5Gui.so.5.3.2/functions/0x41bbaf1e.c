// 功能：QStandardItem：比较两个值的先后次序。
// 名称：operator<
// 地址：0x41bbaf1e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStandardItem::TEMPNAMEPLACEHOLDERVALUE(QStandardItem const&) const */

uint __thiscall QStandardItem::operator<(QStandardItem *this,QStandardItem *param_1)

{
  double dVar1;
  double dVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  QStandardItemModel *this_00;
  uint uVar6;
  uint uVar7;
  int iVar8;
  bool bVar9;
  bool bVar10;
  char cVar11;
  float fVar12;
  float fVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  int iStack_54;
  QDateTime aQStack_50 [4];
  QDateTime aQStack_4c [4];
  QVariant aQStack_48 [16];
  QVariant aQStack_38 [20];

  iVar5 = model(this);
  uVar6 = 0;
  if (iVar5 != 0) {
    this_00 = (QStandardItemModel *)model(this);
    uVar6 = QStandardItemModel::sortRole(this_00);
  }
  (**(code **)(*(int *)this + 8))(aQStack_48,this,uVar6);
  (**(code **)(*(int *)param_1 + 8))(aQStack_38,param_1,uVar6);
  iVar5 = ::QVariant::userType();
  if (0x10 < iVar5) {
    if (iVar5 == 0x26) {
      fVar12 = (float)::QVariant::toFloat((bool *)aQStack_48);
      fVar13 = (float)::QVariant::toFloat((bool *)aQStack_38);
      cVar11 = (char)(((uint)(fVar12 < fVar13) << 0x1f) >> 0x18);
      goto LAB_41bbb070;
    }
switchD_41bbaf6e_caseD_1:
    ::QVariant::toString();
    ::QVariant::toString();
    uVar6 = QString::compare(aQStack_50,aQStack_4c,1);
    uVar6 = uVar6 >> 0x1f;
    FUN_41ad6ade(aQStack_4c);
    FUN_41ad6ade(aQStack_50);
    goto LAB_41bbafc4;
  }
  switch(iVar5) {
  case 0:
    iVar5 = ::QVariant::type();
    uVar6 = (uint)(iVar5 == 0);
    break;
  default:
    goto switchD_41bbaf6e_caseD_1;
  case 2:
    iVar8 = ::QVariant::toInt((bool *)aQStack_48);
    iVar5 = ::QVariant::toInt((bool *)aQStack_38);
    goto LAB_41bbafee;
  case 3:
    uVar6 = ::QVariant::toUInt((bool *)aQStack_48);
    uVar7 = ::QVariant::toUInt((bool *)aQStack_38);
    uVar6 = (uint)(uVar6 < uVar7);
    break;
  case 4:
    uVar14 = ::QVariant::toLongLong((bool *)aQStack_48);
    iVar5 = (int)((ulonglong)uVar14 >> 0x20);
    uVar15 = ::QVariant::toLongLong((bool *)aQStack_38);
    iVar8 = (int)((ulonglong)uVar15 >> 0x20);
    bVar9 = (uint)uVar14 < (uint)uVar15;
    bVar10 = SBORROW4(iVar5,iVar8) != SBORROW4(iVar5 - iVar8,(uint)bVar9);
    iVar5 = (iVar5 - iVar8) - (uint)bVar9;
    goto LAB_41bbb02e;
  case 5:
    uVar14 = ::QVariant::toULongLong((bool *)aQStack_48);
    uVar6 = (uint)((ulonglong)uVar14 >> 0x20);
    uVar15 = ::QVariant::toULongLong((bool *)aQStack_38);
    uVar7 = (uint)((ulonglong)uVar15 >> 0x20);
    bVar10 = uVar7 <= uVar6;
    if (uVar6 == uVar7) {
      bVar10 = (uint)uVar15 <= (uint)uVar14;
    }
    uVar6 = (uint)!bVar10;
    break;
  case 6:
    dVar1 = (double)::QVariant::toDouble((bool *)aQStack_48);
    dVar2 = (double)::QVariant::toDouble((bool *)aQStack_38);
    cVar11 = (char)(((uint)(dVar1 < dVar2) << 0x1f) >> 0x18);
LAB_41bbb070:
    if (cVar11 < '\0') {
      uVar6 = 1;
    }
    if (-1 < cVar11) {
      uVar6 = 0;
    }
    break;
  case 7:
    uVar3 = ::QVariant::toChar();
    uVar4 = ::QVariant::toChar();
    uVar6 = (uint)(uVar3 < uVar4);
    break;
  case 0xe:
    ::QVariant::toDate();
    ::QVariant::toDate();
    bVar10 = SBORROW4(iStack_54,iStack_54);
    iVar5 = 0;
LAB_41bbb02e:
    uVar6 = (uint)(iVar5 < 0 != bVar10);
    break;
  case 0xf:
    iVar8 = ::QVariant::toTime();
    iVar5 = ::QVariant::toTime();
LAB_41bbafee:
    uVar6 = (uint)(iVar8 < iVar5);
    break;
  case 0x10:
    ::QVariant::toDateTime();
    ::QVariant::toDateTime();
    uVar6 = QDateTime::operator<(aQStack_50,aQStack_4c);
    QDateTime::~QDateTime(aQStack_4c);
    QDateTime::~QDateTime(aQStack_50);
  }
LAB_41bbafc4:
  ::QVariant::~QVariant(aQStack_38);
  ::QVariant::~QVariant(aQStack_48);
  return uVar6;
}
