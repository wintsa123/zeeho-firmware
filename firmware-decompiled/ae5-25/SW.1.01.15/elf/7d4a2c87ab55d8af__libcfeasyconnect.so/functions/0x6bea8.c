// 功能：功能未能确认；可见对 refreshTireState 的调用。
// 名称：FW_device_lose
// 地址：0x6bea8
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* BaseWidget::FW_device_lose() */

void BaseWidget::FW_device_lose(void)

{
  BaseWidget *in_r0;

  refreshTireState(in_r0);
  return;
}
