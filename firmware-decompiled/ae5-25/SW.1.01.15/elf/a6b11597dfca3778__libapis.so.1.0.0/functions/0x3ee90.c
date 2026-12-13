// 功能：CfcpControl：启动 CFCP。
// 名称：startCFCP
// 地址：0x3ee90
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* CfcpControl::startCFCP(unsigned int) */

void __thiscall CfcpControl::startCFCP(CfcpControl *this,uint param_1)

{
  int iVar1;
  QDebug *pQVar2;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 local_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  QMutex::lock();
  if (*(int *)(this + 0xc) < 1) {
    iVar1 = cfcpInit(this);
    if (iVar1 == 0) {
      this[0x10] = (CfcpControl)0x1;
      *(uint *)(this + 0x14) = param_1;
      *(int *)(this + 0xc) = *(int *)(this + 0xc) + 1;
      QThread::start(this,7);
    }
    else {
      local_24 = 1;
      local_20 = 0x1f2;
      local_1c = "cfcpctrl/cfcpcontrol.cpp";
      local_18 = "void CfcpControl::startCFCP(unsigned int)";
      local_14 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[CfcpControl]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x1f2);
      QDebug::operator<<(pQVar2,"CFCP start fail !\n");
      QDebug::~QDebug(aQStack_28);
    }
  }
  else {
    *(int *)(this + 0xc) = *(int *)(this + 0xc) + 1;
  }
  QMutex::unlock();
  return;
}
