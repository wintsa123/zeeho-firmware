// 功能：查询 IPC 模块配置字判断是否海外版：通过 ModuleManager 取 "ipc" 模块并动态转为 IpcModulePlugin，读取 IpcModule 偏移 +0x197 的字节，将是否为 2 或 3 的结果写入 this+8 并返回。
// 名称：getconfigWordIsOverseas
// 地址：0x32360
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* logctrl::getconfigWordIsOverseas() */

logctrl __thiscall logctrl::getconfigWordIsOverseas(logctrl *this)

{
  byte bVar1;
  QDebug *pQVar2;
  logctrl lVar3;
  code *pcVar4;
  QDebug aQStack_58 [4];
  int *local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44 [2];
  int local_3c;
  int local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  spappframework::ModuleManager::self();
  pcVar4 = *(code **)(*local_54 + 0x30);
  QString::QString((QString *)&local_34,"ipc");
  (*pcVar4)(&local_4c,local_54,(QString *)&local_34);
  QString::~QString((QString *)&local_34);
  lVar3 = (logctrl)0x0;
  if (local_4c != 0) {
    qSharedPointerDynamicCast<IpcModulePlugin,spappframework::Module>((QSharedPointer *)local_44);
    if (local_44[0] == 0) {
      lVar3 = (logctrl)0x0;
    }
    else {
      IpcModulePlugin::getIpcModule();
      lVar3 = (logctrl)0x0;
      if (local_3c != 0) {
        bVar1 = *(byte *)(local_3c + 0x197);
        local_34 = 1;
        uStack_30 = 0xac;
        local_2c = "logctrl/logctrl.cpp";
        local_28 = "bool logctrl::getconfigWordIsOverseas()";
        local_24 = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)QDebug::operator<<(aQStack_58,"[QT]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[logctrl]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"tbox_config_list.enactment:");
        QDebug::operator<<(pQVar2,(uint)bVar1);
        QDebug::~QDebug(aQStack_58);
        local_34 = 1;
        uStack_30 = 0xb0;
        local_2c = "logctrl/logctrl.cpp";
        lVar3 = (logctrl)(bVar1 - 2 < 2);
        local_28 = "bool logctrl::getconfigWordIsOverseas()";
        local_24 = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)QDebug::operator<<(aQStack_58,"[QT]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[logctrl]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"cfword.sales_area");
        QDebug::operator<<(pQVar2,(bool)lVar3);
        QDebug::~QDebug(aQStack_58);
      }
      if (local_38 != 0) {
        FUN_00030cf4();
      }
    }
    QSharedPointer<IpcModulePlugin>::~QSharedPointer((QSharedPointer<IpcModulePlugin> *)local_44);
  }
  local_34 = 1;
  uStack_30 = 0xb5;
  local_2c = "logctrl/logctrl.cpp";
  local_28 = "bool logctrl::getconfigWordIsOverseas()";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_3c,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[logctrl]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"jarvif isOverseas get cfg word value1:");
  QDebug::operator<<(pQVar2,(bool)lVar3);
  QDebug::~QDebug((QDebug *)&local_3c);
  local_34 = 1;
  uStack_30 = 0xb6;
  local_2c = "logctrl/logctrl.cpp";
  local_28 = "bool logctrl::getconfigWordIsOverseas()";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_3c,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[logctrl]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"jarvif isOverseas get cfg word value2:");
  QDebug::operator<<(pQVar2,(bool)lVar3);
  QDebug::~QDebug((QDebug *)&local_3c);
  local_34 = 1;
  uStack_30 = 0xb8;
  this[8] = lVar3;
  local_2c = "logctrl/logctrl.cpp";
  local_28 = "bool logctrl::getconfigWordIsOverseas()";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_3c,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[logctrl]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"isOverseas get cfg word value:");
  QDebug::operator<<(pQVar2,(bool)lVar3);
  QDebug::~QDebug((QDebug *)&local_3c);
  if (local_48 != 0) {
    FUN_00030cf4();
  }
  if (local_50 != 0) {
    FUN_00030cf4();
  }
  return lVar3;
}
