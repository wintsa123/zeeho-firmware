// 功能：RideDataInfo：设置 ShowType。
// 名称：setShowType
// 地址：0x12d3ec
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* RideDataInfo::setShowType() */

void __thiscall RideDataInfo::setShowType(RideDataInfo *this)

{
  QDebug *pQVar1;
  undefined4 uVar2;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 local_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  if (((CurrentDataInfo::m_noBoundFlag == '\0') && (this[0xd8] == (RideDataInfo)0x0)) &&
     (CurrentDataInfo::m_serviceExpireFlag == '\0')) {
    uVar2 = 1;
    if (this[0xdc] != (RideDataInfo)0x0) {
      local_2c = 1;
      local_28 = 0x5d8;
      local_24 = "../Menu/ZeehoSet/RideDataInfo.cpp";
      local_20 = "void RideDataInfo::setShowType()";
      local_1c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"setShowType");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x5d8);
      QDebug::operator<<(pQVar1,(bool)this[0xdc]);
      QDebug::~QDebug(aQStack_30);
      *(undefined4 *)(this + 0x18) = 0;
      local_2c = 1;
      local_28 = 0x5da;
      local_24 = "../Menu/ZeehoSet/RideDataInfo.cpp";
      local_20 = "void RideDataInfo::setShowType()";
      local_1c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)
               QDebug::operator<<(aQStack_30,
                                  "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                 );
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"RideDataInfo");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"m_showType=");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,*(int *)(this + 0x18));
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"setShowType");
      QDebug::operator<<(pQVar1,0x5da);
      QDebug::~QDebug(aQStack_30);
      goto LAB_0012d4ca;
    }
  }
  else {
    uVar2 = 0;
  }
  *(undefined4 *)(this + 0x18) = uVar2;
LAB_0012d4ca:
  local_2c = 1;
  local_28 = 0x5e0;
  local_24 = "../Menu/ZeehoSet/RideDataInfo.cpp";
  local_20 = "void RideDataInfo::setShowType()";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)
           QDebug::operator<<(aQStack_30,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"RideDataInfo");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"m_showType=");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,*(int *)(this + 0x18));
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"setShowType");
  QDebug::operator<<(pQVar1,0x5e0);
  QDebug::~QDebug(aQStack_30);
  local_2c = 1;
  local_28 = 0x5e1;
  local_24 = "../Menu/ZeehoSet/RideDataInfo.cpp";
  local_20 = "void RideDataInfo::setShowType()";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)
           QDebug::operator<<(aQStack_30,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"RideDataInfo");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"m_noBoundFlag=");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(bool)CurrentDataInfo::m_noBoundFlag);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"m_serviceExpireFlag=");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(bool)CurrentDataInfo::m_serviceExpireFlag);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"m_loadingFlag=");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(bool)this[0xd8]);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"RideInfo.sta=");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,*(int *)(this + 0x90));
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"setShowType");
  QDebug::operator<<(pQVar1,0x5e1);
  QDebug::~QDebug(aQStack_30);
  return;
}
