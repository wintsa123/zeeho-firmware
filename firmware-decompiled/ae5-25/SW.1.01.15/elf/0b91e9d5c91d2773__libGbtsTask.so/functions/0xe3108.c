// 功能：通过过程链接表转发对 write_uint32 的调用。
// 名称：write_uint32
// 地址：0xe3108
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void write_uint32(void)

{
  write_uint32();
  return;
}
