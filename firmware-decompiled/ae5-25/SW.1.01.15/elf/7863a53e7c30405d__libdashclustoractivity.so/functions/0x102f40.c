// 功能：BaseWidget：读取 temp_info。
// 名称：read_temp_info
// 地址：0x102f40
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::read_temp_info(int) */

void BaseWidget::read_temp_info(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  code *pcVar4;
  undefined4 *local_44;
  undefined4 *local_40;
  undefined4 local_3c;
  uint local_38 [2];
  uint local_30;
  undefined4 local_24;
  undefined4 local_20;

  if (*(int *)(param_1 + 0x114) == 0) {
    pcVar4 = *(code **)(**(int **)(param_1 + 0x44) + 0x3dc);
  }
  else {
    pcVar4 = *(code **)(**(int **)(param_1 + 0x44) + 0x3e0);
  }
  (*pcVar4)();
  local_44 = (undefined4 *)0x0;
  local_40 = (undefined4 *)0x0;
  local_3c = 0;
  std::_Vector_base<int,std::allocator<int>>::_M_create_storage
            ((_Vector_base<int,std::allocator<int>> *)&local_44,2);
  *local_44 = 0;
  local_44[1] = 0;
  local_40 = local_44 + 2;
  MCUCOMModule::mcucom_get_vehicle_info1();
  puVar1 = (undefined4 *)std::vector<int,std::allocator<int>>::at((uint)&local_44);
  *puVar1 = local_24;
  MCUCOMModule::mcucom_get_vehicle_info1();
  puVar1 = (undefined4 *)std::vector<int,std::allocator<int>>::at((uint)&local_44);
  *puVar1 = local_20;
  std::vector<int,std::allocator<int>>::vector
            ((vector<int,std::allocator<int>> *)local_38,
             (_Vector_base<int,std::allocator<int>> *)&local_44);
  update_water_temperature_data(param_1,(vector<int,std::allocator<int>> *)local_38);
  std::_Vector_base<int,std::allocator<int>>::~_Vector_base
            ((_Vector_base<int,std::allocator<int>> *)local_38);
  MCUCOMModule::mcucom_get_weather_festival();
  uVar3 = local_38[0] >> 0x10 & 0xff;
  *(uint *)(param_1 + 0x148) = uVar3;
  update_temperature((BaseWidget *)param_1,uVar3);
  MCUCOMModule::mcucom_get_vehicle_info3();
  slots_motor_temp((BaseWidget *)param_1,local_38[0] >> 0x18);
  MCUCOMModule::mcucom_get_vehicle_info3();
  slots_battery_temp((BaseWidget *)param_1,local_30 >> 8 & 0xffff);
  if (*(int *)(param_1 + 0x80) == 0) {
LAB_00103014:
    iVar2 = ConfigWord::GetInstance();
    if (*(byte *)(iVar2 + 0xc) >> 6 != 2) goto LAB_00103052;
    MCUCOMModule::mcucom_get_tireInfo();
    refreshBleTireTemperature((BaseWidget *)param_1,local_38[0],true);
    MCUCOMModule::mcucom_get_tireInfo();
  }
  else {
    iVar2 = ConfigWord::GetInstance();
    if (*(byte *)(iVar2 + 0xc) >> 6 != 1) goto LAB_00103014;
    refreshBleTireTemperature((BaseWidget *)param_1,*(int *)(*(int *)(param_1 + 0x80) + 0x1c),true);
    local_30 = *(uint *)(*(int *)(param_1 + 0x80) + 0x30);
  }
  refreshBleTireTemperature((BaseWidget *)param_1,local_30,false);
LAB_00103052:
  std::_Vector_base<int,std::allocator<int>>::~_Vector_base
            ((_Vector_base<int,std::allocator<int>> *)&local_44);
  return;
}
