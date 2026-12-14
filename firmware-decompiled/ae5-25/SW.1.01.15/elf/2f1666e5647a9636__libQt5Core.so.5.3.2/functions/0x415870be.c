// 功能：实现 lessThan：处理相关业务逻辑；调用 QSortFilterProxyModel::lessThan、QVariant::userType、QVariant::toFloat、QVariant::toString、QString::compare，操作全局量 LAB_41587200、LAB_4158715c，按多分支选择处理路径，读写参数对象字段。
// 名称：lessThan
// 地址：0x415870be
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSortFilterProxyModel::lessThan(QModelIndex const&, QModelIndex const&) const */

uint __thiscall
QSortFilterProxyModel::lessThan
          (QSortFilterProxyModel *this,QModelIndex *param_1,QModelIndex *param_2)

{
  double dVar1;
  double dVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  bool bVar10;
  bool bVar11;
  char cVar12;
  float fVar13;
  float fVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  int iStack_54;
  QString aQStack_50 [4];
  QString aQStack_4c [4];
  undefined4 local_48 [2];
  undefined4 local_40;
  undefined4 local_38 [2];
  undefined4 local_30;

  piVar8 = *(int **)(param_1 + 0xc);
  uVar9 = *(uint *)(this + 4);
  if (piVar8 == (int *)0x0) {
    local_40 = 0x80000000;
    local_48[0] = 0;
  }
  else {
    (**(code **)(*piVar8 + 0x48))((QVariant *)local_48,piVar8,param_1,*(undefined4 *)(uVar9 + 0x70))
    ;
  }
  piVar8 = *(int **)(param_2 + 0xc);
  if (piVar8 == (int *)0x0) {
    local_30 = 0x80000000;
    local_38[0] = 0;
  }
  else {
    (**(code **)(*piVar8 + 0x48))((QVariant *)local_38,piVar8,param_2,*(undefined4 *)(uVar9 + 0x70))
    ;
  }
  iVar5 = ::QVariant::userType((QVariant *)local_48);
  if (0x10 < iVar5) {
    if (iVar5 == 0x26) {
      fVar13 = (float)::QVariant::toFloat((bool *)local_48);
      fVar14 = (float)::QVariant::toFloat((bool *)local_38);
      cVar12 = (char)(((uint)(fVar13 < fVar14) << 0x1f) >> 0x18);
      goto LAB_41587200;
    }
switchD_4158711c_caseD_1:
    if (*(char *)(uVar9 + 0x74) == '\0') {
      ::QVariant::toString();
      ::QVariant::toString();
      uVar9 = QString::compare(aQStack_50,aQStack_4c,*(undefined4 *)(uVar9 + 0x6c));
    }
    else {
      ::QVariant::toString();
      ::QVariant::toString();
      uVar9 = QString::localeAwareCompare(aQStack_50,aQStack_4c);
    }
    uVar9 = uVar9 >> 0x1f;
    FUN_414d7bdc(aQStack_4c);
    FUN_414d7bdc(aQStack_50);
    goto LAB_4158715c;
  }
  switch(iVar5) {
  case 0:
    iVar5 = ::QVariant::type((QVariant *)local_38);
    uVar9 = 0;
    if (iVar5 != 0) {
      uVar9 = 1;
    }
    break;
  default:
    goto switchD_4158711c_caseD_1;
  case 2:
    iVar5 = ::QVariant::toInt((bool *)local_48);
    iVar7 = ::QVariant::toInt((bool *)local_38);
    goto LAB_41587272;
  case 3:
    uVar9 = ::QVariant::toUInt((bool *)local_48);
    uVar6 = ::QVariant::toUInt((bool *)local_38);
    uVar9 = (uint)(uVar9 < uVar6);
    break;
  case 4:
    uVar15 = ::QVariant::toLongLong((bool *)local_48);
    iVar5 = (int)((ulonglong)uVar15 >> 0x20);
    uVar16 = ::QVariant::toLongLong((bool *)local_38);
    iVar7 = (int)((ulonglong)uVar16 >> 0x20);
    bVar10 = (uint)uVar15 < (uint)uVar16;
    bVar11 = SBORROW4(iVar5,iVar7) != SBORROW4(iVar5 - iVar7,(uint)bVar10);
    iVar5 = (iVar5 - iVar7) - (uint)bVar10;
    goto LAB_415871be;
  case 5:
    uVar15 = ::QVariant::toULongLong((bool *)local_48);
    uVar9 = (uint)((ulonglong)uVar15 >> 0x20);
    uVar16 = ::QVariant::toULongLong((bool *)local_38);
    uVar6 = (uint)((ulonglong)uVar16 >> 0x20);
    bVar11 = uVar6 <= uVar9;
    if (uVar9 == uVar6) {
      bVar11 = (uint)uVar16 <= (uint)uVar15;
    }
    uVar9 = (uint)!bVar11;
    break;
  case 6:
    dVar1 = (double)::QVariant::toDouble((bool *)local_48);
    dVar2 = (double)::QVariant::toDouble((bool *)local_38);
    cVar12 = (char)(((uint)(dVar1 < dVar2) << 0x1f) >> 0x18);
LAB_41587200:
    if (cVar12 < '\0') {
      uVar9 = 1;
    }
    if (-1 < cVar12) {
      uVar9 = 0;
    }
    break;
  case 7:
    uVar3 = ::QVariant::toChar();
    uVar4 = ::QVariant::toChar();
    uVar9 = (uint)(uVar3 < uVar4);
    break;
  case 0xe:
    ::QVariant::toDate();
    ::QVariant::toDate();
    bVar11 = SBORROW4(iStack_54,iStack_54);
    iVar5 = 0;
LAB_415871be:
    uVar9 = (uint)(iVar5 < 0 != bVar11);
    break;
  case 0xf:
    iVar5 = ::QVariant::toTime((QVariant *)local_48);
    iVar7 = ::QVariant::toTime((QVariant *)local_38);
LAB_41587272:
    uVar9 = (uint)(iVar5 < iVar7);
    break;
  case 0x10:
    ::QVariant::toDateTime();
    ::QVariant::toDateTime();
    uVar9 = QDateTime::operator<((QDateTime *)aQStack_50,(QDateTime *)aQStack_4c);
    QDateTime::~QDateTime((QDateTime *)aQStack_4c);
    QDateTime::~QDateTime((QDateTime *)aQStack_50);
  }
LAB_4158715c:
  ::QVariant::~QVariant((QVariant *)local_38);
  ::QVariant::~QVariant((QVariant *)local_48);
  return uVar9;
}
