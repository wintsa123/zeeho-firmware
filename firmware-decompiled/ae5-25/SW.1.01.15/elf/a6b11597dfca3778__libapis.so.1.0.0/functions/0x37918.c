// 功能：功能未能确认；可见对 spplfctrl::SPPlatformControl::GetInstance、QMessageLogger::debug 的调用。
// 名称：verifyUpdateFile
// 地址：0x37918
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* OTAControl::verifyUpdateFile() */

undefined4 OTAControl::verifyUpdateFile(void)

{
  int *piVar1;
  int iVar2;
  QDebug *pQVar3;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 local_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  piVar1 = (int *)spplfctrl::SPPlatformControl::GetInstance();
  if (piVar1 == (int *)0x0) {
    local_24 = 1;
    local_20 = 0x678;
    local_1c = "otactrl/otacontrol.cpp";
    local_18 = "int OTAControl::verifyUpdateFile()";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[otaControl]");
    QDebug::operator<<(pQVar3,"get SPPlatformControl null....");
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x44))(piVar1,0x25,"/media/flash/userdata/GEMINI_PACK.BIN");
    local_24 = 1;
    local_20 = 0x662;
    local_1c = "otactrl/otacontrol.cpp";
    local_18 = "int OTAControl::verifyUpdateFile()";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[otaControl]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"VerifyChecksum is %d \n");
    QDebug::operator<<(pQVar3,iVar2);
    QDebug::~QDebug(aQStack_28);
    local_24 = 1;
    if (iVar2 == -9) {
      local_20 = 0x664;
      local_1c = "otactrl/otacontrol.cpp";
      local_18 = "int OTAControl::verifyUpdateFile()";
      local_14 = "default";
      QMessageLogger::debug();
      pQVar3 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[otaControl]");
      QDebug::operator<<(pQVar3,"No checksum found");
    }
    else {
      if (iVar2 == 0) {
        local_20 = 0x66a;
        local_1c = "otactrl/otacontrol.cpp";
        local_18 = "int OTAControl::verifyUpdateFile()";
        local_14 = "default";
        QMessageLogger::debug();
        pQVar3 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
        pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[otaControl]");
        QDebug::operator<<(pQVar3,"verifyChecksum SUCCESS");
        QDebug::~QDebug(aQStack_28);
        return 0;
      }
      local_20 = 0x667;
      local_1c = "otactrl/otacontrol.cpp";
      local_18 = "int OTAControl::verifyUpdateFile()";
      local_14 = "default";
      QMessageLogger::debug();
      pQVar3 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[otaControl]");
      QDebug::operator<<(pQVar3,"verifyChecksum failed");
    }
  }
  QDebug::~QDebug(aQStack_28);
  return 0xffffffff;
}
