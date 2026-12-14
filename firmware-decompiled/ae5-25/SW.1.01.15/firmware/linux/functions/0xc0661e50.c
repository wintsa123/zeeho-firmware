// 功能：处理新到达的 ACK 时增加 Reno 模式的 SACK/重复 ACK 计数，并检查是否达到进入快速重传的阈值。
// 名称：tcp_add_reno_sack
// 地址：0xc0661e50
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_add_reno_sack(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;

  uVar2 = *(uint *)(param_1 + 0x4cc);
  *(uint *)(param_1 + 0x4cc) = uVar2 + 1;
  iVar1 = tcp_check_reno_reordering(param_1,0);
  if (uVar2 < *(uint *)(iVar1 + 0x4cc)) {
    *(int *)(iVar1 + 0x490) = *(int *)(iVar1 + 0x490) + 1;
  }
  if (*(uint *)(iVar1 + 0x438) < *(uint *)(iVar1 + 0x4cc) + *(int *)(iVar1 + 0x4c8)) {
    warn_slowpath_null("net/ipv4/tcp_input.c",0x77f,*(uint *)(iVar1 + 0x438),param_4);
    return;
  }
  return;
}
