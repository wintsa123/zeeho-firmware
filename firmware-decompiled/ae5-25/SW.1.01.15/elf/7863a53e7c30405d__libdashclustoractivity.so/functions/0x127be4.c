// 功能：功能未能确认；可见对 MCUCOMModule::GetInstance、QMessageLogger::debug 的调用。
// 名称：getNoBindFlag
// 地址：0x127be4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CurrentDataInfo::getNoBindFlag() */

void CurrentDataInfo::getNoBindFlag(void)

{
  int iVar1;
  QDebug *pQVar2;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  iVar1 = MCUCOMModule::GetInstance();
  if (iVar1 == 0) {
    local_24 = 1;
    uStack_20 = 0x289;
    local_1c = "../Menu/ZeehoSet/CurrentDataInfo.cpp";
    local_18 = "static void CurrentDataInfo::getNoBindFlag()";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)
             QDebug::operator<<(aQStack_28,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"CurrentDataInfo");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"Failed to get MCUCOMModule instance");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"getNoBindFlag");
    QDebug::operator<<(pQVar2,0x289);
    QDebug::~QDebug(aQStack_28);
    m_noBoundFlag = 1;
  }
  else {
    MCUCOMModule::mcucom_get_sysState();
    m_noBoundFlag = 0;
    if ((local_24._3_1_ & 3) != 1) {
      m_noBoundFlag = 1;
    }
  }
  local_24 = 1;
  uStack_20 = 0x28c;
  local_1c = "../Menu/ZeehoSet/CurrentDataInfo.cpp";
  local_18 = "static void CurrentDataInfo::getNoBindFlag()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)
           QDebug::operator<<(aQStack_28,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"CurrentDataInfo");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"m_noBoundFlag=");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(bool)m_noBoundFlag);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"getNoBindFlag");
  QDebug::operator<<(pQVar2,0x28c);
  QDebug::~QDebug(aQStack_28);
  return;
}
