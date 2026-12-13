// 功能：将 param_2 写入 param_1 偏移 0x500 处的字段。
// 名称：ip_tunnel_setup
// 地址：0xc068392c
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip_tunnel_setup(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x500) = param_2;
  return;
}
