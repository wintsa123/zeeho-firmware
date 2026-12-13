// 功能：BaseWidget：更新 Optionalinformation2View。
// 名称：updateOptionalinformation2View
// 地址：0x100690
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::updateOptionalinformation2View() */

void __thiscall BaseWidget::updateOptionalinformation2View(BaseWidget *this)

{
  undefined4 *puVar1;
  vector<int,std::allocator<int>> avStack_2c [4];
  int local_28;
  int local_24;
  int local_20;

  puVar1 = (undefined4 *)QList<int>::operator[]((QList<int> *)(this + 0x40),*(int *)(this + 0x1cc));
  switch(*puVar1) {
  case 0:
    (**(code **)(**(int **)(this + 0x44) + 0x3d8))();
    MCUCOMModule::mcucom_get_vehicle_info2();
    update_Optional_information_cruis(this,local_24);
    break;
  case 1:
    (**(code **)(**(int **)(this + 0x44) + 0x3b0))();
    MCUCOMModule::mcucom_get_vehicle_info2();
    update_Optional_information_voltage(this,local_20);
    break;
  case 2:
    (**(code **)(**(int **)(this + 0x44) + 0x3b8))();
    MCUCOMModule::mcucom_get_vehicle_info1();
    update_instantaneous_fuel_2Hz(this,local_20);
    break;
  case 3:
    (**(code **)(**(int **)(this + 0x44) + 0x3c0))();
    std::vector<int,std::allocator<int>>::vector(avStack_2c,this + 0xe4);
    update_ODO_DRIVE_TIME(this,avStack_2c);
    std::_Vector_base<int,std::allocator<int>>::~_Vector_base
              ((_Vector_base<int,std::allocator<int>> *)avStack_2c);
    std::vector<int,std::allocator<int>>::vector(avStack_2c,this + 0xf0);
    update_TRIP1_DRIVE_TIME(this,avStack_2c);
    std::_Vector_base<int,std::allocator<int>>::~_Vector_base
              ((_Vector_base<int,std::allocator<int>> *)avStack_2c);
    std::vector<int,std::allocator<int>>::vector(avStack_2c,this + 0xfc);
    update_TRIP2_DRIVE_TIME(this,avStack_2c);
    std::_Vector_base<int,std::allocator<int>>::~_Vector_base
              ((_Vector_base<int,std::allocator<int>> *)avStack_2c);
    break;
  case 4:
    (**(code **)(**(int **)(this + 0x44) + 0x3c8))();
    MCUCOMModule::mcucom_get_TripInfo_total();
    update_ODO_Average_fuel(this,local_28);
    MCUCOMModule::mcucom_get_TripInfo_1();
    update_TRIP1_Average_fuel(this,local_28);
    MCUCOMModule::mcucom_get_TripInfo_2();
    update_TRIP2_Average_fuel(this,local_28);
    break;
  case 5:
    (**(code **)(**(int **)(this + 0x44) + 0x3d0))();
    MCUCOMModule::mcucom_get_TripInfo_total();
    update_ODO_AVERAGE_SPD(this,local_20);
    MCUCOMModule::mcucom_get_TripInfo_1();
    update_TRIP1_AVERAGE_SPD(this,local_20);
    MCUCOMModule::mcucom_get_TripInfo_2();
    update_TRIP2_AVERAGE_SPD(this,local_20);
  }
  return;
}
