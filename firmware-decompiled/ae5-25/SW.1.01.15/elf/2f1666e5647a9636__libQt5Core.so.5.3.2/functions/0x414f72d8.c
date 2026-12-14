// 功能：实现 sectionFormat：转换、编码或序列化数据；调用 QDateTimeParser::sectionFormat、FUN_414dabe4、FUN_414f8bc8、sectionName、FUN_414d7b6e，使用字符串 "AP"，并访问全局量 LAB_414f7306，按多分支选择处理路径。
// 名称：sectionFormat
// 地址：0x414f72d8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTimeParser::sectionFormat(QDateTimeParser::Section, int) const */

undefined4 *
QDateTimeParser::sectionFormat(undefined4 *param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  char *pcVar3;
  bool bVar4;
  undefined1 auStack_34 [4];
  int local_30;
  undefined1 *local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  if (param_3 == 0x10) {
    uVar2 = 0x68;
    goto LAB_414f7306;
  }
  if (param_3 < 0x11) {
    switch(param_3) {
    case 1:
      if (param_4 == 1) {
        pcVar3 = "AP";
      }
      else {
        pcVar3 = "ap";
      }
      FUN_414dabe4((QString *)&local_2c,pcVar3);
      FUN_414f8bc8(param_1,local_2c,uStack_28);
      return param_1;
    case 2:
      uVar2 = 0x7a;
      break;
    default:
      goto switchD_414f72f8_caseD_3;
    case 4:
      uVar2 = 0x73;
      break;
    case 8:
      uVar2 = 0x6d;
    }
    goto LAB_414f7306;
  }
  if (param_3 == 0x200) {
    uVar2 = 0x4d;
    goto LAB_414f7306;
  }
  if (param_3 < 0x201) {
    if (param_3 == 0x20) {
      uVar2 = 0x48;
      goto LAB_414f7306;
    }
    bVar4 = param_3 == 0x100;
LAB_414f7328:
    if (!bVar4) {
switchD_414f72f8_caseD_3:
      local_2c = (undefined1 *)0x1;
      uStack_28 = 0x624;
      local_24 =
      "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/tools/qdatetimeparser.cpp"
      ;
      local_20 = "QString QDateTimeParser::sectionFormat(QDateTimeParser::Section, int) const";
      local_1c = "default";
      sectionName((int)auStack_34);
      FUN_414d7b6e(&local_30,auStack_34);
      QMessageLogger::warning
                ((char *)&local_2c,"QDateTimeParser::sectionFormat Internal error (%s)",
                 *(int *)(local_30 + 0xc) + local_30);
      FUN_414d7bbc(&local_30);
      FUN_414d7bdc(auStack_34);
      *param_1 = QArrayData::shared_null;
      return param_1;
    }
LAB_414f732a:
    uVar2 = 100;
  }
  else {
    if (param_3 != 0x800) {
      if (0x800 < param_3) {
        if (param_3 != 0x1000) {
          bVar4 = param_3 == 0x20000;
          goto LAB_414f7328;
        }
        goto LAB_414f732a;
      }
      if (param_3 != 0x400) goto switchD_414f72f8_caseD_3;
    }
    uVar2 = 0x79;
  }
LAB_414f7306:
  local_2c = QArrayData::shared_null;
  QString::fill((QString *)&local_2c,uVar2,param_4);
  puVar1 = local_2c;
  local_2c = QArrayData::shared_null;
  *param_1 = puVar1;
  FUN_414d7bdc((QString *)&local_2c);
  return param_1;
}
