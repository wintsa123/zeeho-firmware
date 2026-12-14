// 功能：实现 sectionMaxSize：检查条件或比较数据并返回判断结果；调用 QDateTimeParser::sectionMaxSize、sectionNode、QLocale::monthName、QLocale::dayName、FUN_414d7bdc，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，并访问全局量 LAB_414f6ab8，按多分支选择处理路径。
// 名称：sectionMaxSize
// 地址：0x414f6b78
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTimeParser::sectionMaxSize(int) const */

int __thiscall QDateTimeParser::sectionMaxSize(QDateTimeParser *this,int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  QString aQStack_3c [4];
  int iStack_38;
  int aiStack_34 [2];
  char *pcStack_2c;
  char *pcStack_28;
  char *pcStack_24;

  piVar1 = (int *)sectionNode(this,param_1);
  iVar3 = piVar1[2];
  iVar2 = *piVar1;
  if (iVar2 == 0x200) {
    iVar6 = 0xc;
LAB_414f6ab8:
    if (2 < iVar3) {
      iVar4 = 0;
      iVar5 = 1;
      (**(code **)(*(int *)this + 0x1c))((QLocale *)&iStack_38,this);
      do {
        if (iVar2 == 0x200) {
          QLocale::monthName();
        }
        else {
          QLocale::dayName(aiStack_34,(QLocale *)&iStack_38,iVar5,iVar3 != 4);
        }
        iVar5 = iVar5 + 1;
        if (iVar4 < *(int *)(aiStack_34[0] + 4)) {
          iVar4 = *(int *)(aiStack_34[0] + 4);
        }
        FUN_414d7bdc(aiStack_34);
      } while (iVar5 <= iVar6);
      QLocale::~QLocale((QLocale *)&iStack_38);
      return iVar4;
    }
    goto switchD_414f6966_caseD_4;
  }
  if (0x200 < iVar2) {
    if (iVar2 != 0x10000) {
      if (iVar2 < 0x10001) {
        if (iVar2 == 0x400) {
          return 4;
        }
        if (iVar2 < 0x400) {
          return -1;
        }
        if (iVar2 == 0x800) goto switchD_414f6966_caseD_4;
        if (iVar2 != 0x1000) {
          return -1;
        }
LAB_414f6aec:
        iVar6 = 7;
        goto LAB_414f6ab8;
      }
      if (iVar2 != 0x18000) {
        if (iVar2 < 0x18001) {
          if (iVar2 != 0x12000) {
            if (iVar2 == 0x14000) {
              return 0;
            }
            return -1;
          }
          goto switchD_414f6966_caseD_0;
        }
        if (iVar2 == 0x20000) goto LAB_414f6aec;
        if (iVar2 != 0x21f00) {
          return -1;
        }
      }
    }
LAB_414f69fc:
    aiStack_34[0] = 1;
    aiStack_34[1] = 0x27c;
    pcStack_2c =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/tools/qdatetimeparser.cpp"
    ;
    pcStack_28 = "int QDateTimeParser::sectionMaxSize(QDateTimeParser::Section, int) const";
    pcStack_24 = "default";
    sectionName((int)aQStack_3c);
    QString::toLatin1_helper_inplace((QString *)&iStack_38,aQStack_3c);
    QMessageLogger::warning
              ((char *)aiStack_34,"QDateTimeParser::sectionMaxSize: Invalid section %s",
               *(int *)(iStack_38 + 0xc) + iStack_38);
    FUN_414d7bbc((QString *)&iStack_38);
    FUN_414d7bdc(aQStack_3c);
LAB_414f69a2:
    return -1;
  }
  if (iVar2 < 0x11) {
    switch(iVar2) {
    case 0:
switchD_414f6966_caseD_0:
      iVar2 = 0;
      break;
    case 1:
      (**(code **)(*(int *)this + 0x18))(&iStack_38,this,0,1);
      iVar2 = *(int *)(iStack_38 + 4);
      (**(code **)(*(int *)this + 0x18))(aiStack_34,this,1);
      iVar3 = *(int *)(aiStack_34[0] + 4);
      FUN_414d7bdc(aiStack_34);
      FUN_414d7bdc(&iStack_38);
      (**(code **)(*(int *)this + 0x18))(&iStack_38,this,0);
      iVar6 = *(int *)(iStack_38 + 4);
      (**(code **)(*(int *)this + 0x18))(aiStack_34,this,1,0);
      if (iVar2 <= iVar3) {
        iVar3 = iVar2;
      }
      iVar2 = *(int *)(aiStack_34[0] + 4);
      FUN_414d7bdc(aiStack_34);
      FUN_414d7bdc(&iStack_38);
      if (3 < iVar3) {
        iVar3 = 4;
      }
      if (iVar6 <= iVar3) {
        iVar3 = iVar6;
      }
      if (iVar3 <= iVar2) {
        iVar2 = iVar3;
      }
      break;
    case 2:
      iVar2 = 3;
      break;
    default:
      goto LAB_414f69a2;
    case 4:
    case 8:
    case 0x10:
      goto switchD_414f6966_caseD_4;
    }
  }
  else {
    if (iVar2 == 0x3f) goto LAB_414f69fc;
    if (iVar2 != 0x100) {
      if (iVar2 == 0x20) {
        return 2;
      }
      return -1;
    }
switchD_414f6966_caseD_4:
    iVar2 = 2;
  }
  return iVar2;
}
