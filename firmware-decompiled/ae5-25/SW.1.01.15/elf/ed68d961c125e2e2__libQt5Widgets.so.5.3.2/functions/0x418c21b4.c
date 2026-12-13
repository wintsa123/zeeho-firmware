// 功能：功能未能确认；可见对 QVariant::type、QVariant::toDouble 的调用。
// 名称：FUN_418c21b4
// 地址：0x418c21b4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_418c21b4(bool *param_1,bool *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint in_fpscr;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  double dVar4;
  double dVar5;
  double dVar6;
  QTime aQStack_54 [4];
  QDate aQStack_50 [8];
  undefined4 local_48;

  iVar1 = QVariant::type();
  if (iVar1 == 6) {
    uVar2 = QVariant::toDouble(param_1);
    dVar5 = (double)CONCAT44(extraout_s1,uVar2);
    uVar2 = QVariant::toDouble(param_2);
    dVar4 = (double)CONCAT44(extraout_s1_00,uVar2);
  }
  else if (iVar1 == 0x10) {
    QDate::QDate(aQStack_50,100,1,1);
    QVariant::toDate();
    QDate::daysTo(aQStack_50);
    dVar5 = (double)__aeabi_l2d();
    QDate::QDate(aQStack_50,100,1,1);
    QVariant::toDate();
    QDate::daysTo(aQStack_50);
    dVar4 = (double)__aeabi_l2d();
    QTime::QTime(aQStack_54,0,0,0,0);
    QVariant::toDateTime();
    local_48 = QDateTime::time();
    uVar2 = QTime::msecsTo(aQStack_54);
    dVar6 = (double)VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
    QDateTime::~QDateTime((QDateTime *)aQStack_50);
    QTime::QTime(aQStack_54,0,0,0,0);
    QVariant::toDateTime();
    local_48 = QDateTime::time();
    uVar2 = QTime::msecsTo(aQStack_54);
    dVar5 = dVar6 / 86400000.0 + dVar5;
    dVar6 = (double)VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
    dVar4 = dVar6 / 86400000.0 + dVar4;
    QDateTime::~QDateTime((QDateTime *)aQStack_50);
  }
  else {
    if (iVar1 != 2) {
      return 0;
    }
    uVar2 = QVariant::toInt(param_1);
    uVar3 = QVariant::toInt(param_2);
    dVar5 = (double)VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
    dVar4 = (double)VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
  }
  if ((dVar5 == 0.0) || (dVar4 == 0.0)) {
    return 0;
  }
  return SUB84(dVar5 / dVar4,0);
}
