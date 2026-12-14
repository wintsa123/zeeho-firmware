// 功能：IPv4 TCP GRO 完成回调：按 IP 版本/网络头校验并计算传输层校验和，调用 tcp_gro_complete 设置 GSO 类型。
// 名称：tcp4_gro_complete
// 地址：0xc067055c
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp4_gro_complete(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;

  iVar3 = (uint)*(ushort *)(param_1 + 0x98) + *(int *)(param_1 + 0xa4);
  uVar5 = *(uint *)(iVar3 + 0x10);
  uVar1 = (*(int *)(param_1 + 0x54) - param_2) + 6;
  uVar4 = *(uint *)(iVar3 + 0xc);
  uVar2 = uVar5 + uVar4;
  uVar1 = uVar1 >> 8 | uVar1 * 0x1000000;
  uVar1 = uVar2 + uVar1 + CARRY4(uVar5,uVar4) +
          (uint)(CARRY4(uVar2,uVar1) || CARRY4(uVar2 + uVar1,(uint)CARRY4(uVar5,uVar4)));
  *(short *)(*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x96) + 0x10) =
       (short)(uVar1 + (uVar1 >> 0x10 | uVar1 * 0x10000) >> 0x10);
  iVar3 = *(int *)(param_1 + 0xa0);
  *(ushort *)(iVar3 + 6) = *(ushort *)(iVar3 + 6) | 1;
  uVar1 = (uint)*(byte *)(param_1 + 0x33) << 0x1d;
  bVar6 = (int)uVar1 < 0;
  if (bVar6) {
    iVar3 = *(int *)(param_1 + 0xa0);
    uVar1 = *(ushort *)(iVar3 + 6) | 0x10;
  }
  if (bVar6) {
    *(short *)(iVar3 + 6) = (short)uVar1;
  }
  tcp_gro_complete();
  return;
}
