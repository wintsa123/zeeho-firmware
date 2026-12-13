// 功能：功能未能确认；可见函数指针操作。
// 名称：directfb_fbdev
// 地址：0x12598
// 组件：libdirectfb_fbdev.so
// 反编译器：Ghidra 12.2

void processEntry directfb_fbdev(void)

{
  (*(code *)&LAB_000121d4)(&dfb_core_systems,10,"fbdev",&PTR_LAB_0001400c_1_0002a2c4);
  return;
}
