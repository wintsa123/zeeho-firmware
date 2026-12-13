// 功能：功能未能确认；可见对 QMessageLogger::debug、QDateTime::currentDateTime 的调用。
// 名称：app_key_960
// 地址：0xfd1f4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::app_key_960() */

void __thiscall BaseWidget::app_key_960(BaseWidget *this)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  QDebug *pQVar4;
  ComDialog *pCVar5;
  RefCount *local_f4;
  QDebug aQStack_f0 [4];
  QDebug aQStack_ec [4];
  RefCount *local_e8;
  RefCount *local_e4;
  undefined4 local_e0;
  undefined1 local_dc;
  undefined1 *local_d8;
  undefined4 local_d4;
  undefined1 local_d0 [16];
  undefined1 *local_c0;
  undefined4 uStack_bc;
  undefined1 local_b8 [16];
  undefined1 *local_a8;
  undefined4 uStack_a4;
  undefined1 local_a0 [16];
  undefined4 *local_90;
  undefined4 *local_8c;
  undefined4 *local_88;
  RefCount *local_84;
  undefined4 local_80;
  char *local_7c;
  char *local_78;
  char *local_74;
  string asStack_64 [24];
  string asStack_4c [24];
  undefined4 *local_34;
  undefined4 *local_30;
  undefined4 *local_2c;

  local_f4 = (RefCount *)&QArrayData::shared_null;
  local_84 = (RefCount *)0x1;
  local_80 = 0x3b5;
  local_7c = "../../../baseview/basewidget.cpp";
  local_78 = "void BaseWidget::app_key_960()";
  local_74 = "default";
  QMessageLogger::debug();
  pQVar4 = (QDebug *)QDebug::operator<<(aQStack_ec,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString((QString *)&local_e4,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString((QString *)&local_e0);
  pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,(QString *)&local_e0);
  pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,0x3b5);
  pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"app_key_960");
  pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"be ready OTA960!");
  QDebug::operator<<(pQVar4,endl);
  QString::~QString((QString *)&local_e0);
  QString::~QString((QString *)&local_e4);
  QDateTime::~QDateTime((QDateTime *)&local_e8);
  QDebug::~QDebug(aQStack_ec);
  if (*(int *)(this + 0x84) != 0) {
    local_d8 = local_d0;
    local_c0 = local_b8;
    uStack_bc = 0;
    local_a8 = local_a0;
    local_d4 = 0;
    local_d0[0] = 0;
    local_b8[0] = 0;
    uStack_a4 = 0;
    local_a0[0] = 0;
    local_90 = &QArrayData::shared_null;
    local_8c = &QArrayData::shared_null;
    local_88 = &QArrayData::shared_null;
    DashClustorModule::get_dashclutorModule_btdeviceInfo();
    local_dc = (undefined1)local_80;
    local_e0 = local_84;
    std::__cxx11::string::operator=((string *)&local_d8,(string *)&local_7c);
    std::__cxx11::string::operator=((string *)&local_c0,asStack_64);
    std::__cxx11::string::operator=((string *)&local_a8,asStack_4c);
    puVar3 = local_2c;
    puVar2 = local_30;
    puVar1 = local_34;
    local_34 = local_90;
    local_90 = puVar1;
    local_30 = local_8c;
    local_8c = puVar2;
    local_2c = local_88;
    local_88 = puVar3;
    _sTypeInfo_BtDevice::~_sTypeInfo_BtDevice((_sTypeInfo_BtDevice *)&local_84);
    FUN_000f92b4((_sTypeInfo_BtDevice *)&local_84,local_88);
    QString::operator=((QString *)&local_f4,(QString *)&local_84);
    QString::~QString((QString *)&local_84);
    local_e8 = local_f4;
    QtPrivate::RefCount::ref(local_f4);
    QString::append((QString *)&local_e8);
    FUN_000f92b4((QString *)&local_e4,local_e8);
    local_84 = local_e4;
    QtPrivate::RefCount::ref(local_e4);
    QString::append((QString *)&local_84);
    QString::operator=((QString *)&local_f4,(QString *)&local_84);
    QString::~QString((QString *)&local_84);
    QString::~QString((QString *)&local_e4);
    QString::~QString((QString *)&local_e8);
    local_84 = (RefCount *)0x1;
    local_80 = 0x3bc;
    local_7c = "../../../baseview/basewidget.cpp";
    local_78 = "void BaseWidget::app_key_960()";
    local_74 = "default";
    QMessageLogger::debug();
    pQVar4 = (QDebug *)QDebug::operator<<(aQStack_f0,"[BaseWidget]");
    QDateTime::currentDateTime();
    QString::QString((QString *)&local_e8,"yyyy-MM-dd hh:mm:ss");
    QDateTime::toString((QString *)&local_e4);
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,(QString *)&local_e4);
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,0x3bc);
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"app_key_960");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"BT960Version:");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,(QString *)&local_f4);
    QDebug::operator<<(pQVar4,endl);
    QString::~QString((QString *)&local_e4);
    QString::~QString((QString *)&local_e8);
    QDateTime::~QDateTime((QDateTime *)aQStack_ec);
    QDebug::~QDebug(aQStack_f0);
    local_84 = (RefCount *)0x50;
    local_80 = 100;
    local_e4 = local_f4;
    local_7c = (char *)0x1df;
    local_78 = (char *)0x18f;
    QtPrivate::RefCount::ref(local_f4);
    pCVar5 = operator_new(0x1c);
    ComDialog::ComDialog(pCVar5,local_84,local_80,local_7c,local_78,(QString *)&local_e4,0,this);
    *(ComDialog **)(this + 0xb4) = pCVar5;
    QString::~QString((QString *)&local_e4);
    QWidget::show();
    *(undefined4 *)(this + 0x1b4) = 1;
    if ((*(int *)(this + 0x84) != 0) && (*(int *)(local_f4 + 4) != 0)) {
      DashClustorModule::dashclutorModule_setBtDeviceOTA960((uchar)*(int *)(this + 0x84));
    }
    _sTypeInfo_BtDevice::~_sTypeInfo_BtDevice((_sTypeInfo_BtDevice *)&local_e0);
  }
  QString::~QString((QString *)&local_f4);
  return;
}
