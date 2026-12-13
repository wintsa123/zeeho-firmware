// 功能：功能未能确认；可见对 secure_ipv6_port_ephemeral、__inet_hash_connect 的调用。
// 名称：inet6_hash_connect
// 地址：0xc06bf8a4
// 组件：Linux
// 反编译器：Ghidra 12.2

void inet6_hash_connect(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (*(short *)(param_2 + 0xe) == 0) {
    uVar1 = secure_ipv6_port_ephemeral(param_2 + 0x34,param_2 + 0x24,*(undefined2 *)(param_2 + 0xc))
    ;
  }
  __inet_hash_connect(param_1,param_2,uVar1,0xc06bfe79);
  return;
}
