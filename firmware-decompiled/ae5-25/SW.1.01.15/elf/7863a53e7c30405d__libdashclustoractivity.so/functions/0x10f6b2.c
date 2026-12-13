// 功能：功能未能确认；可见对 set_sys_CFmoto_Ride、QWidget::hide 的调用。
// 名称：Get_CFmoto_Ride
// 地址：0x10f6b2
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CFmoto_Ride::Get_CFmoto_Ride(int) */

void __thiscall CFmoto_Ride::Get_CFmoto_Ride(CFmoto_Ride *this,int param_1)

{
  if (param_1 == 1) {
    set_sys_CFmoto_Ride();
  }
  QWidget::hide();
  QWidget::hide();
  QWidget::hide();
  QWidget::hide();
  QWidget::hide();
  QWidget::hide();
  QWidget::hide();
  QWidget::hide();
  this[0x19] = (CFmoto_Ride)0x0;
  return;
}
