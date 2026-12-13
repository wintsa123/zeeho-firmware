// 功能：发送 reply。
// 名称：send_reply
// 地址：0xc045db78
// 组件：Linux
// 反编译器：Ghidra 12.2

uint send_reply(int param_1,int param_2)

{
  uint uVar1;

  **(int **)(param_1 + 0xa8) = *(int *)(param_1 + 0x9c) - (int)*(int **)(param_1 + 0xa8);
  uVar1 = netlink_unicast(0,param_1,*(undefined4 *)(param_2 + 4),0x40);
  return uVar1 & (int)uVar1 >> 0x1f;
}
