// 功能：CurrentDataInfo：设置 FaultToast。
// 名称：setFaultToast
// 地址：0x128a64
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CurrentDataInfo::setFaultToast(RIDE_INFO_COMMNOTIFY, int) */

void __thiscall CurrentDataInfo::setFaultToast(CurrentDataInfo *this,int param_2,int param_3)

{
  int iVar1;
  QDebug *pQVar2;
  char *pcVar3;
  QDebug aQStack_38 [4];
  undefined4 local_34;
  undefined4 local_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  iVar1 = MCUCOMModule::GetInstance();
  if (iVar1 == 0) {
    local_30 = 0x2f1;
    local_34 = 1;
    local_2c = "../Menu/ZeehoSet/CurrentDataInfo.cpp";
    local_28 = "void CurrentDataInfo::setFaultToast(RIDE_INFO_COMMNOTIFY, int)";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)
             QDebug::operator<<(aQStack_38,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"CurrentDataInfo");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"Failed to get MCUCOMModule instance");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"setFaultToast");
    QDebug::operator<<(pQVar2,0x2f1);
  }
  else {
    MCUCOMModule::send_get_ride_info_popup_status(iVar1,param_2,param_3);
    local_30 = 0x2ee;
    local_34 = 1;
    local_2c = "../Menu/ZeehoSet/CurrentDataInfo.cpp";
    local_28 = "void CurrentDataInfo::setFaultToast(RIDE_INFO_COMMNOTIFY, int)";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)
             QDebug::operator<<(aQStack_38,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"CurrentDataInfo");
    (*(code *)**(undefined4 **)this)(this);
    pcVar3 = (char *)QMetaObject::className();
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,pcVar3);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,&DAT_0019d58d);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"type=");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,param_2);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"status=");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,param_3);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"setFaultToast");
    QDebug::operator<<(pQVar2,0x2ee);
  }
  QDebug::~QDebug(aQStack_38);
  return;
}
