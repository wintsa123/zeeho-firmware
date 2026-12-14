// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 block、QVariant::toDateTime、QLineEdit::cursorPosition、QDateTimeParser::sectionNode、QDateTime::~QDateTime，操作全局量 LAB_418cfd60、LAB_418cff3c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418cfbac
// 地址：0x418cfbac
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x418d0010) */

undefined4 FUN_418cfbac(undefined4 param_1,int *param_2,QDateTime *param_3,int param_4,char param_5)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  QDateTime *this;
  uint uVar5;
  QDateTime *pQVar6;
  code *pcVar7;
  int *piVar8;
  QDateTime aQStack_60 [4];
  undefined1 auStack_5c [4];
  undefined4 local_58;
  QDateTime aQStack_54 [4];
  QDateTime aQStack_50 [4];
  QDateTime aQStack_4c [4];
  QVariant aQStack_48 [16];
  QDateTime aQStack_38 [20];

  piVar8 = (int *)param_2[1];
  pQVar6 = (QDateTime *)(param_2 + 0x70);
  QVariant::toDateTime();
  (**(code **)(*param_2 + 0x40))(auStack_5c,param_2);
  local_58 = QLineEdit::cursorPosition((QLineEdit *)param_2[0x40]);
  puVar1 = (uint *)QDateTimeParser::sectionNode((int)pQVar6);
  uVar5 = *puVar1;
  if ((param_5 == '\0') && ((int)((uint)*(byte *)(param_2 + 0x65) << 0x1f) < 0)) {
    iVar2 = (**(code **)(*piVar8 + 200))(piVar8,auStack_5c,&local_58);
    if (iVar2 == 2) {
      (**(code **)(*piVar8 + 0xdc))(aQStack_38,piVar8,auStack_5c);
    }
    else {
      QVariant::toDateTime();
    }
    QDateTime::operator=(aQStack_60,aQStack_38);
    QDateTime::~QDateTime(aQStack_38);
  }
  QDateTimeParser::getDigit(pQVar6,(int)aQStack_60);
  QDateTimeParser::absoluteMin((int)pQVar6);
  QVariant::toDateTime();
  QDateTimeParser::absoluteMax((int)pQVar6,param_3);
  QDateTime::~QDateTime(aQStack_38);
  QDateTime::date();
  iVar2 = QDate::day();
  QDateTimeParser::setDigit(pQVar6,(int)aQStack_60,(int)param_3);
  QVariant::toDateTime();
  QVariant::toDateTime();
  if ((uVar5 == 1) ||
     ((iVar3 = QDateTime::operator<(aQStack_60,aQStack_54), iVar3 == 0 &&
      (iVar3 = QDateTime::operator<(aQStack_50,aQStack_60), iVar3 == 0)))) goto LAB_418cfd60;
  QDateTimeParser::getDigit(pQVar6,(int)aQStack_54);
  QDateTimeParser::getDigit(pQVar6,(int)aQStack_50);
  if ((int)((uint)*(byte *)(param_2 + 0x65) << 0x1d) < 0) {
    if (param_4 < 1) {
      QDateTimeParser::setDigit(pQVar6,(int)aQStack_60,(int)param_3);
      if (((uVar5 & 0x21100) == 0) && ((param_2[0x8d] & 0x21f00U) != 0)) {
        QDateTime::date();
        iVar3 = QDate::daysInMonth();
        QDateTime::date();
        iVar4 = QDate::day();
        if (iVar4 < iVar2) {
          QDateTime::date();
          iVar4 = QDate::day();
          if (iVar4 < iVar3) {
            QDateTime::date();
            QDate::day();
            QDateTime::addDays(CONCAT44(aQStack_60,(QDateTime *)aQStack_48));
            QDateTime::operator=(aQStack_60,(QDateTime *)aQStack_48);
            QDateTime::~QDateTime((QDateTime *)aQStack_48);
          }
        }
      }
      iVar3 = QDateTime::operator<(aQStack_50,aQStack_60);
      if (iVar3 != 0) {
        QDateTimeParser::setDigit(pQVar6,(int)aQStack_60,(int)param_3);
        iVar3 = QDateTime::operator<(aQStack_50,aQStack_60);
        goto joined_r0x418cfff8;
      }
    }
    else {
      QDateTimeParser::setDigit(pQVar6,(int)aQStack_60,(int)param_3);
      if (((uVar5 & 0x21100) == 0) && ((param_2[0x8d] & 0x21f00U) != 0)) {
        QDateTime::date();
        iVar3 = QDate::daysInMonth();
        QDateTime::date();
        iVar4 = QDate::day();
        if (iVar4 < iVar2) {
          QDateTime::date();
          iVar4 = QDate::day();
          if (iVar4 < iVar3) {
            QDateTime::date();
            QDate::day();
            QDateTime::addDays(CONCAT44(aQStack_60,(QDateTime *)aQStack_48));
            QDateTime::operator=(aQStack_60,(QDateTime *)aQStack_48);
            QDateTime::~QDateTime((QDateTime *)aQStack_48);
          }
        }
      }
      iVar3 = QDateTime::operator<(aQStack_60,aQStack_54);
      if (iVar3 != 0) {
        QDateTimeParser::setDigit(pQVar6,(int)aQStack_60,(int)param_3);
        iVar3 = QDateTime::operator<(aQStack_60,aQStack_54);
joined_r0x418cfff8:
        if (iVar3 != 0) goto LAB_418cff3c;
      }
    }
  }
  else {
LAB_418cff3c:
    QDateTimeParser::setDigit(pQVar6,(int)aQStack_60,(int)param_3);
  }
LAB_418cfd60:
  if (param_5 == '\0') {
    QDateTime::date();
    iVar3 = QDate::day();
    if ((iVar2 != iVar3) && ((uVar5 & 0x21100) == 0)) {
      if (param_2[0x73] < iVar2) {
        param_2[0x73] = iVar2;
      }
      else {
        param_2[0x73] = param_2[0x73];
      }
    }
  }
  iVar2 = QDateTime::operator<(aQStack_60,aQStack_54);
  if (iVar2 == 0) {
    this = aQStack_50;
    iVar2 = QDateTime::operator<(this,aQStack_60);
    if (iVar2 == 0) goto LAB_418cfe06;
    if ((int)((uint)*(byte *)(param_2 + 0x65) << 0x1d) < 0) {
      QDateTime::QDateTime(aQStack_38,aQStack_60);
      QDateTimeParser::setDigit(pQVar6,(int)aQStack_38,(int)param_3);
      iVar2 = QDateTime::operator<(aQStack_38,aQStack_54);
      iVar3 = QDateTime::operator<(this,aQStack_38);
      if ((iVar2 != 0) || (iVar3 != 0)) {
        if (0 < param_4) {
          this = aQStack_54;
        }
        goto LAB_418d0012;
      }
      goto LAB_418cfdf8;
    }
LAB_418d00a6:
    QVariant::toDateTime();
    QDateTime::operator=(aQStack_60,aQStack_38);
  }
  else {
    if (-1 < (int)((uint)*(byte *)(param_2 + 0x65) << 0x1d)) goto LAB_418d00a6;
    QDateTime::QDateTime(aQStack_38,aQStack_60);
    QDateTimeParser::setDigit(pQVar6,(int)aQStack_38,(int)param_3);
    iVar2 = QDateTime::operator<(aQStack_38,aQStack_54);
    iVar3 = QDateTime::operator<(aQStack_50,aQStack_38);
    if ((iVar2 == 0) && (iVar3 == 0)) {
LAB_418cfdf8:
      QDateTime::operator=(aQStack_60,aQStack_38);
    }
    else {
      this = (QDateTime *)((uint)aQStack_50 & param_4 >> 0x20);
LAB_418d0012:
      QDateTimeParser::getDigit(pQVar6,(int)this);
      QDateTimeParser::setDigit(pQVar6,(int)aQStack_38,(int)param_3);
      iVar2 = QDateTime::operator<(aQStack_38,aQStack_54);
      iVar3 = QDateTime::operator<(aQStack_50,aQStack_38);
      if ((iVar2 == 0) && (iVar3 == 0)) goto LAB_418cfdf8;
    }
  }
  QDateTime::~QDateTime(aQStack_38);
LAB_418cfe06:
  pcVar7 = *(code **)(*param_2 + 0x18);
  QVariant::QVariant(aQStack_48,aQStack_60);
  (*pcVar7)(aQStack_38,param_2,aQStack_48,param_2 + 0x44,param_4);
  QVariant::toDateTime();
  QDateTime::toTimeSpec(param_1,aQStack_4c,param_2[0x8b]);
  QDateTime::~QDateTime(aQStack_4c);
  QVariant::~QVariant((QVariant *)aQStack_38);
  QVariant::~QVariant(aQStack_48);
  QDateTime::~QDateTime(aQStack_50);
  QDateTime::~QDateTime(aQStack_54);
  FUN_4186e0ca(auStack_5c);
  QDateTime::~QDateTime(aQStack_60);
  return param_1;
}
