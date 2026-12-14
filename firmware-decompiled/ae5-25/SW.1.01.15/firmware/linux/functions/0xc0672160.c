// 功能：UDP seq_file 遍历下一项：沿当前套接字链表后继寻找同协议项，到链尾则切到下一桶并调用 udp_get_first。
// 名称：udp_get_next
// 地址：0xc0672160
// 组件：Linux
// 反编译器：Ghidra 12.2

void udp_get_next(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  short *psVar3;

  psVar3 = *(short **)(param_1 + 0x48);
  while ((iVar2 = *(int *)(param_2 + 0x54), iVar2 != 0 && (param_2 = iVar2 + -0x54, param_2 != 0)))
  {
    if (*(short *)(iVar2 + -0x44) == *psVar3) {
      return;
    }
  }
  uVar1 = *(uint *)(psVar3 + 2);
  if (uVar1 <= *(uint *)(*(int *)(psVar3 + 4) + 8)) {
    __local_bh_enable_ip(0xc0672192,0x200);
    uVar1 = *(uint *)(psVar3 + 2);
  }
  udp_get_first(param_1,uVar1 + 1);
  return;
}
