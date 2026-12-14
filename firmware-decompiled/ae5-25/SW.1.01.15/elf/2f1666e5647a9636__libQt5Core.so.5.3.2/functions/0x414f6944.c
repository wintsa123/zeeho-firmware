// 功能：实现 sectionMaxSize：检查条件或比较数据并返回判断结果；调用 QDateTimeParser::sectionMaxSize、QLocale::monthName、QLocale::dayName、FUN_414d7bdc、QLocale::~QLocale，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，并访问全局量 LAB_414f6ab8，按多分支选择处理路径。
// 名称：sectionMaxSize
// 地址：0x414f6944
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTimeParser::sectionMaxSize(QDateTimeParser::Section, int) const */

int __thiscall QDateTimeParser::sectionMaxSize(QDateTimeParser *this,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  QString aQStack_3c [4];
  int local_38;
  int local_34 [2];
  char *local_2c;
  char *local_28;
  char *local_24;

  if (param_2 == 0x200) {
    iVar3 = 0xc;
LAB_414f6ab8:
    if (2 < param_3) {
      iVar1 = 0;
      iVar2 = 1;
      (**(code **)(*(int *)this + 0x1c))((QLocale *)&local_38,this);
      do {
        if (param_2 == 0x200) {
          QLocale::monthName();
        }
        else {
          QLocale::dayName(local_34,(QLocale *)&local_38,iVar2,param_3 != 4);
        }
        iVar2 = iVar2 + 1;
        if (iVar1 < *(int *)(local_34[0] + 4)) {
          iVar1 = *(int *)(local_34[0] + 4);
        }
        FUN_414d7bdc(local_34);
      } while (iVar2 <= iVar3);
      QLocale::~QLocale((QLocale *)&local_38);
      return iVar1;
    }
    goto switchD_414f6966_caseD_4;
  }
  if (0x200 < param_2) {
    if (param_2 != 0x10000) {
      if (param_2 < 0x10001) {
        if (param_2 == 0x400) {
          return 4;
        }
        if (param_2 < 0x400) {
          return -1;
        }
        if (param_2 == 0x800) goto switchD_414f6966_caseD_4;
        if (param_2 != 0x1000) {
          return -1;
        }
LAB_414f6aec:
        iVar3 = 7;
        goto LAB_414f6ab8;
      }
      if (param_2 != 0x18000) {
        if (param_2 < 0x18001) {
          if (param_2 != 0x12000) {
            if (param_2 == 0x14000) {
              return 0;
            }
            return -1;
          }
          goto switchD_414f6966_caseD_0;
        }
        if (param_2 == 0x20000) goto LAB_414f6aec;
        if (param_2 != 0x21f00) {
          return -1;
        }
      }
    }
LAB_414f69fc:
    local_34[0] = 1;
    local_34[1] = 0x27c;
    local_2c =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/tools/qdatetimeparser.cpp"
    ;
    local_28 = "int QDateTimeParser::sectionMaxSize(QDateTimeParser::Section, int) const";
    local_24 = "default";
    sectionName((int)aQStack_3c);
    QString::toLatin1_helper_inplace((QString *)&local_38,aQStack_3c);
    QMessageLogger::warning
              ((char *)local_34,"QDateTimeParser::sectionMaxSize: Invalid section %s",
               *(int *)(local_38 + 0xc) + local_38);
    FUN_414d7bbc((QString *)&local_38);
    FUN_414d7bdc(aQStack_3c);
LAB_414f69a2:
    return -1;
  }
  if (param_2 < 0x11) {
    switch(param_2) {
    case 0:
switchD_414f6966_caseD_0:
      iVar3 = 0;
      break;
    case 1:
      (**(code **)(*(int *)this + 0x18))(&local_38,this,0,1);
      iVar3 = *(int *)(local_38 + 4);
      (**(code **)(*(int *)this + 0x18))(local_34,this,1);
      iVar1 = *(int *)(local_34[0] + 4);
      FUN_414d7bdc(local_34);
      FUN_414d7bdc(&local_38);
      (**(code **)(*(int *)this + 0x18))(&local_38,this,0);
      iVar2 = *(int *)(local_38 + 4);
      (**(code **)(*(int *)this + 0x18))(local_34,this,1,0);
      if (iVar3 <= iVar1) {
        iVar1 = iVar3;
      }
      iVar3 = *(int *)(local_34[0] + 4);
      FUN_414d7bdc(local_34);
      FUN_414d7bdc(&local_38);
      if (3 < iVar1) {
        iVar1 = 4;
      }
      if (iVar2 <= iVar1) {
        iVar1 = iVar2;
      }
      if (iVar1 <= iVar3) {
        iVar3 = iVar1;
      }
      break;
    case 2:
      iVar3 = 3;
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
    if (param_2 == 0x3f) goto LAB_414f69fc;
    if (param_2 != 0x100) {
      if (param_2 == 0x20) {
        return 2;
      }
      return -1;
    }
switchD_414f6966_caseD_4:
    iVar3 = 2;
  }
  return iVar3;
}
