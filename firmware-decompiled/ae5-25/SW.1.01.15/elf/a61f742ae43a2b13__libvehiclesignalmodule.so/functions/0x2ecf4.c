// 功能：VehicleSignalModule：更新 IntVectorVehiclePropValue。
// 名称：updateIntVectorVehiclePropValue
// 地址：0x2ecf4
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* VehicleSignalModule::updateIntVectorVehiclePropValue(int, int, int, std::vector<int,
   std::allocator<int> >) */

void __thiscall
VehicleSignalModule::updateIntVectorVehiclePropValue
          (undefined4 param_1_00,int param_1,int param_2,int param_3,int *param_5)

{
  int iVar1;
  QDebug *pQVar2;
  uint uVar3;
  QDebug aQStack_c0 [4];
  undefined4 local_bc;
  undefined4 uStack_b8;
  char *local_b4;
  char *local_b0;
  char *local_ac;
  char local_a8 [132];

  local_a8[0] = '\0';
  local_a8[1] = '\0';
  local_a8[2] = '\0';
  local_a8[3] = '\0';
  memset(local_a8 + 4,0,0x7c);
  property_get("persist.cfcp.tdebug",local_a8,&DAT_000417df);
  iVar1 = strcmp(local_a8,"yes");
  if (iVar1 == 0) {
    local_bc = 1;
    uStack_b8 = 0x300;
    local_b4 = "vehiclesignalmodule.cpp";
    local_b0 =
    "void VehicleSignalModule::updateIntVectorVehiclePropValue(int, int, int, std::vector<int>)";
    local_ac = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_c0,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"VehicleSignalModule");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"Vehicle Prop: ");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"0x");
    hex(*(QTextStream **)pQVar2);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,param_1);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"|");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,param_2);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"|");
    dec(*(QTextStream **)pQVar2);
    QDebug::operator<<(pQVar2,param_3);
    QDebug::~QDebug(aQStack_c0);
    for (uVar3 = 0; uVar3 < (uint)(param_5[1] - *param_5 >> 2); uVar3 = uVar3 + 1) {
      local_b4 = "vehiclesignalmodule.cpp";
      local_b0 =
      "void VehicleSignalModule::updateIntVectorVehiclePropValue(int, int, int, std::vector<int>)";
      local_bc = 1;
      uStack_b8 = 0x302;
      local_ac = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_c0,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"VehicleSignalModule");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"value[");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,uVar3);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"]:");
      QDebug::operator<<(pQVar2,*(int *)(*param_5 + uVar3 * 4));
      QDebug::~QDebug(aQStack_c0);
    }
  }
  return;
}
