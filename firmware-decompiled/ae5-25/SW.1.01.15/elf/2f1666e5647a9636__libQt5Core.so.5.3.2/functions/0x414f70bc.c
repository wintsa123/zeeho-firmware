// 功能：实现 maxChange：处理相关业务逻辑；调用 QDateTimeParser::maxChange、sectionNode、sectionType、sectionName、FUN_414d7b6e，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，根据条件分支处理，返回处理结果。
// 名称：maxChange
// 地址：0x414f70bc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTimeParser::maxChange(int) const */

undefined4 __thiscall QDateTimeParser::maxChange(QDateTimeParser *this,int param_1)

{
  int *piVar1;
  int iVar2;
  undefined1 auStack_2c [4];
  int local_28;
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  piVar1 = (int *)sectionNode(this,param_1);
  iVar2 = *piVar1;
  if (iVar2 == 0x100) {
    return 0x1e;
  }
  if (iVar2 < 0x101) {
    if (iVar2 == 8) {
      return 0x360420;
    }
    if (iVar2 < 9) {
      if (iVar2 == 2) {
        return 999;
      }
      if (iVar2 == 4) {
        return 59000;
      }
    }
    else if ((iVar2 == 0x10) || (iVar2 == 0x20)) {
      return 0xca8f780;
    }
  }
  else {
    if (iVar2 == 0x800) {
      return 0x8e94;
    }
    if (iVar2 < 0x801) {
      if (iVar2 == 0x200) {
        return 0x14e;
      }
      if (iVar2 == 0x400) {
        return 0x37b063;
      }
    }
    else if ((iVar2 == 0x1000) || (iVar2 == 0x20000)) {
      return 7;
    }
  }
  local_24[0] = '\x01';
  local_24[1] = '\0';
  local_24[2] = '\0';
  local_24[3] = '\0';
  local_24[4] = -0x34;
  local_24[5] = '\x05';
  local_24[6] = '\0';
  local_24[7] = '\0';
  local_1c =
  "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/tools/qdatetimeparser.cpp"
  ;
  local_18 = "int QDateTimeParser::maxChange(int) const";
  local_14 = "default";
  sectionType(this,param_1);
  sectionName((int)auStack_2c);
  FUN_414d7b6e(&local_28,auStack_2c);
  QMessageLogger::warning
            (local_24,"QDateTimeParser::maxChange() Internal error (%s)",
             *(int *)(local_28 + 0xc) + local_28);
  FUN_414d7bbc(&local_28);
  FUN_414d7bdc(auStack_2c);
  return 0xffffffff;
}
