// 功能：实现 fromString：处理相关业务逻辑；调用 QDateTime::fromString、QString::split、FUN_414f55d0、FUN_414f2f0e、FUN_414d5462，操作全局量 LAB_414f5190、LAB_414f51c6，按多分支选择处理路径，包含循环遍历。
// 名称：fromString
// 地址：0x414f4f06
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTime::fromString(QString const&, Qt::DateFormat) */

QDateTime * __thiscall QDateTime::fromString(QDateTime *this,int *param_1,undefined4 param_3)

{
  short sVar1;
  uint uVar2;
  QString *pQVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  undefined4 uVar12;
  int local_68;
  undefined4 uStack_64;
  bool local_5d;
  int local_5c;
  int local_58;
  uint local_54;
  int local_50;
  undefined4 uStack_4c;
  int *local_48;
  undefined4 local_44;
  int local_40;
  int *local_38;
  undefined4 local_34;
  int local_30;

  iVar9 = *(int *)(*param_1 + 4);
  if (iVar9 == 0) goto switchD_414f4f24_default;
  switch(param_3) {
  case 0:
    QString::split(&local_5c,param_1,0x20,1,1);
    if ((*(int *)(local_5c + 0xc) - *(int *)(local_5c + 8)) - 5U < 2) {
      local_5d = false;
      FUN_414f55d0(&local_5c,1);
      iVar9 = FUN_414f2f0e();
      if (iVar9 == 0) {
LAB_414f5190:
        FUN_414f55d0(&local_5c,2);
        iVar9 = FUN_414f2f0e();
        if (iVar9 != 0) {
          puVar5 = (undefined4 *)FUN_414f55d0(&local_5c,1);
          local_38 = (int *)*puVar5;
          FUN_414d5462();
          iVar6 = QString::endsWith((QString *)&local_38,0x2e,1);
          iVar4 = 0;
          if (iVar6 != 0) {
            QString::chop((QString *)&local_38,1);
            iVar4 = QString::toInt((QString *)&local_38,(bool *)0x0,10);
          }
          FUN_414d7bdc((QString *)&local_38);
          if (iVar4 != 0) goto LAB_414f51c6;
        }
      }
      else {
        pQVar3 = (QString *)FUN_414f55d0(&local_5c,2);
        iVar4 = QString::toInt(pQVar3,(bool *)0x0,10);
        if (iVar4 == 0) goto LAB_414f5190;
LAB_414f51c6:
        pQVar3 = (QString *)FUN_414f55d0(&local_5c,3);
        iVar6 = QString::indexOf(pQVar3,0x3a,0,1);
        if (iVar6 == -1) {
          pQVar3 = (QString *)FUN_414f55d0(&local_5c,4);
          iVar6 = QString::indexOf(pQVar3,0x3a,0,1);
          if (iVar6 == -1) goto LAB_414f51fe;
          uVar12 = 4;
          uVar10 = 3;
        }
        else {
          uVar12 = 3;
          uVar10 = 4;
        }
        pQVar3 = (QString *)FUN_414f55d0(&local_5c,uVar10);
        iVar6 = QString::toInt(pQVar3,&local_5d,10);
        if (local_5d != false) {
          QDate::QDate((QDate *)&local_48,iVar6,iVar9,iVar4);
          iVar9 = FUN_414f5538((QDate *)&local_48);
          if (iVar9 != 0) {
            uVar10 = FUN_414f55d0(&local_5c,uVar12);
            QString::split(&local_58,uVar10,0x3a,0,1);
            if ((*(int *)(local_58 + 0xc) - *(int *)(local_58 + 8)) - 2U < 2) {
              pQVar3 = (QString *)FUN_414f55d0(&local_58,0);
              iVar9 = QString::toInt(pQVar3,&local_5d,10);
              if (local_5d == false) goto LAB_414f52a2;
              pQVar3 = (QString *)FUN_414f55d0(&local_58,1);
              iVar4 = QString::toInt(pQVar3,&local_5d,10);
              if (local_5d == false) goto LAB_414f52a2;
              if (*(int *)(local_58 + 0xc) - *(int *)(local_58 + 8) < 3) {
                iVar7 = 0;
                iVar6 = 0;
LAB_414f535c:
                QTime::QTime((QTime *)&local_54,iVar9,iVar4,iVar6,iVar7);
                iVar9 = QTime::isValid((QTime *)&local_54);
                if (iVar9 == 0) goto LAB_414f52a2;
                if (*(int *)(local_5c + 0xc) - *(int *)(local_5c + 8) == 5) {
                  QDateTime(this,(QDate *)&local_48,(QTime *)&local_54,0);
                }
                else {
                  piVar8 = (int *)FUN_414f55d0(&local_5c,5);
                  local_50 = *piVar8;
                  FUN_414d5462();
                  FUN_414dabe4(&local_38,&DAT_415e15a1);
                  iVar9 = QString::startsWith((QString *)&local_50,local_38,local_34,0);
                  if (iVar9 == 0) {
LAB_414f53e0:
                    QDateTime(this);
                  }
                  else {
                    QString::remove((QString *)&local_50,0,3);
                    if (*(int *)(local_50 + 4) == 0) {
                      QDateTime(this,(QDate *)&local_48,(QTime *)&local_54,1);
                    }
                    else {
                      uVar10 = FUN_414f4dd4((QString *)&local_50,&local_5d);
                      if (local_5d == false) goto LAB_414f53e0;
                      QDateTime(this,(QDate *)&local_48,(QTime *)&local_54,2,uVar10);
                    }
                  }
                  FUN_414d7bdc((QString *)&local_50);
                }
              }
              else {
                uVar10 = FUN_414f55d0(&local_58,2);
                QString::split(&local_38,uVar10,0x2e,0,1);
                if (local_38[3] - local_38[2] < 3) {
                  FUN_414f58b6(&local_38);
                  iVar6 = QString::toInt((QString *)(local_38 + local_38[2] + 4),&local_5d,10);
                  if (local_5d != false) {
                    if (local_38[3] - local_38[2] < 2) {
                      iVar7 = 0;
                    }
                    else {
                      FUN_414f58b6(&local_38);
                      iVar7 = QString::toInt((QString *)(local_38 + local_38[3] + 3),&local_5d,10);
                      if (local_5d == false) goto LAB_414f52f8;
                    }
                    FUN_414dac86(&local_38);
                    goto LAB_414f535c;
                  }
                }
LAB_414f52f8:
                QDateTime(this);
                FUN_414dac86(&local_38);
              }
            }
            else {
LAB_414f52a2:
              QDateTime(this);
            }
            FUN_414dac86(&local_58);
            goto LAB_414f537e;
          }
        }
      }
    }
LAB_414f51fe:
    QDateTime(this);
LAB_414f537e:
    FUN_414dac86(&local_5c);
    return this;
  case 1:
    if (9 < iVar9) {
      local_44 = 0;
      local_48 = param_1;
      local_40 = iVar9;
      QString::left((int)&local_38);
      QDate::fromString((QDate *)&local_50,(QTime *)&local_38,1);
      FUN_414d7bdc((QTime *)&local_38);
      uVar2 = FUN_414f5538((QDate *)&local_50);
      if (uVar2 != 0) {
        if (iVar9 == 10) {
          QDateTime(this,(QDate *)&local_50);
          return this;
        }
        QStringRef::right((int)&local_38);
        local_48 = local_38;
        local_44 = local_34;
        local_40 = local_30;
        iVar9 = QStringRef::endsWith((QStringRef *)&local_48,0x5a,1);
        if (iVar9 == 0) {
          iVar9 = local_40 + -5;
          do {
            sVar1 = FUN_414f5522((QStringRef *)&local_48,iVar9);
            if (sVar1 == 0x2b) {
              uVar11 = uVar2;
            }
            else {
              uVar11 = (uint)(sVar1 == 0x2d);
            }
            iVar9 = iVar9 + -1;
            if (iVar9 < 0) {
              if (uVar11 == 0) {
                uVar10 = 0;
                param_3 = 0;
                goto LAB_414f5086;
              }
              break;
            }
          } while (uVar11 == 0);
          QStringRef::mid((int)&local_38,(int)&local_48);
          QStringRef::toString();
          uVar10 = FUN_414f4dd4(&local_54,&local_58);
          FUN_414d7bdc(&local_54);
          if ((char)local_58 == '\0') goto switchD_414f4f24_default;
          param_3 = 2;
          QStringRef::left((int)&local_38);
          local_48 = local_38;
          local_44 = local_34;
          local_40 = local_30;
        }
        else {
          uVar10 = 0;
          QStringRef::left((int)&local_38);
          local_48 = local_38;
          local_44 = local_34;
          local_40 = local_30;
        }
LAB_414f5086:
        local_54 = local_54 & 0xffffff00;
        local_38 = (int *)FUN_414f1eec((QStringRef *)&local_48,1,&local_54);
        iVar9 = QTime::isValid((QTime *)&local_38);
        if (iVar9 != 0) {
          if (local_54._0_1_ != (QTime)0x0) {
            QDate::addDays(CONCAT44((QDate *)&local_50,&local_68));
            local_50 = local_68;
            uStack_4c = uStack_64;
          }
          QDateTime(this,(QDate *)&local_50,(QTime *)&local_38,param_3,uVar10);
          return this;
        }
      }
    }
  default:
switchD_414f4f24_default:
    QDateTime(this);
    return this;
  case 2:
  case 4:
    QLocale::system((QLocale *)&local_38);
    QLocale::toDateTime(this,(QLocale *)&local_38,param_1,1);
    break;
  case 3:
  case 6:
    QLocale::QLocale((QLocale *)&local_38);
    QLocale::toDateTime(this,(QLocale *)&local_38,param_1,1);
    break;
  case 5:
    QLocale::system((QLocale *)&local_38);
    QLocale::toDateTime(this,(QLocale *)&local_38,param_1,0);
    break;
  case 7:
    QLocale::QLocale((QLocale *)&local_38);
    QLocale::toDateTime(this,(QLocale *)&local_38,param_1,0);
    break;
  case 8:
    local_38 = (int *)0x0;
    local_34 = 0x80000000;
    local_54 = 0xffffffff;
    local_50 = 0;
    FUN_414f2878(param_1,&local_38,(QTime *)&local_54,&local_50);
    iVar9 = FUN_414f5538(&local_38);
    if ((iVar9 != 0) && (iVar9 = QTime::isValid((QTime *)&local_54), iVar9 != 0)) {
      QDateTime((QDateTime *)&local_48,&local_38,(QTime *)&local_54,1);
      setOffsetFromUtc((QDateTime *)&local_48,local_50);
      QDateTime(this,(QDateTime *)&local_48);
      ~QDateTime((QDateTime *)&local_48);
      return this;
    }
    goto switchD_414f4f24_default;
  }
  QLocale::~QLocale((QLocale *)&local_38);
  return this;
}
