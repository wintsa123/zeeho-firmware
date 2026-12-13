// 功能：功能未能确认；可见对 ip6_update_pmtu、ip6_datagram_dst_update 的调用。
// 名称：ip6_sk_update_pmtu
// 地址：0xc06a60b0
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip6_sk_update_pmtu(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;

  ip6_update_pmtu(param_1,&DAT_c082e2c8,param_3,*(undefined4 *)(param_2 + 0x14),
                  *(undefined4 *)(param_2 + 0x140));
  iVar1 = *(int *)(param_2 + 0xc4);
  if ((iVar1 != 0) && (*(short *)(iVar1 + 0x36) != 0)) {
    iVar2 = 0;
    if ((1 << *(sbyte *)(param_2 + 0x12) & 0xffffefbfU) != 0) {
      iVar2 = *(int *)(param_2 + 0x1c8);
    }
    iVar1 = (**(code **)(*(int *)(iVar1 + 0x10) + 0xc))(iVar1,*(undefined4 *)(iVar2 + 0x48));
    if (iVar1 == 0) {
      if (*(int *)(param_2 + 0x70) == 0) {
        if (*(int *)(param_2 + 0x2c) != -0x10000 ||
            (*(int *)(param_2 + 0x24) != 0 || *(int *)(param_2 + 0x28) != 0)) {
          ip6_datagram_dst_update(param_2);
        }
      }
      return;
    }
  }
  return;
}
