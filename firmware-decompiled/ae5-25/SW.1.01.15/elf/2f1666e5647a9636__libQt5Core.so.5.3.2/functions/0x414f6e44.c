// 功能：实现 potentialValue：处理相关业务逻辑；调用 QDateTimeParser::potentialValue、sectionMaxSize、QLocale::toUInt、QLocale::~QLocale、sectionNode，操作全局量 LAB_414f6ed8、LAB_414f6ee0，根据条件分支处理，包含循环遍历。
// 名称：potentialValue
// 地址：0x414f6e44
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTimeParser::potentialValue(QString const&, int, int, int, QDateTime const&, int) const */

int __thiscall
QDateTimeParser::potentialValue
          (QDateTimeParser *this,QString *param_1,int param_2,int param_3,int param_4,
          QDateTime *param_5,int param_6)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int extraout_r1;
  short sVar7;
  int local_38 [2];
  short *local_30 [3];

  if (*(int *)(*(int *)param_1 + 4) == 0) {
LAB_414f6ed8:
    iVar1 = 1;
  }
  else {
    iVar1 = sectionMaxSize(this,param_4);
    (**(code **)(*(int *)this + 0x1c))((QLocale *)local_30,this);
    iVar2 = QLocale::toUInt((QLocale *)local_30,param_1,(bool *)0x0);
    QLocale::~QLocale((QLocale *)local_30);
    piVar3 = (int *)sectionNode(this,param_4);
    if (*piVar3 == 0x800) {
      QDateTime::date();
      iVar4 = QDate::year();
      QDateTime::date();
      uVar5 = QDate::year();
      __aeabi_idivmod(uVar5,100);
      iVar2 = iVar2 + (iVar4 - extraout_r1);
    }
    if (iVar2 < param_2) {
      if (iVar2 <= param_3) {
LAB_414f6ee0:
        iVar4 = *(int *)(*(int *)param_1 + 4);
        if ((iVar1 != iVar4) || (param_2 <= iVar2)) {
          for (iVar2 = 0; iVar2 < iVar1 - iVar4; iVar2 = iVar2 + 1) {
            sVar7 = 0x30;
            do {
              QString::QString((QString *)local_38,*(int *)(*(int *)param_1 + 4) + 1,0);
              local_30[0] = (short *)(local_38[0] + *(int *)(local_38[0] + 0xc));
              FUN_414dac68(param_1,(QString *)local_30);
              *local_30[0] = sVar7;
              iVar6 = potentialValue(this,(QString *)local_38,param_2,param_3,param_4,param_5,
                                     param_6);
              FUN_414d7bdc((QString *)local_38);
              if (iVar6 != 0) goto LAB_414f6ed8;
              if (-1 < param_6) {
                local_30[0] = *(short **)param_1;
                FUN_414d5462();
                QString::insert((QString *)local_30,param_6,sVar7);
                iVar6 = potentialValue(this,(QString *)local_30,param_2,param_3,param_4,param_5,
                                       param_6);
                if (iVar6 != 0) {
                  FUN_414d7bdc((QString *)local_30);
                  return iVar6;
                }
                FUN_414d7bdc((QString *)local_30);
              }
              sVar7 = sVar7 + 1;
            } while (sVar7 != 0x3a);
          }
        }
      }
    }
    else if (iVar2 <= param_3) {
      if (iVar1 != *(int *)(*(int *)param_1 + 4)) goto LAB_414f6ee0;
      goto LAB_414f6ed8;
    }
    iVar1 = 0;
  }
  return iVar1;
}
