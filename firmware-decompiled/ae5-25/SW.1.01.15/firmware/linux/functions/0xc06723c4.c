// 功能：设置 UDP 校验和：参数非零时直接清零校验和字段；否则按 skb 的 csum 状态选择硬件部分和、csum_partial 软件补算或标记 CHECKSUM_PARTIAL，最终写入零/0xffff 修正后的校验和。
// 名称：udp_set_csum
// 地址：0xc06723c4
// 组件：Linux
// 反编译器：Ghidra 12.2

void udp_set_csum(int param_1,int param_2,uint param_3,uint param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  undefined2 uVar3;
  int iVar4;
  bool bVar5;

  iVar4 = *(int *)(param_2 + 0xa4) + (uint)*(ushort *)(param_2 + 0x96);
  if (param_1 != 0) {
    *(undefined2 *)(iVar4 + 6) = 0;
    return;
  }
  if (*(short *)(*(int *)(param_2 + 0xa0) + 2) != 0) {
    uVar1 = param_4 + param_3;
    uVar2 = param_5 + 0x11U >> 8 | (param_5 + 0x11U) * 0x1000000;
    uVar2 = uVar1 + uVar2 + CARRY4(param_4,param_3) +
            (uint)(CARRY4(uVar1,uVar2) || CARRY4(uVar1 + uVar2,(uint)CARRY4(param_4,param_3)));
    *(short *)(iVar4 + 6) = (short)(uVar2 + (uVar2 >> 0x10 | uVar2 * 0x10000) >> 0x10);
    return;
  }
  if ((*(byte *)(param_2 + 0x65) & 3) == 3) {
    *(undefined2 *)(iVar4 + 6) = 0;
    uVar2 = csum_partial((uint)*(ushort *)(param_2 + 0x96) + *(int *)(param_2 + 0xa4),
                         (uint)*(ushort *)(param_2 + 0x6c) - (uint)*(ushort *)(param_2 + 0x96),
                         ~(uint)*(ushort *)
                                 (*(int *)(param_2 + 0xa4) + (uint)*(ushort *)(param_2 + 0x6c) +
                                 (uint)*(ushort *)(param_2 + 0x6e)));
    uVar1 = uVar2 + param_4;
    bVar5 = CARRY4(uVar1,param_3) || CARRY4(uVar1 + param_3,(uint)CARRY4(uVar2,param_4));
    uVar1 = uVar1 + param_3 + (uint)CARRY4(uVar2,param_4);
    uVar2 = param_5 + 0x11U >> 8 | (param_5 + 0x11U) * 0x1000000;
    uVar2 = uVar1 + uVar2 + bVar5 + (uint)(CARRY4(uVar1,uVar2) || CARRY4(uVar1 + uVar2,(uint)bVar5))
    ;
    uVar2 = ~(uVar2 + (uVar2 >> 0x10 | uVar2 * 0x10000));
    uVar3 = (undefined2)(uVar2 >> 0x10);
    if (uVar2 >> 0x10 == 0) {
      *(undefined2 *)(iVar4 + 6) = 0xffff;
      return;
    }
  }
  else {
    *(byte *)(param_2 + 0x65) = *(byte *)(param_2 + 0x65) | 3;
    *(ushort *)(param_2 + 0x6c) = *(ushort *)(param_2 + 0x96);
    *(undefined2 *)(param_2 + 0x6e) = 6;
    uVar1 = param_4 + param_3;
    uVar2 = param_5 + 0x11U >> 8 | (param_5 + 0x11U) * 0x1000000;
    uVar2 = uVar1 + uVar2 + CARRY4(param_4,param_3) +
            (uint)(CARRY4(uVar1,uVar2) || CARRY4(uVar1 + uVar2,(uint)CARRY4(param_4,param_3)));
    uVar3 = (undefined2)(uVar2 + (uVar2 >> 0x10 | uVar2 * 0x10000) >> 0x10);
  }
  *(undefined2 *)(iVar4 + 6) = uVar3;
  return;
}
