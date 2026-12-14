// 功能：CfcpControl::write(vector const&)：通过 ioctl(fd, 0x4512, vector.data()) 向 CFCP 设备写入数据；成功返回 vector 字节长度，失败打印 errno 并返回 ioctl 返回值。
// 名称：write
// 地址：0x3e52c
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* CfcpControl::write(std::vector<unsigned char, std::allocator<unsigned char> > const&) */

int __thiscall CfcpControl::write(CfcpControl *this,vector *param_1)

{
  int iVar1;
  QDebug *pQVar2;
  int *piVar3;
  char *pcVar4;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  iVar1 = ioctl(*(int *)(this + 8),0x4512,*(undefined4 *)param_1);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 4) - *(int *)param_1;
  }
  else {
    local_24 = 1;
    uStack_20 = 0x165;
    local_1c = "cfcpctrl/cfcpcontrol.cpp";
    local_18 = "int CfcpControl::write(const std::vector<unsigned char>&)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[CfcpControl]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x165);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"func:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"write");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"FAILED: ");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,iVar1);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"ioctl failed, errno:");
    piVar3 = __errno_location();
    pcVar4 = strerror(*piVar3);
    QDebug::operator<<(pQVar2,pcVar4);
    QDebug::~QDebug(aQStack_28);
  }
  return iVar1;
}
