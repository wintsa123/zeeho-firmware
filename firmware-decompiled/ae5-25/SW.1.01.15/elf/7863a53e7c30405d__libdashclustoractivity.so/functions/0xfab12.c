// 功能：功能未能确认；可见对 vector、BLE_SIGNAL_TIRE_FAULT_POPUP 的调用。
// 名称：slot_BLEpopupTimeout
// 地址：0xfab12
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::slot_BLEpopupTimeout() */

void __thiscall BaseWidget::slot_BLEpopupTimeout(BaseWidget *this)

{
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_1c [16];

  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(avStack_1c,this + 300);
  BLE_SIGNAL_TIRE_FAULT_POPUP(this,avStack_1c);
  std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
            ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)avStack_1c);
  return;
}
