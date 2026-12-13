// 功能：由 SystemInfo::qt_metacall（0x184ce2）转入，按元方法编号分派调用。
// 名称：FUN_00184c54
// 地址：0x184c54
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_00184c54(SystemInfo *param_1,int param_2,undefined4 param_3,int param_4)

{
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_1c [16];

  if (param_2 != 0) {
    return;
  }
  switch(param_3) {
  // 调用槽 slot_ClearSelect。
  case 0:
    SystemInfo::slot_ClearSelect(param_1);
    return;
  // 调用槽 slot_VERSION_GAUGE。
  case 1:
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
              (avStack_1c,*(vector **)(param_4 + 4));
    SystemInfo::slot_VERSION_GAUGE(param_1,avStack_1c);
    break;
  // 调用槽 slot_VERSION_TBOX。
  case 2:
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
              (avStack_1c,*(vector **)(param_4 + 4));
    SystemInfo::slot_VERSION_TBOX(param_1,avStack_1c);
    break;
  // 调用槽 slot_VERSION_MOTOR。
  case 3:
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
              (avStack_1c,*(vector **)(param_4 + 4));
    SystemInfo::slot_VERSION_MOTOR(param_1,avStack_1c);
    break;
  // 调用槽 slot_VERSION_BMS2。
  case 4:
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
              (avStack_1c,*(vector **)(param_4 + 4));
    SystemInfo::slot_VERSION_BMS2(param_1,avStack_1c);
    break;
  // 调用槽 slot_SocUpdate。
  case 5:
    SystemInfo::slot_SocUpdate((int)param_1);
  default:
    goto switchD_00184c60_default;
  }
  std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
            ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)avStack_1c);
switchD_00184c60_default:
  return;
}
