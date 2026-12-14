// 功能：实现 sectionPos：处理相关业务逻辑；调用 QDateTimeParser::sectionPos、sectionNode、sectionName、FUN_414d7b6e、QMessageLogger::warning，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，根据条件分支处理，返回处理结果。
// 名称：sectionPos
// 地址：0x414f676c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTimeParser::sectionPos(int) const */

int __thiscall QDateTimeParser::sectionPos(QDateTimeParser *this,int param_1)

{
  int *piVar1;
  int iVar2;
  int iStack_2c;
  int iStack_28;
  int aiStack_24 [2];
  char *pcStack_1c;
  char *pcStack_18;
  char *pcStack_14;

  piVar1 = (int *)sectionNode(this,param_1);
  if (*piVar1 == 0x12000) {
    iVar2 = 0;
  }
  else {
    if (*piVar1 == 0x14000) {
      piVar1 = aiStack_24;
      (**(code **)(*(int *)this + 0x14))(piVar1,this);
      iVar2 = *(int *)(aiStack_24[0] + 4) + -1;
    }
    else {
      if (piVar1[1] != -1) {
        return piVar1[1];
      }
      aiStack_24[0] = 1;
      aiStack_24[1] = 0x12e;
      piVar1 = &iStack_2c;
      pcStack_1c =
      "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/tools/qdatetimeparser.cpp"
      ;
      pcStack_18 = "int QDateTimeParser::sectionPos(const QDateTimeParser::SectionNode&) const";
      pcStack_14 = "default";
      sectionName((int)piVar1);
      FUN_414d7b6e(&iStack_28,piVar1);
      QMessageLogger::warning
                ((char *)aiStack_24,"QDateTimeParser::sectionPos Internal error (%s)",
                 *(int *)(iStack_28 + 0xc) + iStack_28);
      FUN_414d7bbc(&iStack_28);
      iVar2 = -1;
    }
    FUN_414d7bdc(piVar1);
  }
  return iVar2;
}
