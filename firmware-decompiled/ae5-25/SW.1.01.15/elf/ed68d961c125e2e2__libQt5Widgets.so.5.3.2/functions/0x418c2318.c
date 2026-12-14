// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 block、QVariant::type、QVariant::toInt、QVariant::toDouble、QVariant::toDate，按多分支选择处理路径，返回处理结果。
// 名称：FUN_418c2318
// 地址：0x418c2318
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x418c236c) */

undefined4 FUN_418c2318(bool *param_1,bool *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  QDateTime aQStack_28 [4];
  QDateTime aQStack_24 [4];

  uVar1 = QVariant::type();
  switch(uVar1) {
  case 0:
    iVar3 = QVariant::type();
    if (iVar3 == 0) {
      return 0;
    }
    return 0xfffffffe;
  default:
    return 0xfffffffe;
  case 2:
    iVar3 = QVariant::toInt(param_1);
    iVar2 = QVariant::toInt(param_2);
    if (iVar3 == iVar2) {
      return 0;
    }
    iVar3 = QVariant::toInt(param_1);
    iVar2 = QVariant::toInt(param_2);
    break;
  case 6:
    uVar1 = QVariant::toDouble(param_1);
    uVar4 = QVariant::toDouble(param_2);
    if ((double)CONCAT44(extraout_s1,uVar1) == (double)CONCAT44(extraout_s1_00,uVar4)) {
      return 0;
    }
    uVar1 = QVariant::toDouble(param_1);
    uVar4 = QVariant::toDouble(param_2);
    if ((double)CONCAT44(extraout_s1_02,uVar4) <= (double)CONCAT44(extraout_s1_01,uVar1)) {
      return 1;
    }
    return 0xffffffff;
  case 0xe:
    QVariant::toDate();
    QVariant::toDate();
    return 0;
  case 0xf:
    iVar3 = QVariant::toTime();
    iVar2 = QVariant::toTime();
    if (iVar3 == iVar2) {
      return 0;
    }
    iVar3 = QVariant::toTime();
    iVar2 = QVariant::toTime();
    break;
  case 0x10:
    QVariant::toDateTime();
    QVariant::toDateTime();
    iVar3 = QDateTime::operator==(aQStack_28,aQStack_24);
    QDateTime::~QDateTime(aQStack_24);
    QDateTime::~QDateTime(aQStack_28);
    if (iVar3 != 0) {
      return 0;
    }
    QVariant::toDateTime();
    QVariant::toDateTime();
    iVar3 = QDateTime::operator<(aQStack_28,aQStack_24);
    QDateTime::~QDateTime(aQStack_24);
    QDateTime::~QDateTime(aQStack_28);
    if (iVar3 == 0) {
      return 1;
    }
    return 0xffffffff;
  }
  if (iVar3 < iVar2) {
    return 0xffffffff;
  }
  return 1;
}
