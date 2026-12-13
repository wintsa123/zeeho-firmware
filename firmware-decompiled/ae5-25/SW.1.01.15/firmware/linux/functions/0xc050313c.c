// 功能：功能未能确认。
// 名称：request_key_auth_instantiate
// 地址：0xc050313c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 request_key_auth_instantiate(int param_1,int param_2)

{
  *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_2 + 0x14);
  return 0;
}
