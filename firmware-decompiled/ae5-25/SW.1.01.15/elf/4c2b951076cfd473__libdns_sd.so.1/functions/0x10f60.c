// 功能：通过过程链接表转发对 put_string 的调用。
// 名称：put_string
// 地址：0x10f60
// 组件：libdns_sd.so.1
// 反编译器：Ghidra 12.2

void put_string(void)

{
  put_string();
  return;
}
