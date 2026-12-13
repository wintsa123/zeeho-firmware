// 功能：功能未能确认；可见对 udp4_portaddr_hash、udp_lib_get_port 的调用。
// 名称：udp_v4_get_port
// 地址：0xc06740c4
// 组件：Linux
// 反编译器：Ghidra 12.2

void udp_v4_get_port(int param_1,undefined4 param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;

  uVar2 = udp4_portaddr_hash(&DAT_c082e2c8,0,param_2);
  uVar1 = udp4_portaddr_hash(&DAT_c082e2c8,*(undefined4 *)(param_1 + 4),0);
  *(undefined2 *)(param_1 + 10) = uVar1;
  udp_lib_get_port(param_1,param_2,0xc06732dd,uVar2);
  return;
}
