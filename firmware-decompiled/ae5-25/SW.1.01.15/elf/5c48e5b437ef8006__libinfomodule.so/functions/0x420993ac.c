// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：activityReady
// 地址：0x420993ac
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

/* InfoModuleImpl::activityReady(QString const&) */

void __thiscall InfoModuleImpl::activityReady(InfoModuleImpl *this,QString *param_1)

{
  QDebug *pQVar1;
  int iVar2;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x71;
  local_1c = "infomoduleimpl.cpp";
  local_18 = "void InfoModuleImpl::activityReady(const QString&)";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[InfoModuleImpl]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"activityReady");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_1);
  QDebug::operator<<(pQVar1,"Ready");
  QDebug::~QDebug(aQStack_28);
  iVar2 = QtPrivate::QStringList_contains((QList<QString> *)(this + 8),param_1,1);
  if (iVar2 == 0) {
    QList<QString>::append((QList<QString> *)(this + 8),param_1);
  }
  return;
}
