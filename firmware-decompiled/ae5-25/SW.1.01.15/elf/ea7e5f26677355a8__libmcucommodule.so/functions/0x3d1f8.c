// 功能：车型 0x1b 的 ACC 不可用提示。1 至 4 分别表示电量高、温度高、温度低、后轮打滑，5 至 7 共用车辆故障文字。
// 名称：slots_acc_restrain
// 地址：0x3d1f8
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* DialogControl::slots_acc_restrain(int) */

void __thiscall DialogControl::slots_acc_restrain(DialogControl *this,int param_1)

{
  QDebug *pQVar1;
  QDebug aQStack_54 [4];
  QDateTime aQStack_50 [4];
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
  uStack_38 = 0x886;
  local_34 = "dialogmcu/dialogctrl.cpp";
  local_30 = "void DialogControl::slots_acc_restrain(int)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_54,"[Dialogctrl]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_4c,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x886);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slots_acc_restrain");
  QString::QString(aQStack_44,"===|slots_acc_restrain: %1");
  QString::arg(aQStack_40,aQStack_44,param_1,0,10,0x20);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_40);
  QString::~QString(aQStack_44);
  QString::~QString(aQStack_48);
  QString::~QString(aQStack_4c);
  QDateTime::~QDateTime(aQStack_50);
  QDebug::~QDebug(aQStack_54);
  if (this[0x3f] == (DialogControl)0x1b) {
    switch(param_1) {
    // 0x3d398 对应「电量过高,ACC无法使用」。
    case 1:
      QString::QString((QString *)&local_3c,&DAT_0006b654);
      showFlault(this,0x72,1,(QString *)&local_3c);
      break;
    // 0x3d3b0 对应「电池温度过高,ACC无法使用」。
    case 2:
      QString::QString((QString *)&local_3c,&DAT_0006b671);
      showFlault(this,0x72,2,(QString *)&local_3c);
      break;
    // 0x3d3c8 对应「电池温度过低,ACC无法使用」。
    case 3:
      QString::QString((QString *)&local_3c,&DAT_0006b694);
      showFlault(this,0x72,3,(QString *)&local_3c);
      break;
    // 0x3d3e0 对应「后轮打滑,ACC无法使用」。
    case 4:
      QString::QString((QString *)&local_3c,&DAT_0006b6b7);
      showFlault(this,0x72,4,(QString *)&local_3c);
      break;
    // 0x3d3f8 对应「车辆故障,ACC无法使用」。
    case 5:
      QString::QString((QString *)&local_3c,&DAT_0006b6d4);
      showFlault(this,0x72,5,(QString *)&local_3c);
      break;
    // 0x3d410 对应「车辆故障,ACC无法使用」。
    case 6:
      QString::QString((QString *)&local_3c,&DAT_0006b6d4);
      showFlault(this,0x72,6,(QString *)&local_3c);
      break;
    // 0x3d428 对应「车辆故障,ACC无法使用」。
    case 7:
      QString::QString((QString *)&local_3c,&DAT_0006b6d4);
      showFlault(this,0x72,7,(QString *)&local_3c);
      break;
    default:
      goto switchD_0003d38c_default;
    }
    QString::~QString((QString *)&local_3c);
  }
  else {
    local_3c = 1;
    uStack_38 = 0x889;
    local_34 = "dialogmcu/dialogctrl.cpp";
    local_30 = "void DialogControl::slots_acc_restrain(int)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_50,"[Dialogctrl]");
    QDateTime::currentDateTime();
    QString::QString(aQStack_48,"yyyy-MM-dd hh:mm:ss");
    QDateTime::toString(aQStack_44);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_44);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x889);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slots_acc_restrain");
    QString::QString(aQStack_40,"===|slots_acc_restrain Error BikeType");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
    QDebug::operator<<(pQVar1,endl);
    QString::~QString(aQStack_40);
    QString::~QString(aQStack_44);
    QString::~QString(aQStack_48);
    QDateTime::~QDateTime((QDateTime *)aQStack_4c);
    QDebug::~QDebug((QDebug *)aQStack_50);
  }
switchD_0003d38c_default:
  return;
}
