// 功能：功能未能确认；可见对 QtPrivate::RefCount::ref、version_parse 的调用。
// 名称：DFU
// 地址：0x1bfec
// 组件：libbt936module.so
// 反编译器：Ghidra 12.2

/* BT936Module::DFU(std::__cxx11::string) */

undefined4 __thiscall BT936Module::DFU(BT936Module *this,undefined4 *param_2)

{
  int iVar1;
  DFUProgressThread *this_00;
  QDebug *pQVar2;
  undefined4 uVar3;
  QDebug aQStack_30 [4];
  RefCount *local_2c;
  undefined4 local_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = *(RefCount **)(this + 0x20);
  QtPrivate::RefCount::ref(local_2c);
  iVar1 = version_parse(this,(QString *)&local_2c);
  QString::~QString((QString *)&local_2c);
  if (iVar1 == 0) {
    uVar3 = 0xffffffff;
  }
  else {
    this[0x24] = (BT936Module)0x1;
    if (*(char **)(this + 0x1c) == (char *)0x0) {
      local_2c = (RefCount *)0x1;
      local_28 = 0x47b;
      local_24 = "bt936module.cpp";
      local_20 = "int BT936Module::DFU(std::string)";
      local_1c = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[BT936Module]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x47b);
      QDebug::operator<<(pQVar2,"---get bt936ctl error---");
      QDebug::~QDebug(aQStack_30);
    }
    else {
      BT936Control::sendATCommand(*(char **)(this + 0x1c));
      sleep(4);
      BT936Control::sendATCommand(*(char **)(this + 0x1c));
      sleep(3);
      BT936Control::bt_serial_close();
      this_00 = operator_new(0x14);
      DFUProgressThread::DFUProgressThread(this_00);
      QThread::start(this_00,7);
      iVar1 = BtDFU("/dev/ttyS4",*param_2,0,&DAT_0001c200,0);
      local_2c = (RefCount *)0x1;
      if (iVar1 == 0) {
        local_28 = 0x476;
        local_24 = "bt936module.cpp";
        local_20 = "int BT936Module::DFU(std::string)";
        local_1c = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Warning]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[BT936Module]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x476);
        QDebug::operator<<(pQVar2,"DFU UPGRADE_SUCCESS");
        QDebug::~QDebug(aQStack_30);
      }
      else {
        local_28 = 0x472;
        local_24 = "bt936module.cpp";
        local_20 = "int BT936Module::DFU(std::string)";
        local_1c = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[BT936Module]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x472);
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"DFU error:");
        QDebug::operator<<(pQVar2,iVar1);
        QDebug::~QDebug(aQStack_30);
        responseDFUProgress(this,-1);
        DFUProgressThread::quit(this_00);
      }
      QThread::wait((ulong)this_00);
      BT936Control::bt_serial_open();
    }
    uVar3 = 0;
    this[0x24] = (BT936Module)0x0;
  }
  return uVar3;
}
