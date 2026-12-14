// 功能：互联入口状态变化槽：将各入口（carplay/androidauto/home/autolink/iosmirror/btphone/btMusicMode/btSignal/airplay）转为状态位调用 setState 并刷新 ComBar。
// 名称：entryChangedSlot
// 地址：0x41e96cf4
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* BaseBar::entryChangedSlot(QString const&, QVariant const&) */

void __thiscall BaseBar::entryChangedSlot(BaseBar *this,QString *param_1,QVariant *param_2)

{
  QDebug *pQVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  QDebug aQStack_44 [4];
  int local_40;
  QDebug aQStack_3c [4];
  undefined4 local_38;
  undefined4 uStack_34;
  char *local_30;
  char *local_2c;
  char *local_28;

  local_38 = 1;
  uStack_34 = 0x15b;
  local_30 = "base/basebar.cpp";
  local_2c = "void BaseBar::entryChangedSlot(const QString&, const QVariant&)";
  local_28 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_44,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[comwidget.cpp]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"entryChangedSlot");
  piVar2 = (int *)QDebug::operator<<(pQVar1,param_1);
  local_40 = *piVar2;
  *(int *)(local_40 + 0xc) = *(int *)(local_40 + 0xc) + 1;
  operator<<(aQStack_3c,(QDebug *)&local_40,param_2);
  QDebug::~QDebug(aQStack_3c);
  QDebug::~QDebug((QDebug *)&local_40);
  QDebug::~QDebug(aQStack_44);
  iVar3 = operator==((QString *)(this + 0x2c),param_1);
  if (iVar3 != 0) {
    local_38 = 1;
    uStack_34 = 0x15e;
    local_30 = "base/basebar.cpp";
    local_2c = "void BaseBar::entryChangedSlot(const QString&, const QVariant&)";
    local_28 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_3c,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[comwidget.cpp]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(QString *)(this + 0x2c));
    QDebug::operator<<(pQVar1,"not change state.");
    QDebug::~QDebug(aQStack_3c);
    return;
  }
  SpIconButton::buttonID();
  iVar3 = operator==(param_1,(QString *)&local_38);
  QString::~QString((QString *)&local_38);
  if (iVar3 == 0) {
    SpIconButton::buttonID();
    iVar3 = operator==(param_1,(QString *)&local_38);
    QString::~QString((QString *)&local_38);
    if (iVar3 == 0) {
      iVar3 = QString::operator==(param_1,"autolink");
      if (iVar3 == 0) {
        iVar3 = QString::operator==(param_1,"iosmirror");
        if (iVar3 == 0) {
          iVar3 = QString::operator==(param_1,"btphone");
          if (iVar3 == 0) {
            iVar3 = QString::operator==(param_1,"btMusicMode");
            if (iVar3 != 0) {
              iVar3 = QVariant::toBool();
              if (iVar3 == 0) {
                uVar4 = *(undefined4 *)(this + 0x30);
                QString::QString((QString *)aQStack_3c,"btphone");
                InfoModule::getSysState((QString *)&local_38,uVar4,aQStack_3c);
                iVar3 = QVariant::toBool();
                goto LAB_41e96e96;
              }
              goto LAB_41e96eae;
            }
            iVar3 = QString::operator==(param_1,"btSignal");
            if (iVar3 != 0) {
              iVar3 = QVariant::toInt((bool *)param_2);
              setBtSignal(this,iVar3);
              goto LAB_41e96f02;
            }
            iVar3 = QString::operator==(param_1,"airplay");
            if (iVar3 == 0) goto LAB_41e96f02;
            uVar4 = QVariant::toBool();
            uVar5 = 0x200;
          }
          else {
            iVar3 = QVariant::toBool();
            if (iVar3 == 0) {
              uVar4 = *(undefined4 *)(this + 0x30);
              QString::QString((QString *)aQStack_3c,"btMusicMode");
              InfoModule::getSysState((QString *)&local_38,uVar4,aQStack_3c);
              iVar3 = QVariant::toBool();
LAB_41e96e96:
              QVariant::~QVariant((QVariant *)&local_38);
              QString::~QString((QString *)aQStack_3c);
              if (iVar3 != 0) goto LAB_41e96eae;
              uVar4 = 0;
            }
            else {
LAB_41e96eae:
              uVar4 = 1;
            }
            uVar5 = 0x100;
          }
        }
        else {
          uVar4 = QVariant::toBool();
          uVar5 = 2;
        }
      }
      else {
        uVar4 = QVariant::toBool();
        uVar5 = 0x80;
      }
    }
    else {
      uVar4 = QVariant::toBool();
      uVar5 = 0x40;
    }
  }
  else {
    uVar4 = QVariant::toBool();
    uVar5 = 0x20;
  }
  setState(this,uVar5,uVar4);
LAB_41e96f02:
  refreshComBar(this);
  return;
}
