// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QVariant::type、QVariant::typeName、QMessageLogger::warning、types、QVariant::toDouble，使用字符串 "QVariant operator-(const QVariant&, const QVa…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418c2c60
// 地址：0x418c2c60
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

Private * FUN_418c2c60(Private *param_1,QVariant *param_2,bool *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  QDateTime aQStack_58 [4];
  QDateTime aQStack_54 [4];
  QTime aQStack_50 [4];
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  char *local_40;
  char *local_3c;
  char *local_38;

  *(undefined4 *)(param_1 + 8) = 0x80000000;
  *(undefined4 *)param_1 = 0;
  iVar1 = QVariant::type();
  iVar2 = QVariant::type();
  if (iVar1 != iVar2) {
    local_48 = 1;
    uStack_44 = 0x7a6;
    local_3c = "QVariant operator-(const QVariant&, const QVariant&)";
    local_40 =
    "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/widgets/qabstractspinbox.cpp";
    local_38 = "default";
    uVar3 = QVariant::typeName();
    uVar4 = QVariant::typeName();
    QMessageLogger::warning
              ((char *)&local_48,
               "QAbstractSpinBox: Internal error: Different types (%s vs %s) (%s:%d)",uVar3,uVar4,
               "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/widgets/qabstractspinbox.cpp"
               ,0x7a7);
  }
  iVar1 = QVariant::type();
  if (iVar1 == 6) {
    uVar3 = QVariant::toDouble((bool *)param_2);
    uVar4 = QVariant::toDouble(param_3);
    QVariant::QVariant((QVariant *)&local_48,
                       (double)CONCAT44(extraout_s1,uVar3) - (double)CONCAT44(extraout_s1_00,uVar4))
    ;
  }
  else {
    if (iVar1 == 0x10) {
      QVariant::toDateTime();
      QVariant::toDateTime();
      iVar1 = QDateTime::daysTo(aQStack_54);
      iVar2 = QDateTime::secsTo(aQStack_54);
      local_4c = QDateTime::time();
      iVar5 = QTime::msec();
      local_48 = QDateTime::time();
      iVar6 = QTime::msec();
      if ((iVar1 < 0) || (iVar2 < 0)) {
        QVariant::operator=((QVariant *)param_1,param_2);
      }
      else {
        QDateTime::addDays(CONCAT44(aQStack_54,(QDateTime *)&local_48));
        QDateTime::addSecs(CONCAT44((QDateTime *)&local_48,aQStack_50));
        QDateTime::~QDateTime((QDateTime *)&local_48);
        if (0 < iVar5 - iVar6) {
          local_4c = QDateTime::time();
          local_48 = QTime::addMSecs((int)&local_4c);
          QDateTime::setTime(aQStack_50);
        }
        QVariant::QVariant((QVariant *)&local_48,(QDateTime *)aQStack_50);
        std::swap<QVariant::Private>(param_1,(Private *)&local_48);
        QVariant::~QVariant((QVariant *)&local_48);
        QDateTime::~QDateTime((QDateTime *)aQStack_50);
      }
      QDateTime::~QDateTime(aQStack_54);
      QDateTime::~QDateTime(aQStack_58);
      return param_1;
    }
    if (iVar1 != 2) {
      return param_1;
    }
    iVar1 = QVariant::toInt((bool *)param_2);
    iVar2 = QVariant::toInt(param_3);
    QVariant::QVariant((QVariant *)&local_48,iVar1 - iVar2);
  }
  std::swap<QVariant::Private>(param_1,(Private *)&local_48);
  QVariant::~QVariant((QVariant *)&local_48);
  return param_1;
}
