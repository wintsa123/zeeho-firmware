// 功能：管理 0x28 学卡提示。先关闭上次标记的读卡提示，输入 4 请求放卡提示。车型不为 0x1b 时，1 至 3 报成功，9 至 15 报失败。
// 名称：slots_nfc_pop_up
// 地址：0x33ac0
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* DialogControl::slots_nfc_pop_up(int) */

void __thiscall DialogControl::slots_nfc_pop_up(DialogControl *this,int param_1)

{
  QDebug *pQVar1;
  QDebug aQStack_58 [4];
  QDateTime aQStack_54 [4];
  QString aQStack_50 [4];
  QString aQStack_4c [4];
  QString aQStack_48 [4];
  QString aQStack_44 [4];
  QString aQStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = 1;
  uStack_38 = 0x491;
  local_34 = "dialogmcu/dialogctrl.cpp";
  local_30 = "void DialogControl::slots_nfc_pop_up(int)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_58,"[Dialogctrl]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_50,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_4c);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_4c);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x491);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slots_nfc_pop_up");
  QString::QString(aQStack_48,"===|slots_nfc_pop_up: %1, %2");
  QString::arg(aQStack_44,aQStack_48,this[0x3f],0,10,0x20);
  QString::arg(aQStack_40,aQStack_44,param_1,0,10,0x20);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_40);
  QString::~QString(aQStack_44);
  QString::~QString(aQStack_48);
  QString::~QString(aQStack_4c);
  QString::~QString(aQStack_50);
  QDateTime::~QDateTime(aQStack_54);
  QDebug::~QDebug(aQStack_58);
  if (DAT_000998fc != '\0') {
    hideFault(this,0x28);
    DAT_000998fc = '\0';
  }
  if (param_1 == 4) {
    if (DAT_000998fc == '\0') {
      QString::QString((QString *)&local_3c,&DAT_00068577);
      showFlault(this,0x28,0,(QString *)&local_3c);
      QString::~QString((QString *)&local_3c);
    }
    DAT_000998fc = '\x01';
  }
  else {
    if (param_1 < 5) {
      if (2 < param_1 - 1U) {
        return;
      }
      if (this[0x3f] == (DialogControl)0x1b) {
        return;
      }
      QString::QString((QString *)&local_3c,&DAT_00068569);
      showFlault(this,0x28,1,(QString *)&local_3c);
    }
    else {
      if (6 < param_1 - 9U) {
        return;
      }
      if (this[0x3f] == (DialogControl)0x1b) {
        return;
      }
      QString::QString((QString *)&local_3c,&DAT_0006859f);
      showFlault(this,0x28,2,(QString *)&local_3c);
    }
    QString::~QString((QString *)&local_3c);
  }
  return;
}
