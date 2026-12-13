// 功能：功能未能确认；可见对 QString::number、QString::toUpper 的调用。
// 名称：getWakeupSourceName[abi:cxx11]
// 地址：0x2d3f4
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* VehicleSignalModule::getWakeupSourceName[abi:cxx11](int) */

int VehicleSignalModule::getWakeupSourceName_abi_cxx11_(int param_1)

{
  char *pcVar1;
  int iVar2;
  int in_r2;
  QString aQStack_38 [4];
  int local_34;
  undefined1 *local_30 [2];
  undefined1 auStack_28 [20];

  FUN_0002d3d0(param_1,"WAKE_SRC_UNKNOWN");
  switch(in_r2) {
  case 0:
    pcVar1 = "WAKE_SRC_NULL";
    break;
  case 1:
    pcVar1 = "WAKE_SRC_ACC";
    break;
  case 2:
    pcVar1 = "WAKE_SRC_POWER_KEY";
    break;
  case 3:
    pcVar1 = "WAKE_SRC_RTC";
    break;
  case 4:
    pcVar1 = "WAKE_SRC_PHONE";
    break;
  case 5:
    pcVar1 = "WAKE_SRC_BATTERY";
    break;
  case 6:
    pcVar1 = "WAKE_SRC_CANBUS";
    break;
  case 7:
    pcVar1 = "WAKE_SRC_LINBUS";
    break;
  case 8:
    pcVar1 = "WAKE_SRC_HARD_RESET";
    break;
  case 9:
    pcVar1 = "WAKE_SRC_MCU_WDG";
    break;
  case 10:
    pcVar1 = "WAKE_SRC_MPU_DEATH";
    break;
  case 0xb:
    pcVar1 = "WAKE_SRC_MPU_REBOOT";
    break;
  case 0xc:
    pcVar1 = "WAKE_SRC_ILLUMINATION";
    break;
  case 0xd:
    pcVar1 = "WAKE_SRC_ECALL";
    break;
  case 0xe:
    pcVar1 = "WAKE_SRC_MPU_WDG";
    break;
  case 0xf:
    pcVar1 = "WAKE_SRC_POWERFAILE_WAKE_UP";
    break;
  case 0x10:
    pcVar1 = "WAKE_SRC_INTERRUPT_WAKE_UP";
    break;
  case 0x11:
    pcVar1 = "WAKE_SRC_GSENSOR_WAKE_UP";
    break;
  case 0x12:
    pcVar1 = "WAKE_SRC_ON_CALL_KEY_WAKE_UP";
    break;
  case 0x13:
    pcVar1 = "WAKE_SRC_BLE_STATE";
    break;
  case 0x14:
    pcVar1 = "WAKE_SRC_BLE_SEND";
    break;
  case 0x15:
    pcVar1 = "WAKE_SRC_MEMS_INT1";
    break;
  case 0x16:
    pcVar1 = "WAKE_SRC_MEMS_INT2";
    break;
  case 0x17:
    pcVar1 = "WAKE_SRC_LTE";
    break;
  default:
    QString::number((int)local_30,in_r2);
    QString::toUpper();
    QString::~QString((QString *)local_30);
    QString::toUtf8_helper((QString *)&local_34);
    iVar2 = *(int *)(local_34 + 0xc) + local_34;
    local_30[0] = auStack_28;
    std::__cxx11::string::_M_construct<char_const*>
              ((QString *)local_30,iVar2,*(int *)(local_34 + 4) + iVar2,0);
    QByteArray::~QByteArray((QByteArray *)&local_34);
    std::__cxx11::string::operator=((string *)param_1,(string *)local_30);
    std::__cxx11::string::_M_dispose();
    QString::~QString(aQStack_38);
    return param_1;
  }
  std::__cxx11::string::operator=((string *)param_1,pcVar1);
  return param_1;
}
