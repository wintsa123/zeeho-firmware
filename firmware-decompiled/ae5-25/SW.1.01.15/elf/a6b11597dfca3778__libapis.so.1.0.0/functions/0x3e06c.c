// 功能：CfcpControl::read()：从 socket fd 读取数据到接收缓冲区，校验读取长度不少于 2 且等于缓冲区首部 ushort 长度，不符时打印错误并返回空 vector，成功则返回缓冲区拷贝。
// 名称：read
// 地址：0x3e06c
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* CfcpControl::read() */

void CfcpControl::read(void)

{
  ushort uVar1;
  vector<unsigned_char,std::allocator<unsigned_char>> *in_r0;
  uint uVar2;
  QDebug *pQVar3;
  int *piVar4;
  char *pcVar5;
  int in_r1;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  uVar2 = ::read(*(int *)(in_r1 + 0x2c),*(void **)(in_r1 + 0x1c),
                 *(int *)(in_r1 + 0x20) - (int)*(void **)(in_r1 + 0x1c));
  uVar1 = **(ushort **)(in_r1 + 0x1c);
  if (((int)uVar2 < 2) || (uVar2 != uVar1)) {
    local_2c = 1;
    uStack_28 = 0xd2;
    local_24 = "cfcpctrl/cfcpcontrol.cpp";
    local_20 = "std::vector<unsigned char> CfcpControl::read()";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Error]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[CfcpControl]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"line:");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0xd2);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"numBytes=");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,uVar2);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,", mSockFd=");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,*(int *)(in_r1 + 0x2c));
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,", error=");
    piVar4 = __errno_location();
    pcVar5 = strerror(*piVar4);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,pcVar5);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,", rx_msg_head:");
    QDebug::operator<<(pQVar3,(uint)uVar1);
    QDebug::~QDebug(aQStack_30);
    *(undefined4 *)in_r0 = 0;
    *(undefined4 *)(in_r0 + 4) = 0;
    *(undefined4 *)(in_r0 + 8) = 0;
  }
  else {
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(in_r0,(vector *)(in_r1 + 0x1c))
    ;
  }
  return;
}
