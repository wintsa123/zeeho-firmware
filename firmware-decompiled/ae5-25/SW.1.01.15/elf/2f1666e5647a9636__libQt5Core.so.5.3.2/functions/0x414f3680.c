// 功能：实现 toString：处理相关业务逻辑；调用 QDateTime::toString、isValid、FUN_414f2134、QDate::toString、FUN_414d7bdc，使用字符串 "%1 %2 %3 %4 %5"，并访问全局量 LAB_414f36a2，按多分支选择处理路径。
// 名称：toString
// 地址：0x414f3680
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTime::toString(Qt::DateFormat) const */

undefined4 * QDateTime::toString(undefined4 *param_1,QDateTime *param_2,undefined4 param_3)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  QString *pQVar4;
  undefined4 in_stack_ffffff88;
  undefined2 uVar5;
  undefined1 *local_5c;
  undefined4 local_58;
  undefined1 auStack_54 [4];
  QDate aQStack_50 [4];
  undefined1 auStack_4c [4];
  QDate aQStack_48 [4];
  undefined1 auStack_44 [4];
  undefined1 auStack_40 [4];
  undefined1 auStack_3c [4];
  undefined *local_38;
  undefined *local_34;
  undefined *local_30;
  undefined4 uStack_2c;

  uVar5 = (undefined2)((uint)in_stack_ffffff88 >> 0x10);
  local_5c = QArrayData::shared_null;
  iVar2 = isValid(param_2);
  if (iVar2 == 0) goto LAB_414f36a2;
  switch(param_3) {
  case 1:
    pQVar4 = (QString *)&local_34;
    local_30 = (undefined *)0x0;
    uStack_2c = 0x80000000;
    local_38 = (undefined *)0xffffffff;
    FUN_414f2134(*(undefined4 *)param_2,(QLocale *)&local_30,&local_38);
    QDate::toString(pQVar4,(QLocale *)&local_30,1);
    puVar1 = local_34;
    local_34 = local_5c;
    local_5c = puVar1;
    FUN_414d7bdc(pQVar4);
    if (*(int *)(local_5c + 4) == 0) {
      *param_1 = QArrayData::shared_null;
      goto LAB_414f371c;
    }
    FUN_414e76c0((QString *)&local_5c,0x54);
    QTime::toString(pQVar4,&local_38,1);
    QString::append((QString *)&local_5c,pQVar4);
    FUN_414d7bdc(pQVar4);
    iVar2 = *(int *)(*(int *)param_2 + 0x10);
    if (iVar2 == 1) {
      FUN_414e76c0((QString *)&local_5c,0x5a);
    }
    else if (iVar2 == 2) {
      FUN_414f31b8(pQVar4,1,*(undefined4 *)(*(int *)param_2 + 0x14));
      QString::append((QString *)&local_5c,pQVar4);
      goto LAB_414f38e8;
    }
    goto LAB_414f36a2;
  case 2:
  case 4:
    QLocale::system((QLocale *)&local_30);
    QLocale::toString(param_1,(QLocale *)&local_30,param_2,1);
    break;
  case 3:
  case 6:
    QLocale::QLocale((QLocale *)&local_30);
    QLocale::toString(param_1,(QLocale *)&local_30,param_2,1);
    break;
  case 5:
    QLocale::system((QLocale *)&local_30);
    QLocale::toString(param_1,(QLocale *)&local_30,param_2,0);
    break;
  case 7:
    QLocale::QLocale((QLocale *)&local_30);
    QLocale::toString(param_1,(QLocale *)&local_30,param_2,0);
    break;
  case 8:
    QLocale::QLocale((QLocale *)&local_38,1,0);
    local_34 = &DAT_415e18e8;
    QLocale::toString((QDateTime *)&local_30,(QString *)&local_38);
    puVar1 = local_30;
    local_30 = local_5c;
    local_5c = puVar1;
    FUN_414d7bdc((QLocale *)&local_30);
    FUN_414d7bdc(&local_34);
    QLocale::~QLocale((QLocale *)&local_38);
    FUN_414f31b8((QLocale *)&local_30,0,*(undefined4 *)(*(int *)param_2 + 0x14));
    QString::append((QString *)&local_5c,(QString *)&local_30);
    pQVar4 = (QString *)&local_30;
LAB_414f38e8:
    FUN_414d7bdc(pQVar4);
    goto LAB_414f36a2;
  default:
    local_30 = (undefined *)0x0;
    uStack_2c = 0x80000000;
    local_58 = 0xffffffff;
    FUN_414f2134(*(undefined4 *)param_2,(QLocale *)&local_30,&local_58);
    FUN_414f54e2(auStack_54,"%1 %2 %3 %4 %5",0xffffffff);
    uVar3 = QDate::dayOfWeek((QDate *)&local_30);
    QDate::shortDayName(aQStack_50,uVar3,0);
    uVar3 = CONCAT22(uVar5,0x20);
    QString::arg(auStack_4c,auStack_54,aQStack_50,0,uVar3);
    uVar5 = (undefined2)((uint)uVar3 >> 0x10);
    uVar3 = QDate::month();
    QDate::shortMonthName(aQStack_48,uVar3,0);
    QString::arg(auStack_44,auStack_4c,aQStack_48,0,CONCAT22(uVar5,0x20));
    uVar3 = QDate::day();
    uVar5 = 0;
    QString::arg(auStack_40,auStack_44,uVar3,0,10,0x20);
    QTime::toString(auStack_3c,&local_58,0);
    QString::arg(&local_34,auStack_40,auStack_3c,0,CONCAT22(uVar5,0x20));
    uVar3 = QDate::year();
    QString::arg(&local_38,&local_34,uVar3,0,10,0x20);
    puVar1 = local_38;
    local_38 = local_5c;
    local_5c = puVar1;
    FUN_414d7bdc(&local_38);
    FUN_414d7bdc(&local_34);
    FUN_414d7bdc(auStack_3c);
    FUN_414d7bdc(auStack_40);
    FUN_414d7bdc(auStack_44);
    FUN_414d7bdc(aQStack_48);
    FUN_414d7bdc(auStack_4c);
    FUN_414d7bdc(aQStack_50);
    FUN_414d7bdc(auStack_54);
    iVar2 = timeSpec(param_2);
    if (iVar2 != 0) {
      local_34 = &DAT_415e1924;
      QString::append((QString *)&local_5c,(QString *)&local_34);
      FUN_414d7bdc((QString *)&local_34);
      if (*(int *)(*(int *)param_2 + 0x10) == 2) {
        FUN_414f31b8((QString *)&local_34,0,*(undefined4 *)(*(int *)param_2 + 0x14));
        QString::append((QString *)&local_5c,(QString *)&local_34);
        pQVar4 = (QString *)&local_34;
        goto LAB_414f38e8;
      }
    }
LAB_414f36a2:
    *param_1 = local_5c;
    local_5c = QArrayData::shared_null;
    goto LAB_414f371c;
  }
  QLocale::~QLocale((QLocale *)&local_30);
LAB_414f371c:
  FUN_414d7bdc((QString *)&local_5c);
  return param_1;
}
