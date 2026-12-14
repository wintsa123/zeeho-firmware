// 功能：实现 absoluteMin：处理相关业务逻辑；调用 QDateTimeParser::absoluteMin、sectionNode、sectionName、FUN_414d7b6e、QMessageLogger::warning，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，并访问全局量 LAB_414f6626，根据条件分支处理。
// 名称：absoluteMin
// 地址：0x414f65f0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTimeParser::absoluteMin(int) const */

undefined4 __thiscall QDateTimeParser::absoluteMin(QDateTimeParser *this,int param_1)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  undefined1 auStack_2c [4];
  int local_28;
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  piVar1 = (int *)sectionNode(this,param_1);
  iVar2 = *piVar1;
  if (iVar2 != 0x200) {
    if (iVar2 < 0x201) {
      if (iVar2 < 0x21) {
        if (iVar2 < 4) {
          if (iVar2 - 1U < 2) {
            return 0;
          }
        }
        else if ((1 << (iVar2 - 4U & 0xff) & 0x10001011U) != 0) {
          return 0;
        }
        goto LAB_414f6626;
      }
      bVar3 = iVar2 == 0x100;
    }
    else {
      if (iVar2 == 0x1000) {
        return 1;
      }
      if (iVar2 < 0x1001) {
        if (iVar2 == 0x400) {
          return 0;
        }
        if (iVar2 == 0x800) {
          return 0;
        }
        goto LAB_414f6626;
      }
      bVar3 = iVar2 == 0x20000;
    }
    if (!bVar3) {
LAB_414f6626:
      local_24[0] = '\x01';
      local_24[1] = '\0';
      local_24[2] = '\0';
      local_24[3] = '\0';
      local_24[4] = -10;
      local_24[5] = '\0';
      local_24[6] = '\0';
      local_24[7] = '\0';
      local_1c =
      "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/tools/qdatetimeparser.cpp"
      ;
      local_18 = "int QDateTimeParser::absoluteMin(int) const";
      local_14 = "default";
      sectionName((int)auStack_2c);
      FUN_414d7b6e(&local_28,auStack_2c);
      QMessageLogger::warning
                (local_24,"QDateTimeParser::absoluteMin() Internal error (%s, %0x)",
                 local_28 + *(int *)(local_28 + 0xc),*piVar1);
      FUN_414d7bbc(&local_28);
      FUN_414d7bdc(auStack_2c);
      return 0xffffffff;
    }
  }
  return 1;
}
