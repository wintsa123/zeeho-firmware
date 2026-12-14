// 功能：实现 sectionName：处理相关业务逻辑；调用 QDateTimeParser::sectionName、FUN_414dabe4、QString::number、FUN_414f578e、FUN_414d7bdc，使用字符串 "DaySection"，按多分支选择处理路径，返回处理结果。
// 名称：sectionName
// 地址：0x414f60f8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTimeParser::sectionName(int) const */

int QDateTimeParser::sectionName(int param_1)

{
  char *pcVar1;
  int in_r2;
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [8];
  undefined1 *local_20;
  undefined1 *puStack_1c;

  if (in_r2 == 0x100) {
    pcVar1 = "DaySection";
  }
  else if (in_r2 < 0x101) {
    if (in_r2 < 0x11) {
      switch(in_r2) {
      case 0:
        pcVar1 = "NoSection";
        break;
      case 1:
        pcVar1 = "AmPmSection";
        break;
      case 2:
        pcVar1 = "MSecSection";
        break;
      default:
switchD_414f6118_caseD_3:
        FUN_414dabe4(auStack_28,"Unknown section ");
        QString::number((int)auStack_2c,in_r2);
        local_20 = auStack_28;
        puStack_1c = auStack_2c;
        FUN_414f578e(param_1,&local_20);
        FUN_414d7bdc(auStack_2c);
        return param_1;
      case 4:
        pcVar1 = "SecondSection";
        break;
      case 8:
        pcVar1 = "MinuteSection";
        break;
      case 0x10:
        pcVar1 = "Hour12Section";
      }
    }
    else {
      if (in_r2 != 0x20) goto switchD_414f6118_caseD_3;
      pcVar1 = "Hour24Section";
    }
  }
  else if (in_r2 == 0x1000) {
    pcVar1 = "DayOfWeekSectionShort";
  }
  else if (in_r2 < 0x1001) {
    if (in_r2 == 0x400) {
      pcVar1 = "YearSection";
    }
    else if (in_r2 == 0x800) {
      pcVar1 = "YearSection2Digits";
    }
    else {
      if (in_r2 != 0x200) goto switchD_414f6118_caseD_3;
      pcVar1 = "MonthSection";
    }
  }
  else if (in_r2 == 0x14000) {
    pcVar1 = "LastSection";
  }
  else if (in_r2 == 0x20000) {
    pcVar1 = "DayOfWeekSectionLong";
  }
  else {
    if (in_r2 != 0x12000) goto switchD_414f6118_caseD_3;
    pcVar1 = "FirstSection";
  }
  FUN_414dabe4(&local_20,pcVar1);
  FUN_414f8bc8(param_1,local_20,puStack_1c);
  return param_1;
}
