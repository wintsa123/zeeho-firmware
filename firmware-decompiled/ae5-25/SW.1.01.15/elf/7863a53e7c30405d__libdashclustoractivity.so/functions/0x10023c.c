// 功能：BaseWidget：更新 Optionalinformation1View。
// 名称：updateOptionalinformation1View
// 地址：0x10023c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::updateOptionalinformation1View() */

void __thiscall BaseWidget::updateOptionalinformation1View(BaseWidget *this)

{
  int *piVar1;
  int iVar2;
  int local_28;
  int local_24;
  int local_1c;

  piVar1 = (int *)QList<int>::operator[]((QList<int> *)(this + 0x3c),*(int *)(this + 0x1c8));
  iVar2 = *piVar1;
  if (iVar2 == 1) {
    (**(code **)(**(int **)(this + 0x44) + 0x398))();
    MCUCOMModule::mcucom_get_TripInfo_1();
    update_TRIP1(this,local_28);
    std::vector<int,std::allocator<int>>::vector
              ((vector<int,std::allocator<int>> *)&local_28,this + 0xf0);
    update_TRIP1_DRIVE_TIME(this,&local_28);
    std::_Vector_base<int,std::allocator<int>>::~_Vector_base
              ((_Vector_base<int,std::allocator<int>> *)&local_28);
    MCUCOMModule::mcucom_get_TripInfo_1();
    update_TRIP1_Average_fuel(this,local_24);
    MCUCOMModule::mcucom_get_TripInfo_1();
  }
  else {
    if (iVar2 != 2) {
      if (iVar2 == 0) {
        (**(code **)(**(int **)(this + 0x44) + 0x3a8))();
        MCUCOMModule::mcucom_get_TripInfo_total();
        update_odo(this,local_28);
        std::vector<int,std::allocator<int>>::vector
                  ((vector<int,std::allocator<int>> *)&local_28,this + 0xe4);
        update_ODO_DRIVE_TIME(this,&local_28);
        std::_Vector_base<int,std::allocator<int>>::~_Vector_base
                  ((_Vector_base<int,std::allocator<int>> *)&local_28);
        MCUCOMModule::mcucom_get_TripInfo_total();
        update_ODO_Average_fuel(this,local_24);
        MCUCOMModule::mcucom_get_TripInfo_total();
        update_ODO_AVERAGE_SPD(this,local_1c);
        return;
      }
      return;
    }
    (**(code **)(**(int **)(this + 0x44) + 0x3a0))();
    MCUCOMModule::mcucom_get_TripInfo_2();
    update_TRIP2(this,local_28);
    std::vector<int,std::allocator<int>>::vector
              ((vector<int,std::allocator<int>> *)&local_28,this + 0xfc);
    update_TRIP2_DRIVE_TIME(this,&local_28);
    std::_Vector_base<int,std::allocator<int>>::~_Vector_base
              ((_Vector_base<int,std::allocator<int>> *)&local_28);
    MCUCOMModule::mcucom_get_TripInfo_2();
    update_TRIP2_Average_fuel(this,local_24);
    MCUCOMModule::mcucom_get_TripInfo_2();
  }
  update_TRIP1_AVERAGE_SPD(this,local_1c);
  return;
}
