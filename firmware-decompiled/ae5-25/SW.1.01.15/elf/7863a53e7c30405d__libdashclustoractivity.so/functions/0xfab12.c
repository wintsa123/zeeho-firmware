// 功能：BaseWidget::slot_BLEpopupTimeout：BLE 弹窗超时槽；以 this+300 的 vector<unsigned char> 字段拷贝构造临时向量，调用 BLE_SIGNAL_TIRE_FAULT_POPUP(this,temp) 转交弹窗/胎压故障处理。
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
