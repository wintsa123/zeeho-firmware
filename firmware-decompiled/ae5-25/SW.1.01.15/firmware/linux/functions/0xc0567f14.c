// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x30 处的操作。
// 名称：null_lseek
// 地址：0xc0567f14
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8 null_lseek(int param_1)

{
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  return 0;
}
