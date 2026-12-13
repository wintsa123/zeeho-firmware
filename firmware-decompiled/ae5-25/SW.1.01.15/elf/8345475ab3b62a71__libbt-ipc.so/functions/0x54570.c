// 功能：读取 bit。
// 名称：get_bit
// 地址：0x54570
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

uint get_bit(uint param_1,uint param_2)

{
  return param_1 >> (param_2 & 0xff) & 1;
}
