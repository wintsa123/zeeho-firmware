// 功能：输入非零时请求弹窗 0x5e「后轮胎压传感器失效」。本槽不主动隐藏。
// 名称：slots_rear_tire_pressure_sensor_invalid
// 地址：0x3a884
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* DialogControl::slots_rear_tire_pressure_sensor_invalid(int) */

void __thiscall
DialogControl::slots_rear_tire_pressure_sensor_invalid(DialogControl *this,int param_1)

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
  uStack_38 = 0x76f;
  local_34 = "dialogmcu/dialogctrl.cpp";
  local_30 = "void DialogControl::slots_rear_tire_pressure_sensor_invalid(int)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_54,"[Dialogctrl]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_4c,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x76f);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slots_rear_tire_pressure_sensor_invalid");
  QString::QString(aQStack_44,"===|slots_rear_tire_pressure_sensor_invalid: %1");
  QString::arg(aQStack_40,aQStack_44,param_1,0,10,0x20);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_40);
  QString::~QString(aQStack_44);
  QString::~QString(aQStack_48);
  QString::~QString(aQStack_4c);
  QDateTime::~QDateTime(aQStack_50);
  QDebug::~QDebug(aQStack_54);
  if (param_1 != 0) {
    QString::QString((QString *)&local_3c,&DAT_0006a88b);
    // 0x3a97e 传入提示编号和子项 0，0x6a88b 对应「后轮胎压传感器失效」。
    showFlault(this,0x5e,0,(QString *)&local_3c);
    QString::~QString((QString *)&local_3c);
  }
  return;
}
