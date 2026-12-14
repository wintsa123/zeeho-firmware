// 功能：后轮蓝牙胎压设备丢失信号处理：转发刷新轮胎状态。
// 名称：RW_device_lose
// 地址：0x6beac
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* BaseWidget::RW_device_lose() */

void BaseWidget::RW_device_lose(void)

{
  BaseWidget *in_r0;

  refreshTireState(in_r0);
  return;
}
