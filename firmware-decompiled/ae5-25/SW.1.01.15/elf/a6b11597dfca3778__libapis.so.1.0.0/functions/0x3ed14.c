// 功能：CfcpControl::rxMsg()：调用 startReport 启动上报，失败时关闭设备 fd 并置 -1；成功则循环（this[0x10] 非零）调用 read() 读取帧，空帧打印 msgSize=0，否则调用 parseRxCFCPBuf 解析。
// 名称：rxMsg
// 地址：0x3ed14
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* CfcpControl::rxMsg() */

void __thiscall CfcpControl::rxMsg(CfcpControl *this)

{
  int iVar1;
  QDebug *pQVar2;
  QDebug aQStack_44 [4];
  int local_40;
  int iStack_3c;
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  iVar1 = startReport(this);
  if (iVar1 == -1) {
    local_34 = 1;
    uStack_30 = 0xdf;
    local_2c = "cfcpctrl/cfcpcontrol.cpp";
    local_28 = "void CfcpControl::rxMsg()";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_40,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[CfcpControl]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0xdf);
    QDebug::operator<<(pQVar2,"startReport error.");
    QDebug::~QDebug((QDebug *)&local_40);
    close(*(int *)(this + 8));
    *(undefined4 *)(this + 8) = 0xffffffff;
  }
  else {
    while (this[0x10] != (CfcpControl)0x0) {
      read();
      if (local_40 == iStack_3c) {
        local_34 = 1;
        uStack_30 = 0xeb;
        local_2c = "cfcpctrl/cfcpcontrol.cpp";
        local_28 = "void CfcpControl::rxMsg()";
        local_24 = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)QDebug::operator<<(aQStack_44,"[QT]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[CfcpControl]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"msgSize=");
        QTextStream::operator<<(*(QTextStream **)pQVar2,iStack_3c - local_40);
        QDebug::maybeSpace(pQVar2);
        QDebug::~QDebug(aQStack_44);
      }
      else {
        parseRxCFCPBuf(this,(vector *)&local_40);
      }
      std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
                ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_40);
    }
  }
  return;
}
