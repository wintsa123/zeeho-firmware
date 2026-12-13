// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：moduleStateChanged
// 地址：0x4209ae58
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

/* InfoModuleImpl::moduleStateChanged(QString const&, spappframework::ModuleManager::ModuleState) */

void __thiscall
InfoModuleImpl::moduleStateChanged(InfoModuleImpl *this,QString *param_1,int param_3)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  if (*(int *)(*(int *)param_1 + 4) == 0) {
    local_24 = 1;
    uStack_20 = 0x13b;
    local_1c = "infomoduleimpl.cpp";
    local_18 =
    "void InfoModuleImpl::moduleStateChanged(const QString&, spappframework::ModuleManager::ModuleState)"
    ;
    local_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[InfoModuleImpl]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x13b);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"moduleStateChanged");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x13b);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_1);
    QDebug::operator<<(pQVar1,"is empty.");
    QDebug::~QDebug(aQStack_28);
  }
  else if (param_3 == 1) {
    moduleInitialized(this,param_1);
  }
  else if (param_3 == 2) {
    moduleAlready(this,param_1);
  }
  else if (param_3 == 0) {
    QList<QString>::removeOne((QList<QString> *)(this + 0xc),param_1);
  }
  return;
}
