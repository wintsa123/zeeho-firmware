// 功能：OTAControl：判断是否为 TrueVin。
// 名称：isTrueVin
// 地址：0x38c04
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* OTAControl::isTrueVin(std::__cxx11::string) */

undefined4 __thiscall OTAControl::isTrueVin(undefined4 param_1,uint param_2)

{
  byte bVar1;
  QDebug *pQVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  QDebug aQStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  iVar5 = *(int *)(param_2 + 4);
  local_3c = 1;
  uStack_38 = 0x72e;
  local_34 = "otactrl/otacontrol.cpp";
  local_30 = "bool OTAControl::isTrueVin(std::string)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[otaControl]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"get vLength:");
  QDebug::operator<<(pQVar2,iVar5);
  QDebug::~QDebug(aQStack_40);
  iVar4 = 0;
  while( true ) {
    if (iVar5 <= iVar4) {
      return 1;
    }
    pbVar3 = (byte *)std::__cxx11::string::at(param_2);
    bVar1 = *pbVar3;
    local_3c = 1;
    uStack_38 = 0x731;
    local_34 = "otactrl/otacontrol.cpp";
    local_30 = "bool OTAControl::isTrueVin(std::string)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[otaControl]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"signalC:");
    QTextStream::operator<<(*(QTextStream **)pQVar2,bVar1);
    QDebug::maybeSpace(pQVar2);
    QDebug::~QDebug(aQStack_40);
    if ((9 < bVar1 - 0x30) && (0x19 < bVar1 - 0x41)) break;
    iVar4 = iVar4 + 1;
  }
  return 0;
}
