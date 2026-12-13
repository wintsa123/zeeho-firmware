// 功能：发出 BaseWidget 的 BLE_SIGNAL_TIRE_FAULT_POPUP 信号。
// 名称：BLE_SIGNAL_TIRE_FAULT_POPUP
// 地址：0x17f010
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::BLE_SIGNAL_TIRE_FAULT_POPUP(std::vector<unsigned char, std::allocator<unsigned char>
   >) */

void __thiscall BaseWidget::BLE_SIGNAL_TIRE_FAULT_POPUP(BaseWidget *this,undefined4 param_2)

{
  void *local_10;
  undefined4 uStack_c;

  local_10 = (void *)0x0;
  uStack_c = param_2;
  QMetaObject::activate((QObject *)this,(QMetaObject *)staticMetaObject,5,&local_10);
  return;
}
