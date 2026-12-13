// 功能：功能未能确认；可见对 skb_copy_and_csum_bits、CARRY4 的调用。
// 名称：icmp_glue_bits
// 地址：0xc0676e54
// 组件：Linux
// 反编译器：Ghidra 12.2

void icmp_glue_bits(undefined4 *param_1,undefined4 param_2,int param_3,undefined4 param_4,
                   int param_5,int param_6)

{
  uint uVar1;

  uVar1 = skb_copy_and_csum_bits(*param_1,param_3 + param_1[1],param_2,param_4,0);
  if (param_5 << 0x1f < 0) {
    uVar1 = uVar1 >> 8 | uVar1 << 0x18;
  }
  *(uint *)(param_6 + 0x6c) =
       *(uint *)(param_6 + 0x6c) + uVar1 + (uint)CARRY4(*(uint *)(param_6 + 0x6c),uVar1);
  return;
}
