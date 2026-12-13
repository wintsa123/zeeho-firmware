// 功能：QDateTimeParser：设置 Digit。
// 名称：setDigit
// 地址：0x414f6248
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTimeParser::setDigit(QDateTime&, int, int) const */

int __thiscall
QDateTimeParser::setDigit(QDateTimeParser *this,QDateTime *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int extraout_r1;
  int iVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  int local_58;
  int local_54;
  QTime aQStack_48 [4];
  int local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  char *local_38;
  char *local_34;
  char *local_30;

  if ((param_2 < 0) || (iVar8 = *(int *)(this + 0x14), *(int *)(iVar8 + 4) <= param_2)) {
    local_40 = 1;
    uStack_3c = 0x7f;
    local_38 =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/tools/qdatetimeparser.cpp"
    ;
    local_34 = "bool QDateTimeParser::setDigit(QDateTime&, int, int) const";
    local_30 = "default";
    QDateTime::toString(aQStack_48,param_1,0);
    FUN_414d7b6e(&local_44,aQStack_48);
    QMessageLogger::warning
              ((char *)&local_40,"QDateTimeParser::setDigit() Internal error (%s %d %d)",
               local_44 + *(int *)(local_44 + 0xc),param_2,param_3);
    FUN_414d7bbc(&local_44);
    FUN_414d7bdc(aQStack_48);
    return 0;
  }
  iVar7 = *(int *)(iVar8 + 0xc) + param_2 * 0x10;
  QDateTime::date();
  iVar1 = QDate::year();
  QDateTime::date();
  iVar2 = QDate::month();
  QDateTime::date();
  iVar3 = QDate::day();
  local_40 = QDateTime::time();
  iVar4 = QTime::hour((QTime *)&local_40);
  local_40 = QDateTime::time();
  local_58 = QTime::minute((QTime *)&local_40);
  local_40 = QDateTime::time();
  local_54 = QTime::second((QTime *)&local_40);
  local_40 = QDateTime::time();
  iVar5 = QTime::msec((QTime *)&local_40);
  iVar6 = *(int *)(iVar8 + iVar7);
  if (iVar6 == 0x10) {
LAB_414f6490:
    iVar4 = param_3;
    goto LAB_414f6338;
  }
  if (iVar6 < 0x11) {
    switch(iVar6) {
    case 1:
      __aeabi_idivmod(iVar4,0xc);
      iVar4 = extraout_r1;
      if (param_3 != 0) {
        iVar4 = extraout_r1 + 0xc;
      }
      break;
    case 2:
      iVar5 = param_3;
      break;
    default:
switchD_414f632a_caseD_3:
      local_40 = 1;
      uStack_3c = 0xa6;
      local_38 =
      "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/tools/qdatetimeparser.cpp"
      ;
      local_34 = "bool QDateTimeParser::setDigit(QDateTime&, int, int) const";
      local_30 = "default";
      sectionName((int)aQStack_48);
      FUN_414d7b6e(&local_44,aQStack_48);
      QMessageLogger::warning
                ((char *)&local_40,"QDateTimeParser::setDigit() Internal error (%s)",
                 *(int *)(local_44 + 0xc) + local_44);
      FUN_414d7bbc(&local_44);
      FUN_414d7bdc(aQStack_48);
      break;
    case 4:
      local_54 = param_3;
      break;
    case 8:
      local_58 = param_3;
    }
    goto LAB_414f6338;
  }
  if (iVar6 == 0x200) {
    iVar2 = param_3;
    goto LAB_414f6338;
  }
  if (iVar6 < 0x201) {
    if (iVar6 == 0x20) goto LAB_414f6490;
    bVar9 = iVar6 == 0x100;
LAB_414f63d2:
    if (!bVar9) goto switchD_414f632a_caseD_3;
LAB_414f63d4:
    if (0x1f < param_3) {
      return 0;
    }
    iVar3 = param_3;
  }
  else {
    if (iVar6 != 0x800) {
      if (0x800 < iVar6) {
        if (iVar6 != 0x1000) {
          bVar9 = iVar6 == 0x20000;
          goto LAB_414f63d2;
        }
        goto LAB_414f63d4;
      }
      if (iVar6 != 0x400) goto switchD_414f632a_caseD_3;
    }
    iVar1 = param_3;
  }
LAB_414f6338:
  if ((*(uint *)(iVar8 + iVar7) & 0x21100) == 0) {
    if (iVar3 < *(int *)(this + 0xc)) {
      iVar3 = *(int *)(this + 0xc);
    }
    QDate::QDate((QDate *)&local_40,iVar1,iVar2,1);
    iVar8 = QDate::daysInMonth();
    if (iVar8 <= iVar3) {
      iVar3 = iVar8;
    }
  }
  iVar8 = QDate::isValid(iVar1,iVar2,iVar3);
  if ((iVar8 == 0) || (iVar8 = QTime::isValid(iVar4,local_58,local_54,iVar5), iVar8 == 0)) {
    return 0;
  }
  QDate::QDate((QDate *)&local_40,iVar1,iVar2,iVar3);
  QTime::QTime(aQStack_48,iVar4,local_58,local_54,iVar5);
  QDateTime::QDateTime
            ((QDateTime *)&local_44,(QDate *)&local_40,aQStack_48,*(undefined4 *)(this + 0x6c));
  QDateTime::operator=(param_1,(QDateTime *)&local_44);
  QDateTime::~QDateTime((QDateTime *)&local_44);
  return iVar8;
}
