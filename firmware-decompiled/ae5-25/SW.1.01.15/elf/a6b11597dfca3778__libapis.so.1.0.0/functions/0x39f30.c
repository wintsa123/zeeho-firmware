// 功能：OTAControl::run()：OTA 主流程：未注册则 registerDev；再次检查注册状态后调用 initalOta，返回 -100 时重新注册并重试；按结果发出 emitRegDevSuccess/emitRegDevFailed（-99 不发失败信号）；加锁后若 this[0x29] 为 0 则 deinitalOta 并置 this[0x2a]=1。
// 名称：run
// 地址：0x39f30
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* OTAControl::run() */

void __thiscall OTAControl::run(OTAControl *this)

{
  int iVar1;
  QDebug *pQVar2;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 local_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  iVar1 = checkDeviceRegister();
  if (iVar1 == 0) {
    registerDev(this);
  }
  iVar1 = checkDeviceRegister();
  if (iVar1 != 0) {
    iVar1 = initalOta(this);
    local_2c = 1;
    local_28 = 0x5de;
    local_24 = "otactrl/otacontrol.cpp";
    local_20 = "virtual void OTAControl::run()";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[otaControl]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"initalOta result ==");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,iVar1);
    QDebug::operator<<(pQVar2,"\n");
    QDebug::~QDebug(aQStack_30);
    if (iVar1 == -100) {
      local_2c = 1;
      local_28 = 0x5e0;
      local_24 = "otactrl/otacontrol.cpp";
      local_20 = "virtual void OTAControl::run()";
      local_1c = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[otaControl]");
      QDebug::operator<<(pQVar2,"First connect mqtt server failed, need re-register device ...\n");
      QDebug::~QDebug(aQStack_30);
      registerDev(this);
      local_2c = 1;
      local_28 = 0x5e2;
      local_24 = "otactrl/otacontrol.cpp";
      local_20 = "virtual void OTAControl::run()";
      local_1c = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[otaControl]");
      QDebug::operator<<(pQVar2,"initalOta again ...\n");
      QDebug::~QDebug(aQStack_30);
      iVar1 = initalOta(this);
    }
    if (iVar1 == 0) {
      emitRegDevSuccess(this);
      goto LAB_0003a054;
    }
    if (iVar1 == -99) goto LAB_0003a054;
  }
  emitRegDevFailed(this);
LAB_0003a054:
  QMutex::lock();
  local_2c = 1;
  local_28 = 0x5ee;
  local_24 = "otactrl/otacontrol.cpp";
  local_20 = "virtual void OTAControl::run()";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[otaControl]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"isRunOta  ==");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(bool)this[0x29]);
  QDebug::operator<<(pQVar2,"\n");
  QDebug::~QDebug(aQStack_30);
  if (this[0x29] == (OTAControl)0x0) {
    deinitalOta(this);
  }
  this[0x2a] = (OTAControl)0x1;
  QMutex::unlock();
  local_28 = 0x5f4;
  local_2c = 1;
  local_24 = "otactrl/otacontrol.cpp";
  local_20 = "virtual void OTAControl::run()";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[otaControl]");
  QDebug::operator<<(pQVar2,"run laster line");
  QDebug::~QDebug(aQStack_30);
  return;
}
