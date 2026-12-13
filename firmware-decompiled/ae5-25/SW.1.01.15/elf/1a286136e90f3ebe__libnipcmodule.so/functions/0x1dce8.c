// 功能：功能未能确认；可见对 MCUCOMModule::mcucom_send_cfwordfun、QMessageLogger::debug 的调用。
// 名称：ipc_try_dataFromMCU
// 地址：0x1dce8
// 组件：libnipcmodule.so
// 反编译器：Ghidra 12.2

/* IpcModule::ipc_try_dataFromMCU() */

void __thiscall IpcModule::ipc_try_dataFromMCU(IpcModule *this)

{
  QDebug *pQVar1;
  QDebug aQStack_3c [4];
  undefined4 local_38;
  QDebug aQStack_34 [4];
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  if (*(int *)(this + 0xc) != 0) {
    if (this[0x24] != (IpcModule)0x1) {
      MCUCOMModule::mcucom_send_cfwordfun();
      local_2c = 1;
      uStack_28 = 0x2f6;
      local_24 = "ipcmodule.cpp";
      local_20 = "void IpcModule::ipc_try_dataFromMCU()";
      local_1c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_3c,"[QT] [ipcModule]:");
      QDebug::QDebug(aQStack_34,pQVar1);
      local_38 = QTime::currentTime();
      operator<<(aQStack_30,aQStack_34,&local_38);
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"ipc_try_dataFromMCU");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x2f6);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"try0");
      QDebug::operator<<(pQVar1,endl);
      QDebug::~QDebug(aQStack_30);
      QDebug::~QDebug(aQStack_34);
      QDebug::~QDebug(aQStack_3c);
    }
    if (this[0x25] != (IpcModule)0x1) {
      MCUCOMModule::mcucom_send_setitem1();
      local_2c = 1;
      uStack_28 = 0x2fb;
      local_24 = "ipcmodule.cpp";
      local_20 = "void IpcModule::ipc_try_dataFromMCU()";
      local_1c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_3c,"[QT] [ipcModule]:");
      QDebug::QDebug(aQStack_34,pQVar1);
      local_38 = QTime::currentTime();
      operator<<(aQStack_30,aQStack_34,&local_38);
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"ipc_try_dataFromMCU");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x2fb);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"try1");
      QDebug::operator<<(pQVar1,endl);
      QDebug::~QDebug(aQStack_30);
      QDebug::~QDebug(aQStack_34);
      QDebug::~QDebug(aQStack_3c);
    }
    if (this[0x26] != (IpcModule)0x1) {
      MCUCOMModule::mcucom_send_setitem2();
      local_2c = 1;
      uStack_28 = 0x300;
      local_24 = "ipcmodule.cpp";
      local_20 = "void IpcModule::ipc_try_dataFromMCU()";
      local_1c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_3c,"[QT] [ipcModule]:");
      QDebug::QDebug(aQStack_34,pQVar1);
      local_38 = QTime::currentTime();
      operator<<(aQStack_30,aQStack_34,&local_38);
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"ipc_try_dataFromMCU");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x300);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"try2");
      QDebug::operator<<(pQVar1,endl);
      QDebug::~QDebug(aQStack_30);
      QDebug::~QDebug(aQStack_34);
      QDebug::~QDebug(aQStack_3c);
    }
    if (this[0x27] != (IpcModule)0x1) {
      MCUCOMModule::mcucom_send_setitem3();
      local_2c = 1;
      uStack_28 = 0x305;
      local_24 = "ipcmodule.cpp";
      local_20 = "void IpcModule::ipc_try_dataFromMCU()";
      local_1c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_3c,"[QT] [ipcModule]:");
      QDebug::QDebug(aQStack_34,pQVar1);
      local_38 = QTime::currentTime();
      operator<<(aQStack_30,aQStack_34,&local_38);
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"ipc_try_dataFromMCU");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x305);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"try3");
      QDebug::operator<<(pQVar1,endl);
      QDebug::~QDebug(aQStack_30);
      QDebug::~QDebug(aQStack_34);
      QDebug::~QDebug(aQStack_3c);
    }
    if (this[0x28] != (IpcModule)0x1) {
      MCUCOMModule::mcucom_send_setitem4();
      local_2c = 1;
      uStack_28 = 0x30a;
      local_24 = "ipcmodule.cpp";
      local_20 = "void IpcModule::ipc_try_dataFromMCU()";
      local_1c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_3c,"[QT] [ipcModule]:");
      QDebug::QDebug(aQStack_34,pQVar1);
      local_38 = QTime::currentTime();
      operator<<(aQStack_30,aQStack_34,&local_38);
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"ipc_try_dataFromMCU");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x30a);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"try4");
      QDebug::operator<<(pQVar1,endl);
      QDebug::~QDebug(aQStack_30);
      QDebug::~QDebug(aQStack_34);
      QDebug::~QDebug(aQStack_3c);
    }
    if (this[0x29] != (IpcModule)0x1) {
      MCUCOMModule::mcucom_send_setitem6();
      local_2c = 1;
      uStack_28 = 0x30f;
      local_24 = "ipcmodule.cpp";
      local_20 = "void IpcModule::ipc_try_dataFromMCU()";
      local_1c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_3c,"[QT] [ipcModule]:");
      QDebug::QDebug(aQStack_34,pQVar1);
      local_38 = QTime::currentTime();
      operator<<(aQStack_30,aQStack_34,&local_38);
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"ipc_try_dataFromMCU");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x30f);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"try6");
      QDebug::operator<<(pQVar1,endl);
      QDebug::~QDebug(aQStack_30);
      QDebug::~QDebug(aQStack_34);
      QDebug::~QDebug(aQStack_3c);
    }
  }
  return;
}
