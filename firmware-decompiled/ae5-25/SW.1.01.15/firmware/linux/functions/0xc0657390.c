// 功能：发送已组装好的 IPv4 skb：调用 ip_local_out，若失败则释放 skb 并返回错误。
// 名称：ip_send_skb
// 地址：0xc0657390
// 组件：Linux
// 反编译器：Ghidra 12.2

int ip_send_skb(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uStack_10;

  uStack_10 = param_4;
  iVar1 = ip_local_out(param_1,*(undefined4 *)(param_2 + 0x10),param_2);
  if (iVar1 != 0) {
    if (0 < iVar1) {
      if (iVar1 == 2) {
        return 0;
      }
      iVar1 = -0x69;
    }
    *(int *)(((uint)&uStack_10 & 0xffffe000) + 4) =
         *(int *)(((uint)&uStack_10 & 0xffffe000) + 4) + 0x200;
    iVar2 = *(int *)(param_1 + 0xd8);
    uVar3 = *(uint *)(iVar2 + 0x70);
    *(uint *)(iVar2 + 0x70) = uVar3 + 1;
    *(uint *)(iVar2 + 0x74) = *(int *)(iVar2 + 0x74) + (uint)(0xfffffffe < uVar3);
    __local_bh_enable_ip(0xc06573ae,0x200);
  }
  return iVar1;
}
