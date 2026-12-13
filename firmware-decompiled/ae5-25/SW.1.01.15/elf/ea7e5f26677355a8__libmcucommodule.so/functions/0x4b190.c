// 功能：功能未能确认；可见对 vector、CfcpControl::setIntVectorVehiclePropValue 的调用。
// 名称：mcucom_slot_ATE_wifi_selfChkDone
// 地址：0x4b190
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_slot_ATE_wifi_selfChkDone(std::vector<int, std::allocator<int> >) */

void __thiscall MCUCOMModule::mcucom_slot_ATE_wifi_selfChkDone(MCUCOMModule *this,vector *param_2)

{
  QDebug *pQVar1;
  int *piVar2;
  int iVar3;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  iVar3 = *(int *)(this + 0x101538);
  if (iVar3 != 0) {
    std::vector<int,std::allocator<int>>::vector
              ((vector<int,std::allocator<int>> *)&local_24,param_2);
    CfcpControl::setIntVectorVehiclePropValue
              (iVar3,0x21419505,0,(vector<int,std::allocator<int>> *)&local_24);
    std::_Vector_base<int,std::allocator<int>>::~_Vector_base
              ((_Vector_base<int,std::allocator<int>> *)&local_24);
  }
  local_24 = 1;
  uStack_20 = 0xdca;
  local_1c = "mcucommodule.cpp";
  local_18 = "void MCUCOMModule::mcucom_slot_ATE_wifi_selfChkDone(std::vector<int>)";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"mcucom_slot_ATE_wifi_selfChkDone cnt=");
  piVar2 = (int *)std::vector<int,std::allocator<int>>::at((uint)param_2);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,*piVar2);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"strenth=");
  piVar2 = (int *)std::vector<int,std::allocator<int>>::at((uint)param_2);
  QDebug::operator<<(pQVar1,*piVar2);
  QDebug::~QDebug(aQStack_28);
  return;
}
