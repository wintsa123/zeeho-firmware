// 功能：功能未能确认。
// 名称：gether_get_host_addr_u8
// 地址：0xc05db218
// 组件：Linux
// 反编译器：Ghidra 12.2

void gether_get_host_addr_u8(int param_1,undefined4 *param_2)

{
  *param_2 = *(undefined4 *)(param_1 + 0x4d2);
  *(undefined2 *)(param_2 + 1) = *(undefined2 *)(param_1 + 0x4d6);
  return;
}
