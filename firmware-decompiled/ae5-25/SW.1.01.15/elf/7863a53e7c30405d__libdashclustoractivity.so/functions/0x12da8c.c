// 功能：RideDataInfo：设置 FaultToast。
// 名称：setFaultToast
// 地址：0x12da8c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* RideDataInfo::setFaultToast(RIDE_INFO_COMMNOTIFY, int) */

void __thiscall RideDataInfo::setFaultToast(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  QDebug *pQVar2;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 local_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  iVar1 = MCUCOMModule::GetInstance();
  if (iVar1 == 0) {
    local_28 = 0x5ed;
    local_2c = 1;
    local_24 = "../Menu/ZeehoSet/RideDataInfo.cpp";
    local_20 = "void RideDataInfo::setFaultToast(RIDE_INFO_COMMNOTIFY, int)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)
             QDebug::operator<<(aQStack_30,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"RideDataInfo");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"Failed to get MCUCOMModule instance");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"setFaultToast");
    QDebug::operator<<(pQVar2,0x5ed);
  }
  else {
    MCUCOMModule::send_get_ride_info_popup_status(iVar1,param_2,param_3);
    local_28 = 0x5ea;
    local_2c = 1;
    local_24 = "../Menu/ZeehoSet/RideDataInfo.cpp";
    local_20 = "void RideDataInfo::setFaultToast(RIDE_INFO_COMMNOTIFY, int)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)
             QDebug::operator<<(aQStack_30,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"RideDataInfo");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,&DAT_0019d58d);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"type=");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,param_2);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"status=");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,param_3);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"setFaultToast");
    QDebug::operator<<(pQVar2,0x5ea);
  }
  QDebug::~QDebug(aQStack_30);
  return;
}
