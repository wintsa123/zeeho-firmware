// 功能：Qt 信号槽分发器（ComPassWord）：转发 inputFinished/exit/clickNumBtn/clickDeleteBtn/delaySendFinished 等信号到对应槽实现。
// 名称：FUN_41ead2e0
// 地址：0x41ead2e0
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_41ead2e0(ComPassWord *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  QDebug *pQVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  QDebug aQStack_30 [4];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  char *pcStack_24;
  char *pcStack_20;
  char *pcStack_1c;
  char *pcStack_18;
  char *pcStack_14;

  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      ComPassWord::inputFinished(param_1,*(int *)param_4[1]);
      return;
    case 1:
      QMetaObject::activate
                ((QObject *)param_1,(QMetaObject *)&ComPassWord::staticMetaObject,1,(void **)0x0);
      return;
    case 2:
      if (*(int *)(param_1 + 0x24) <
          *(int *)(*(int *)(param_1 + 0x1c) + 0xc) - *(int *)(*(int *)(param_1 + 0x1c) + 8)) {
        iVar2 = *(int *)(param_1 + 0x24) + 1;
        *(int *)(param_1 + 0x24) = iVar2;
        ComPassWord::updateDispaly(param_1,iVar2);
        if (*(int *)(param_1 + 0x24) <=
            *(int *)(*(int *)(param_1 + 0x1c) + 0xc) - *(int *)(*(int *)(param_1 + 0x1c) + 8)) {
          iVar2 = QObject::sender();
          if ((iVar2 != 0) &&
             (iVar2 = __dynamic_cast(iVar2,&QObject::typeinfo,&SpDisLabel::typeinfo,0), iVar2 != 0))
          {
            iVar5 = *(int *)(param_1 + 0x28);
            SpDisLabel::text();
            iVar2 = QString::toInt((bool *)&uStack_2c,0);
            *(int *)(param_1 + 0x28) = iVar5 * 10 + iVar2;
            QString::~QString((QString *)&uStack_2c);
          }
          if (*(int *)(param_1 + 0x24) ==
              *(int *)(*(int *)(param_1 + 0x1c) + 0xc) - *(int *)(*(int *)(param_1 + 0x1c) + 8)) {
            QTimer::start(*(int *)(param_1 + 0x20));
          }
        }
      }
      else {
        uStack_2c = 1;
        uStack_28 = 0x46;
        pcStack_24 = "dialog/compassword.cpp";
        pcStack_20 = "void ComPassWord::clickNumBtn()";
        pcStack_1c = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[ComPassWord]");
        QDebug::operator<<(pQVar1,"password max is 4.");
        QDebug::~QDebug(aQStack_30);
      }
      return;
    case 3:
      uStack_2c = 1;
      uStack_28 = 0x5b;
      pcStack_24 = "dialog/compassword.cpp";
      pcStack_20 = "void ComPassWord::clickDeleteBtn()";
      pcStack_1c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[ComPassWord]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"clickDeleteBtn");
      QDebug::operator<<(pQVar1,0x5b);
      QDebug::~QDebug(aQStack_30);
      if (0 < *(int *)(param_1 + 0x24)) {
        iVar2 = *(int *)(param_1 + 0x24) + -1;
        *(int *)(param_1 + 0x24) = iVar2;
        *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) / 10;
        ComPassWord::updateDispaly(param_1,iVar2);
      }
      return;
    case 4:
      QTimer::stop();
      pcStack_24 = (char *)0x1;
      pcStack_20 = (char *)0x67;
      pcStack_1c = "dialog/compassword.cpp";
      pcStack_18 = "void ComPassWord::delaySendFinished()";
      pcStack_14 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&uStack_28,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[ComPassWord]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"input finished,password:");
      QDebug::operator<<(pQVar1,*(int *)(param_1 + 0x28));
      QDebug::~QDebug((QDebug *)&uStack_28);
      ComPassWord::inputFinished(param_1,*(int *)(param_1 + 0x28));
      return;
    }
  }
  else if (param_2 == 10) {
    puVar3 = (undefined4 *)*param_4;
    puVar4 = (undefined4 *)param_4[1];
    if (((code *)*puVar4 == ComPassWord::inputFinished) && (puVar4[1] == 0)) {
      *puVar3 = 0;
    }
    if (((code *)*puVar4 == ComPassWord::exit) && (puVar4[1] == 0)) {
      *puVar3 = 1;
    }
  }
  return;
}
