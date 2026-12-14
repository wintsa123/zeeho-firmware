// 功能：实现 directfb_fbdev：处理相关业务逻辑；使用字符串 "fbdev"，并访问全局量 LAB_000121d4。
// 名称：directfb_fbdev
// 地址：0x12598
// 组件：libdirectfb_fbdev.so
// 反编译器：Ghidra 12.2

void processEntry directfb_fbdev(void)

{
  (*(code *)&LAB_000121d4)(&dfb_core_systems,10,"fbdev",&PTR_LAB_0001400c_1_0002a2c4);
  return;
}
