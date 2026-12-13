// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：moduleFinalBeginhandle
// 地址：0x4209a584
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

/* InfoModuleImpl::moduleFinalBeginhandle() */

void __thiscall InfoModuleImpl::moduleFinalBeginhandle(InfoModuleImpl *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x14b;
  local_1c = "infomoduleimpl.cpp";
  local_18 = "void InfoModuleImpl::moduleFinalBeginhandle()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[InfoModuleImpl]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"moduleFinalBeginhandle");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x14b);
  QDebug::operator<<(pQVar1,"disconnect all bt device profile");
  QDebug::~QDebug(aQStack_28);
  disconnectAllBtProfile(this);
  return;
}
