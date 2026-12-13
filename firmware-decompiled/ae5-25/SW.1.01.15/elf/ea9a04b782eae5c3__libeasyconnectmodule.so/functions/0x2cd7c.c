// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：curResoureStateSetting
// 地址：0x2cd7c
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* EasyConnectModuleImpl::curResoureStateSetting(std::__cxx11::string, int) */

void __thiscall
EasyConnectModuleImpl::curResoureStateSetting
          (EasyConnectModuleImpl *this,char *param_2,undefined4 param_3)

{
  QDebug *pQVar1;
  int iVar2;
  QDebug aQStack_38 [4];
  char local_34 [8];
  char *local_2c;
  char *local_28;
  char *local_24;

  if (*(int *)(this + 0x94) == 0) {
    local_34[0] = '\x01';
    local_34[1] = '\0';
    local_34[2] = '\0';
    local_34[3] = '\0';
    local_34[4] = 'x';
    local_34[5] = '\x03';
    local_34[6] = '\0';
    local_34[7] = '\0';
    local_2c = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
    local_28 = "void EasyConnectModuleImpl::curResoureStateSetting(std::string, int)";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[EasyConnectModule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x378);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"!mCurState");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Qshare ptr is Null!");
    QDebug::operator<<(pQVar1,"easyconnectmoduleimpl/easyconnectmoduleimpl.cpp");
    QDebug::~QDebug(aQStack_38);
  }
  else {
    iVar2 = std::__cxx11::string::compare(param_2);
    if (iVar2 == 0) {
      *(undefined4 *)(*(int *)(this + 0x94) + 0xc) = param_3;
    }
    iVar2 = std::__cxx11::string::compare(param_2);
    if (iVar2 == 0) {
      *(undefined4 *)(*(int *)(this + 0x94) + 8) = param_3;
    }
    local_2c = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
    local_34[0] = '\x01';
    local_34[1] = '\0';
    local_34[2] = '\0';
    local_34[3] = '\0';
    local_34[4] = -0x80;
    local_34[5] = '\x03';
    local_34[6] = '\0';
    local_34[7] = '\0';
    local_28 = "void EasyConnectModuleImpl::curResoureStateSetting(std::string, int)";
    local_24 = "default";
    QMessageLogger::debug
              (local_34,"[QT][EasyConnectModule]ec curResoureStateSetting: Src Type %s\n",
               *(undefined4 *)param_2);
    local_34[0] = '\x01';
    local_34[1] = '\0';
    local_34[2] = '\0';
    local_34[3] = '\0';
    local_34[4] = -0x7f;
    local_34[5] = '\x03';
    local_34[6] = '\0';
    local_34[7] = '\0';
    local_2c = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
    local_28 = "void EasyConnectModuleImpl::curResoureStateSetting(std::string, int)";
    local_24 = "default";
    QMessageLogger::debug
              (local_34,"[QT][EasyConnectModule]ec curResoureStateSetting: src state %d\n",param_3);
  }
  return;
}
