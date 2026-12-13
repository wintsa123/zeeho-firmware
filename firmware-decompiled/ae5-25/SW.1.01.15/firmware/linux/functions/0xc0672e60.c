// 功能：功能未能确认；可见对 udp4_portaddr_hash、udp_lib_rehash 的调用。
// 名称：udp_v4_rehash
// 地址：0xc0672e60
// 组件：Linux
// 反编译器：Ghidra 12.2

void udp_v4_rehash(int param_1)

{
  undefined2 uVar1;

  uVar1 = udp4_portaddr_hash(&DAT_c082e2c8,*(undefined4 *)(param_1 + 4),
                             *(undefined2 *)(param_1 + 0xe));
  udp_lib_rehash(param_1,uVar1);
  return;
}
