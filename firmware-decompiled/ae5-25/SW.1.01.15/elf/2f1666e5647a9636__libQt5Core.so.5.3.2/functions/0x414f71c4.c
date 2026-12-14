// 功能：实现 fieldInfo：处理相关业务逻辑；调用 QDateTimeParser::fieldInfo、sectionNode、sectionName、FUN_414d7b6e、QMessageLogger::warning，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，并访问全局量 LAB_414f71fa，按多分支选择处理路径。
// 名称：fieldInfo
// 地址：0x414f71c4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTimeParser::fieldInfo(int) const */

uint __thiscall QDateTimeParser::fieldInfo(QDateTimeParser *this,int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined1 auStack_34 [4];
  int local_30;
  char local_2c [8];
  char *local_24;
  char *local_20;
  char *local_1c;

  piVar1 = (int *)sectionNode(this,param_1);
  iVar3 = *piVar1;
  if (iVar3 == 0x20) {
switchD_414f71e8_caseD_4:
    uVar2 = 0;
LAB_414f71fa:
    uVar2 = uVar2 | 5;
LAB_414f71fe:
    if (piVar1[2] == 1) {
      return uVar2;
    }
    return uVar2 | 2;
  }
  if (iVar3 < 0x21) {
    if (iVar3 < 9) {
      switch(iVar3) {
      case 1:
        return 2;
      case 2:
        uVar2 = 8;
        goto LAB_414f71fa;
      case 4:
      case 8:
        goto switchD_414f71e8_caseD_4;
      }
    }
    else if (iVar3 == 0x10) goto switchD_414f71e8_caseD_4;
switchD_414f71e8_caseD_3:
    local_2c[0] = '\x01';
    local_2c[1] = '\0';
    local_2c[2] = '\0';
    local_2c[3] = '\0';
    local_2c[4] = -2;
    local_2c[5] = '\x05';
    local_2c[6] = '\0';
    local_2c[7] = '\0';
    local_24 =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/tools/qdatetimeparser.cpp"
    ;
    local_20 = "QDateTimeParser::FieldInfo QDateTimeParser::fieldInfo(int) const";
    local_1c = "default";
    sectionName((int)auStack_34);
    FUN_414d7b6e(&local_30,auStack_34);
    QMessageLogger::warning
              (local_2c,"QDateTimeParser::fieldInfo Internal error 2 (%d %s %d)",param_1,
               local_30 + *(int *)(local_30 + 0xc),piVar1[2]);
    FUN_414d7bbc(&local_30);
    FUN_414d7bdc(auStack_34);
LAB_414f72aa:
    uVar2 = 0;
  }
  else {
    if (iVar3 == 0x800) goto switchD_414f71e8_caseD_4;
    if (0x800 < iVar3) {
      if ((iVar3 == 0x1000) || (iVar3 == 0x20000)) {
        if (piVar1[2] == 3) {
          return 2;
        }
        return 0;
      }
      goto switchD_414f71e8_caseD_3;
    }
    if (iVar3 != 0x200) {
      if (iVar3 == 0x400) {
        uVar2 = 1;
        goto LAB_414f71fe;
      }
      if (iVar3 != 0x100) goto switchD_414f71e8_caseD_3;
    }
    uVar2 = piVar1[2];
    if (uVar2 == 1) {
      uVar2 = 0;
    }
    else if (uVar2 != 2) goto LAB_414f72aa;
    uVar2 = uVar2 | 5;
  }
  return uVar2;
}
