// 功能：RideDataInfo::GetRideInfoRecord：MCU 单例存在时调用 mcucom_get_ride_info_record 获取记录并打印状态字节；若状态字节 !=0xcf 且 s=1 直接 setShowType 返回；否则清空记录 list 并重置月份列表，按状态 s：0/3 不处理，1 时 this+0x90=1、SetRideInfo 写入记录、参数为真时 writeDataToFile，2 时 this+0x90=4，其他置 2；若 this+0xe0==1 则 readDataFromFile，最后 setShowType 并打印 m_valueValid/sta/状态日志。
// 名称：GetRideInfoRecord
// 地址：0x12e430
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* RideDataInfo::GetRideInfoRecord(bool) */

void __thiscall RideDataInfo::GetRideInfoRecord(RideDataInfo *this,bool param_1)

{
  int iVar1;
  QDebug *pQVar2;
  undefined4 uVar3;
  QDebug aQStack_1200 [4];
  undefined4 uStack_11fc;
  undefined4 local_11f8;
  char *local_11f4;
  char *local_11f0;
  char *local_11ec;
  byte local_11e6;
  byte local_11e5;
  byte local_11dc;
  char acStack_f50 [3888];

  iVar1 = MCUCOMModule::GetInstance();
  if (iVar1 == 0) {
    return;
  }
  MCUCOMModule::mcucom_get_ride_info_record();
  uStack_11fc = 1;
  local_11f8 = 0x596;
  local_11f4 = "../Menu/ZeehoSet/RideDataInfo.cpp";
  local_11f0 = "void RideDataInfo::GetRideInfoRecord(bool)";
  local_11ec = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_1200,"GetRideInfoRecord");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x596);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(uint)local_11dc);
  QDebug::operator<<(pQVar2,(uint)local_11e6);
  QDebug::~QDebug(aQStack_1200);
  if ((local_11dc != 0xcf) && (local_11e6 == 1)) {
    setShowType(this);
    return;
  }
  QList<RideInfo_t>::clear();
  uStack_11fc = *(undefined4 *)(this + 0x8c);
  *(undefined4 **)(this + 0x8c) = &QListData::shared_null;
  QList<QString>::~QList((QList<QString> *)&uStack_11fc);
  switch(local_11e6) {
  case 0:
  case 3:
    goto switchD_0012e4ea_caseD_0;
  case 1:
    *(undefined4 *)(this + 0x90) = 1;
    SetRideInfo(this,acStack_f50,(uint)local_11e5);
    if (param_1) {
      writeDataToFile(this,acStack_f50,(uint)local_11e5 * 0x144);
    }
    goto switchD_0012e4ea_caseD_0;
  case 2:
    uVar3 = 4;
    break;
  default:
    uVar3 = 2;
  }
  *(undefined4 *)(this + 0x90) = uVar3;
switchD_0012e4ea_caseD_0:
  if (*(int *)(this + 0xe0) == 1) {
    readDataFromFile(this);
  }
  setShowType(this);
  uStack_11fc = 1;
  local_11f8 = 0x5b9;
  local_11f4 = "../Menu/ZeehoSet/RideDataInfo.cpp";
  local_11f0 = "void RideDataInfo::GetRideInfoRecord(bool)";
  local_11ec = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)
           QDebug::operator<<(aQStack_1200,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"RideDataInfo");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"m_valueValid=");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,*(int *)(this + 0xe0));
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"sta=");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,*(int *)(this + 0x90));
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"recent_12month_ride_info_status=");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(uint)local_11e6);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"GetRideInfoRecord");
  QDebug::operator<<(pQVar2,0x5b9);
  QDebug::~QDebug(aQStack_1200);
  return;
}
