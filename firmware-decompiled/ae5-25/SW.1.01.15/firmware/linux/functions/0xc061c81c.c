// 功能：从 skb 头部移除 len 字节并同步修正校验和：校验和已计算时扣减被移出部分的贡献，其余情况直接调整数据指针。
// 名称：skb_pull_rcsum
// 地址：0xc061c81c
// 组件：Linux
// 反编译器：Ghidra 12.2

int skb_pull_rcsum(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;

  iVar5 = *(int *)(param_1 + 0xa8);
  if ((*(uint *)(param_1 + 0x54) < param_2) ||
     (uVar3 = *(uint *)(param_1 + 0x54) - param_2, *(uint *)(param_1 + 0x54) = uVar3,
     uVar3 < *(uint *)(param_1 + 0x58))) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc061c864);
    (*pcVar1)();
  }
  iVar2 = iVar5 + param_2;
  *(int *)(param_1 + 0xa8) = iVar2;
  bVar4 = *(byte *)(param_1 + 0x65) & 3;
  if (bVar4 == 2) {
    uVar6 = *(uint *)(param_1 + 0x6c);
    uVar3 = csum_partial(iVar5,param_2,0,2,param_4);
    *(uint *)(param_1 + 0x6c) = uVar6 + ~uVar3 + (uint)CARRY4(uVar6,~uVar3);
    return *(int *)(param_1 + 0xa8);
  }
  if (bVar4 != 3) {
    return iVar2;
  }
  if ((int)((*(int *)(param_1 + 0xa4) - iVar2) + (uint)*(ushort *)(param_1 + 0x6c)) < 0) {
    *(byte *)(param_1 + 0x65) = *(byte *)(param_1 + 0x65) & 0xfc;
  }
  return iVar2;
}
