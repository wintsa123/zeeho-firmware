// 功能：IpcModule::moduleStateChanged：模块名等于 mcucom 且状态值为2 时调用 ipc_getMCUComModule_init 重新建立连接。
// 名称：moduleStateChanged
// 地址：0x1a150
// 组件：libnipcmodule.so
// 反编译器：Ghidra 12.2

/* IpcModule::moduleStateChanged(QString const&, spappframework::ModuleManager::ModuleState) */

void __thiscall IpcModule::moduleStateChanged(IpcModule *this,int *param_1,int param_3)

{
  int iVar1;
  QDebug *pQVar2;
  QDebug aQStack_3c [4];
  undefined4 local_38;
  QDebug aQStack_34 [4];
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 local_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  iVar1 = *param_1;
  iVar1 = QString::compare_helper
                    (iVar1 + *(int *)(iVar1 + 0xc),*(undefined4 *)(iVar1 + 4),"mcucom",0xffffffff,1)
  ;
  if ((iVar1 == 0) && (param_3 == 2)) {
    ipc_getMCUComModule_init(this);
    local_28 = 0x85;
    local_2c = 1;
    local_24 = "ipcmodule.cpp";
    local_20 =
    "void IpcModule::moduleStateChanged(const QString&, spappframework::ModuleManager::ModuleState)"
    ;
    local_1c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_3c,"[QT] [ipcModule]:");
    QDebug::QDebug(aQStack_34,pQVar2);
    local_38 = QTime::currentTime();
    operator<<(aQStack_30,aQStack_34,&local_38);
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"moduleStateChanged");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x85);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0);
    QDebug::operator<<(pQVar2,endl);
    QDebug::~QDebug(aQStack_30);
    QDebug::~QDebug(aQStack_34);
    QDebug::~QDebug(aQStack_3c);
  }
  return;
}
