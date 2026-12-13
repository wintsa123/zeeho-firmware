// 功能：功能未能确认；可见对 get_sys_CFmoto_Ride、QWidget::show 的调用。
// 名称：CFmoto_Ride_show
// 地址：0x10f638
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CFmoto_Ride::CFmoto_Ride_show() */

void __thiscall CFmoto_Ride::CFmoto_Ride_show(CFmoto_Ride *this)

{
  get_sys_CFmoto_Ride(this);
  if (this[0x18] != (CFmoto_Ride)0x0) {
    QWidget::show();
    QWidget::show();
    QWidget::show();
    QWidget::show();
    QWidget::show();
    QWidget::show();
    QWidget::show();
    QWidget::show();
    this[0x19] = (CFmoto_Ride)0x1;
  }
  return;
}
