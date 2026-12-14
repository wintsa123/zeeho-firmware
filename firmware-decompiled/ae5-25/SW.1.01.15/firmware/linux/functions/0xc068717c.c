// 功能：netfilter部分校验和计算：对skb头部数据计算/补齐校验和，用于NAT改写。
// 名称：nf_ip_checksum_partial
// 地址：0xc068717c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
nf_ip_checksum_partial(int param_1,undefined4 param_2,int param_3,uint param_4,byte param_5)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  if ((*(byte *)(param_1 + 0x65) & 3) == 0) {
    uVar5 = *(int *)(param_1 + 0x54) - param_3;
  }
  else {
    if ((*(byte *)(param_1 + 0x65) & 3) != 2) {
      return 0;
    }
    uVar5 = *(int *)(param_1 + 0x54) - param_3;
    if (uVar5 == param_4) {
      uVar1 = nf_ip_checksum();
      return uVar1;
    }
  }
  uVar5 = (uint)param_5 + (uVar5 & 0xff);
  iVar3 = *(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98);
  uVar6 = *(uint *)(iVar3 + 0xc);
  uVar2 = *(uint *)(iVar3 + 0x10);
  *(byte *)(param_1 + 0x65) = *(byte *)(param_1 + 0x65) & 0xfc;
  uVar4 = uVar2 + uVar6;
  uVar5 = uVar5 >> 8 | uVar5 * 0x1000000;
  *(uint *)(param_1 + 0x6c) =
       uVar4 + uVar5 + CARRY4(uVar2,uVar6) +
       (uint)(CARRY4(uVar4,uVar5) || CARRY4(uVar4 + uVar5,(uint)CARRY4(uVar2,uVar6)));
  uVar1 = __skb_checksum_complete_head(param_1,param_3 + param_4);
  return uVar1;
}
