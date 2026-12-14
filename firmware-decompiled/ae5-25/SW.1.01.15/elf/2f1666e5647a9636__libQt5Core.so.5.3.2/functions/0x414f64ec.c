// 功能：实现 absoluteMax：处理相关业务逻辑；调用 QDateTimeParser::absoluteMax、sectionNode、sectionName、FUN_414d7b6e、QMessageLogger::warning，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，并访问全局量 LAB_414f652c，按多分支选择处理路径。
// 名称：absoluteMax
// 地址：0x414f64ec
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTimeParser::absoluteMax(int, QDateTime const&) const */

int __thiscall QDateTimeParser::absoluteMax(QDateTimeParser *this,int param_1,QDateTime *param_2)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  undefined1 auStack_30 [4];
  int local_2c;
  char local_28 [8];
  char *local_20;
  char *local_1c;
  char *local_18;

  piVar1 = (int *)sectionNode(this,param_1);
  iVar2 = *piVar1;
  if (iVar2 == 0x10) {
    return 0x17;
  }
  if (iVar2 < 0x11) {
    switch(iVar2) {
    case 1:
      return iVar2;
    case 2:
      return 999;
    case 4:
    case 8:
      return 0x3b;
    }
    goto switchD_414f650a_caseD_3;
  }
  if (iVar2 == 0x200) {
    return 0xc;
  }
  if (iVar2 < 0x201) {
    if (iVar2 == 0x20) {
      return 0x17;
    }
    bVar3 = iVar2 == 0x100;
LAB_414f652c:
    if (!bVar3) {
switchD_414f650a_caseD_3:
      local_28[0] = '\x01';
      local_28[1] = '\0';
      local_28[2] = '\0';
      local_28[3] = '\0';
      local_28[4] = -0x27;
      local_28[5] = '\0';
      local_28[6] = '\0';
      local_28[7] = '\0';
      local_20 =
      "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/tools/qdatetimeparser.cpp"
      ;
      local_1c = "int QDateTimeParser::absoluteMax(int, const QDateTime&) const";
      local_18 = "default";
      sectionName((int)auStack_30);
      FUN_414d7b6e(&local_2c,auStack_30);
      QMessageLogger::warning
                (local_28,"QDateTimeParser::absoluteMax() Internal error (%s)",
                 *(int *)(local_2c + 0xc) + local_2c);
      FUN_414d7bbc(&local_2c);
      FUN_414d7bdc(auStack_30);
      return -1;
    }
LAB_414f652e:
    iVar2 = QDateTime::isValid(param_2);
    if (iVar2 == 0) {
      iVar2 = 0x1f;
    }
    else {
      QDateTime::date();
      iVar2 = QDate::daysInMonth();
    }
  }
  else {
    if (iVar2 != 0x800) {
      if (0x800 < iVar2) {
        if (iVar2 != 0x1000) {
          bVar3 = iVar2 == 0x20000;
          goto LAB_414f652c;
        }
        goto LAB_414f652e;
      }
      if (iVar2 != 0x400) goto switchD_414f650a_caseD_3;
    }
    iVar2 = 9999;
  }
  return iVar2;
}
