// 功能：实现 qMessageFormatString：输出日志或调试信息；调用 QMutex::lock、FUN_414dc348、QString::append、QString::number、QByteArray::QByteArray，使用字符串 "%{endif}"，并访问全局量 DAT_4178d1cc，按多分支选择处理路径。
// 名称：qMessageFormatString
// 地址：0x414dc3e4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* qMessageFormatString(QtMsgType, QMessageLogContext const&, QString const&) */

QString * qMessageFormatString(QString *param_1,int param_2,int param_3,QString *param_4)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  size_t sVar4;
  int iVar5;
  bool bVar6;
  undefined8 uVar7;
  int local_50;
  undefined *local_3c;
  QByteArray aQStack_38 [4];
  int local_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  *(undefined1 **)param_1 = QArrayData::shared_null;
  local_3c = &DAT_4178d1cc;
  QMutex::lock();
  local_3c = (undefined *)((uint)local_3c | 1);
  iVar1 = FUN_414dc348();
  if (iVar1 == 0) {
    QString::append(param_1,param_4);
  }
  else {
    if (**(int **)(iVar1 + 4) == 0) goto LAB_414dc6aa;
    iVar5 = 0;
    for (local_50 = 0; pcVar3 = *(char **)(*(int *)(iVar1 + 4) + local_50), pcVar3 != (char *)0x0;
        local_50 = local_50 + 4) {
      if (pcVar3 == "%{endif}") {
LAB_414dc458:
        iVar5 = 0;
      }
      else if (iVar5 == 0) {
        if (pcVar3 == "%{message}") {
          QString::append(param_1,param_4);
          goto LAB_414dc458;
        }
        if (pcVar3 == "%{category}") {
          pcVar3 = *(char **)(param_3 + 0x10);
        }
        else if (pcVar3 == "%{type}") {
          switch(param_2) {
          case 0:
            pcVar3 = "debug";
            break;
          case 1:
            pcVar3 = "warning";
            break;
          case 2:
            pcVar3 = "critical";
            break;
          case 3:
            pcVar3 = "fatal";
            break;
          default:
            goto switchD_414dc496_default;
          }
        }
        else {
          if (pcVar3 != "%{file}") {
            if (pcVar3 == "%{line}") {
              QString::number((int)&local_30,*(int *)(param_3 + 4));
              QString::append(param_1,(QString *)&local_30);
            }
            else {
              if (pcVar3 == "%{function}") {
                if (*(char **)(param_3 + 0xc) != (char *)0x0) {
                  QByteArray::QByteArray(aQStack_38,*(char **)(param_3 + 0xc),-1);
                  FUN_414db3c0(&local_34,aQStack_38);
                  pcVar3 = (char *)(local_34 + *(int *)(local_34 + 0xc));
                  if (pcVar3 == (char *)0x0) {
                    sVar4 = 0;
                  }
                  else {
                    for (sVar4 = 0; (*(size_t *)(local_34 + 4) != sVar4 && (pcVar3[sVar4] != '\0'));
                        sVar4 = sVar4 + 1) {
                    }
                  }
                  if ((pcVar3 != (char *)0x0) && (sVar4 == 0xffffffff)) {
                    sVar4 = strlen(pcVar3);
                  }
                  local_30 = QString::fromLatin1_helper(pcVar3,sVar4);
                  QString::append(param_1,(QString *)&local_30);
                  FUN_414d7bdc((QString *)&local_30);
                  FUN_414d7bbc(&local_34);
                  FUN_414d7bbc(aQStack_38);
                  goto switchD_414dc496_default;
                }
                pcVar3 = "unknown";
                goto LAB_414dc4c6;
              }
              if (pcVar3 == "%{pid}") {
                iVar2 = QCoreApplication::applicationPid();
                QString::number(CONCAT44(10,(QString *)&local_30),iVar2);
                QString::append(param_1,(QString *)&local_30);
              }
              else if (pcVar3 == "%{appname}") {
                QCoreApplication::applicationName();
                QString::append(param_1,(QString *)&local_30);
              }
              else {
                if (pcVar3 != "%{threadid}") {
                  if (pcVar3 == "%{if-category}") {
                    if ((*(char **)(param_3 + 0x10) != (char *)0x0) &&
                       (iVar5 = strcmp(*(char **)(param_3 + 0x10),"default"), iVar5 != 0))
                    goto LAB_414dc458;
                    iVar5 = 1;
                  }
                  else {
                    if (pcVar3 == "%{if-debug}") {
                      bVar6 = param_2 == 0;
                      iVar5 = param_2;
                    }
                    else if (pcVar3 == "%{if-warning}") {
                      iVar5 = param_2 + -1;
                      bVar6 = iVar5 == 0;
                    }
                    else if (pcVar3 == "%{if-critical}") {
                      iVar5 = param_2 + -2;
                      bVar6 = iVar5 == 0;
                    }
                    else {
                      if (pcVar3 != "%{if-fatal}") goto LAB_414dc4c6;
                      iVar5 = param_2 + -3;
                      bVar6 = iVar5 == 0;
                    }
                    if (!bVar6) {
                      iVar5 = 1;
                    }
                  }
                  goto switchD_414dc496_default;
                }
                FUN_414dabe4((QString *)&local_30,&DAT_415df8d4);
                QString::append(param_1,local_30,uStack_2c);
                QThread::currentThread();
                uVar7 = QThread::currentThread();
                QString::number(CONCAT44((int)((ulonglong)uVar7 >> 0x20),(QString *)&local_30),
                                (int)uVar7);
                QString::append(param_1,(QString *)&local_30);
              }
            }
            FUN_414d7bdc(&local_30);
            goto switchD_414dc496_default;
          }
          pcVar3 = *(char **)(param_3 + 8);
          if (pcVar3 == (char *)0x0) {
            pcVar3 = "unknown";
          }
        }
LAB_414dc4c6:
        FUN_414dabe4(&local_30,pcVar3);
        QString::append(param_1,local_30,uStack_2c);
      }
switchD_414dc496_default:
    }
  }
  QString::append(param_1,10);
LAB_414dc6aa:
  FUN_414db108(&local_3c);
  return param_1;
}
