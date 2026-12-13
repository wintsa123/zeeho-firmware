// 功能：通过过程链接表转发对 BaseWidget::RW_device_lose 的调用。
// 名称：RW_device_lose
// 地址：0x45d34
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

void BaseWidget::RW_device_lose(void)

{
  RW_device_lose();
  return;
}
