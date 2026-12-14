// 功能：占位 POSIX clock 的读取函数，恒返回 0
// 名称：dummy_clock_read
// 地址：0xc0448568
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 dummy_clock_read(void)

{
  return CONCAT44(_DAT_c08408c4,_DAT_c08408c0);
}
