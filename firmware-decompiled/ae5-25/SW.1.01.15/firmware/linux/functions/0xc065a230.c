// 功能：功能未能确认；可见对 secure_ipv4_port_ephemeral、__inet_hash_connect 的调用。
// 名称：inet_hash_connect
// 地址：0xc065a230
// 组件：Linux
// 反编译器：Ghidra 12.2

void inet_hash_connect(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (*(short *)((int)param_2 + 0xe) == 0) {
    uVar1 = secure_ipv4_port_ephemeral(param_2[1],*param_2,*(undefined2 *)(param_2 + 3));
  }
  __inet_hash_connect(param_1,param_2,uVar1,0xc06597f1);
  return;
}
