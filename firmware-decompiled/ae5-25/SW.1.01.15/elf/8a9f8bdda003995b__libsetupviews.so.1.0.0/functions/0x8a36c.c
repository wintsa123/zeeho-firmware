// 功能：功能未能确认；可见对 QAbstractButton::setChecked、SUB41 的调用。
// 名称：switchToDeviceMode
// 地址：0x8a36c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupUsbTest::switchToDeviceMode() */

void SetupUsbTest::switchToDeviceMode(void)

{
  int in_r0;
  undefined4 *local_c;

  QAbstractButton::setChecked(SUB41(*(undefined4 *)(*(int *)(in_r0 + 0x20) + 0x14),0));
  QWidget::hide();
  QWidget::hide();
  local_c = &DAT_00070004;
  devmem_main(0x9c000000,0x18c,'\x01',(uint *)&local_c);
  local_c = (undefined4 *)0x0;
  devmem_main(0x9c102000,0x900,'\x01',(uint *)&local_c);
  return;
}
