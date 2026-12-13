// 功能：通过过程链接表转发对 write_uint8 的调用。
// 名称：write_uint8
// 地址：0xe0228
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void write_uint8(void)

{
  write_uint8();
  return;
}
