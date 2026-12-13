// 功能：功能未能确认；可见对 CFmoto_Ride::get_sys_CFmoto_Ride、QWidget::show 的调用。
// 名称：cfmotoRideShow
// 地址：0xf7be0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::cfmotoRideShow() */

void __thiscall BaseWidget::cfmotoRideShow(BaseWidget *this)

{
  CFmoto_Ride *this_00;

  this_00 = *(CFmoto_Ride **)(this + 0x74);
  if (this_00 == (CFmoto_Ride *)0x0) {
    return;
  }
  CFmoto_Ride::get_sys_CFmoto_Ride(this_00);
  if (this_00[0x18] != (CFmoto_Ride)0x0) {
    QWidget::show();
    QWidget::show();
    QWidget::show();
    QWidget::show();
    QWidget::show();
    QWidget::show();
    QWidget::show();
    QWidget::show();
    this_00[0x19] = (CFmoto_Ride)0x1;
  }
  return;
}
