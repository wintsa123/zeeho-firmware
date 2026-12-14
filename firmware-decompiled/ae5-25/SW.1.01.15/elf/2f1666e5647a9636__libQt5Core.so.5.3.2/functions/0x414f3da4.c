// 功能：实现 fromString：处理相关业务逻辑；调用 QDate::fromString、FUN_414f54c0、QString::mid、QString::toInt、FUN_414d7bdc，操作全局量 LAB_414f3db4、LAB_414f3e4c，按多分支选择处理路径，包含循环遍历。
// 名称：fromString
// 地址：0x414f3da4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDate::fromString(QString const&, Qt::DateFormat) */

QDate * __thiscall QDate::fromString(QDate *this,int *param_1,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  QString *pQVar3;
  int iVar4;
  int iVar5;
  int local_30;
  undefined4 local_2c;
  uint local_28;
  undefined4 uStack_24;

  iVar5 = *param_1;
  if (*(int *)(iVar5 + 4) == 0) {
LAB_414f3db4:
    local_28 = 0;
    uStack_24 = 0x80000000;
LAB_414f3e4c:
    *(uint *)this = local_28;
    *(undefined4 *)(this + 4) = uStack_24;
  }
  else {
    switch(param_3) {
    case 1:
      if ((((9 < *(int *)(iVar5 + 4)) &&
           (iVar5 = FUN_414f54c0(*(undefined2 *)(iVar5 + *(int *)(iVar5 + 0xc) + 8)), iVar5 == 0))
          && (iVar5 = FUN_414f54c0(*(undefined2 *)(*param_1 + *(int *)(*param_1 + 0xc) + 0xe)),
             iVar5 == 0)) &&
         ((iVar5 = *param_1, *(int *)(iVar5 + 4) < 0xb ||
          (iVar5 = FUN_414f54c0(*(undefined2 *)(iVar5 + *(int *)(iVar5 + 0xc) + 0x14)), iVar5 == 0))
         )) {
        QString::mid((int)&local_28,(int)param_1);
        iVar5 = QString::toInt((QString *)&local_28,(bool *)0x0,10);
        FUN_414d7bdc((QString *)&local_28);
        if (iVar5 - 1U < 9999) {
          QString::mid((int)&local_2c,(int)param_1);
          iVar2 = QString::toInt((QString *)&local_2c,(bool *)0x0,10);
          QString::mid((int)&local_28,(int)param_1);
          iVar4 = QString::toInt((QString *)&local_28,(bool *)0x0,10);
          QDate(this,iVar5,iVar2,iVar4);
          FUN_414d7bdc((QString *)&local_28);
          FUN_414d7bdc((QString *)&local_2c);
          return this;
        }
      }
      goto LAB_414f3db4;
    case 2:
    case 4:
      QLocale::system((QLocale *)&local_28);
      QLocale::toDate(this,(QLocale *)&local_28,param_1,1);
      break;
    case 3:
    case 6:
      QLocale::QLocale((QLocale *)&local_28);
      QLocale::toDate(this,(QLocale *)&local_28,param_1,1);
      break;
    case 5:
      QLocale::system((QLocale *)&local_28);
      QLocale::toDate(this,(QLocale *)&local_28,param_1,0);
      break;
    case 7:
      QLocale::QLocale((QLocale *)&local_28);
      QLocale::toDate(this,(QLocale *)&local_28,param_1,0);
      break;
    case 8:
      local_28 = 0;
      uStack_24 = 0x80000000;
      FUN_414f2878(param_1,&local_28,0);
      goto LAB_414f3e4c;
    default:
      QString::split(&local_30,param_1,0x20,1,1);
      if (*(int *)(local_30 + 0xc) - *(int *)(local_30 + 8) != 4) {
        *(undefined4 *)this = 0;
        *(undefined4 *)(this + 4) = 0x80000000;
        goto LAB_414f3e7c;
      }
      puVar1 = (undefined4 *)FUN_414f55d0(&local_30,1);
      iVar5 = 0;
      local_2c = *puVar1;
      FUN_414d5462();
      puVar1 = &DAT_41782be0;
      do {
        FUN_414dabe4((QString *)&local_28,*puVar1);
        iVar2 = QString::operator==((QString *)&local_2c,local_28,uStack_24);
        iVar5 = iVar5 + 1;
        if (iVar2 != 0) goto LAB_414f3ef8;
        puVar1 = puVar1 + 1;
      } while (iVar5 != 0xc);
      iVar5 = 1;
      do {
        shortMonthName((QDate *)&local_28,iVar5,0);
        iVar2 = ::operator==((QString *)&local_2c,(QString *)&local_28);
        FUN_414d7bdc((QString *)&local_28);
        if (iVar2 != 0) goto LAB_414f3ef8;
        iVar5 = iVar5 + 1;
      } while (iVar5 != 0xd);
      goto LAB_414f3ee6;
    }
    QLocale::~QLocale((QLocale *)&local_28);
  }
  return this;
LAB_414f3ef8:
  local_28 = local_28 & 0xffffff00;
  pQVar3 = (QString *)FUN_414f55d0(&local_30,3);
  iVar2 = QString::toInt(pQVar3,(bool *)&local_28,10);
  if ((local_28 & 0xff) == 0) {
LAB_414f3ee6:
    *(undefined4 *)this = 0;
    *(undefined4 *)(this + 4) = 0x80000000;
  }
  else {
    pQVar3 = (QString *)FUN_414f55d0(&local_30,2);
    iVar4 = QString::toInt(pQVar3,(bool *)0x0,10);
    QDate(this,iVar2,iVar5,iVar4);
  }
  FUN_414d7bdc((QString *)&local_2c);
LAB_414f3e7c:
  FUN_414dac86(&local_30);
  return this;
}
