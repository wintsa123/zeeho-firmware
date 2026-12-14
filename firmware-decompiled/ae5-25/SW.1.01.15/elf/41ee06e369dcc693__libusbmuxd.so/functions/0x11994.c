// 功能：内部函数：作为内部辅助例程执行数据处理；使用字符串 "/var/run/usbmuxd"，并访问全局量 LAB_00011588。
// 名称：FUN_00011994
// 地址：0x11994
// 组件：libusbmuxd.so
// 反编译器：Ghidra 12.2

void FUN_00011994(void)

{
  (*(code *)&LAB_00011588)("/var/run/usbmuxd");
  return;
}
