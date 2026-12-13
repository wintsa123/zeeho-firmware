// 功能：处理TBox版本请求，关联信号 MCUCOM_SIGNAL_TBOX_NEWVERSION_EVENT。
// 名称：mcucom_rx_tbox_newversion_req
// 地址：0x5230c
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_rx_tbox_newversion_req(int, int) */

void __thiscall
MCUCOMModule::mcucom_rx_tbox_newversion_req(MCUCOMModule *this,int param_1,int param_2)

{
  QDebug *pQVar1;
  QString aQStack_40 [4];
  undefined4 *local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  char *local_30;
  char *local_2c;
  char *local_28;

  local_38 = 1;
  uStack_34 = 0x13a5;
  local_30 = "mcucommodule.cpp";
  local_2c = "void MCUCOMModule::mcucom_rx_tbox_newversion_req(int, int)";
  local_28 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_3c,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"mcucom_rx_tbox_newversion_req = ");
  QDebug::operator<<(pQVar1,param_2);
  QDebug::~QDebug((QDebug *)&local_3c);
  if (param_2 == 1) {
    QString::QString(aQStack_40,"persist.sys.TBOX_newVersion");
    QVariant::QVariant((QVariant *)&local_38,5);
    local_3c = &QArrayData::shared_null;
    DataSaveControl::saveSettingData(aQStack_40,(QVariant *)&local_38,(QString *)&local_3c);
    QString::~QString((QString *)&local_3c);
    QVariant::~QVariant((QVariant *)&local_38);
    QString::~QString(aQStack_40);
    local_38 = 1;
    uStack_34 = 0x13aa;
    local_30 = "mcucommodule.cpp";
    local_2c = "void MCUCOMModule::mcucom_rx_tbox_newversion_req(int, int)";
    local_28 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_3c,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
    QDebug::operator<<(pQVar1,"set persist.sys.TBOX_newVersion :yes");
  }
  else {
    if (param_2 != 2) goto LAB_00052372;
    QString::QString(aQStack_40,"persist.sys.TBOX_newVersion");
    QVariant::QVariant((QVariant *)&local_38,0);
    local_3c = &QArrayData::shared_null;
    DataSaveControl::saveSettingData(aQStack_40,(QVariant *)&local_38,(QString *)&local_3c);
    QString::~QString((QString *)&local_3c);
    QVariant::~QVariant((QVariant *)&local_38);
    QString::~QString(aQStack_40);
    local_38 = 1;
    uStack_34 = 0x13ae;
    local_30 = "mcucommodule.cpp";
    local_2c = "void MCUCOMModule::mcucom_rx_tbox_newversion_req(int, int)";
    local_28 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_3c,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
    QDebug::operator<<(pQVar1,"set persist.sys.TBOX_newVersion :no");
  }
  QDebug::~QDebug((QDebug *)&local_3c);
LAB_00052372:
  *(int *)(this + 0x180) = param_2;
  MCUCOM_SIGNAL_TBOX_NEWVERSION_EVENT(this,param_2);
  return;
}
