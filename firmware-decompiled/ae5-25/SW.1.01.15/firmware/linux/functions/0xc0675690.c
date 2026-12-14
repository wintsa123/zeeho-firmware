// 功能：完成 IPv4 UDP GRO：检查首段 UDP 校验和，按需累加伪首部与总长度重算并回填校验和，设置 IP 层 GSO 类型标志后调用 udp_gro_complete。
// 名称：udp4_gro_complete
// 地址：0xc0675690
// 组件：Linux
// 反编译器：Ghidra 12.2

void udp4_gro_complete(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  iVar2 = *(int *)(param_1 + 0xa8) + param_2;
  if (*(short *)(iVar2 + 6) == 0) {
    *(ushort *)(*(int *)(param_1 + 0xa0) + 6) = *(ushort *)(*(int *)(param_1 + 0xa0) + 6) | 0x800;
    udp_gro_complete(param_1,param_2,0xc0673bcd);
    return;
  }
  iVar3 = *(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98);
  *(ushort *)(*(int *)(param_1 + 0xa0) + 6) = *(ushort *)(*(int *)(param_1 + 0xa0) + 6) | 0x1000;
  uVar5 = *(uint *)(iVar3 + 0x10);
  uVar6 = *(uint *)(iVar3 + 0xc);
  uVar4 = (*(int *)(param_1 + 0x54) - param_2) + 0x11;
  uVar1 = uVar5 + uVar6;
  uVar4 = uVar4 >> 8 | uVar4 * 0x1000000;
  uVar4 = uVar1 + uVar4 + CARRY4(uVar5,uVar6) +
          (uint)(CARRY4(uVar1,uVar4) || CARRY4(uVar1 + uVar4,(uint)CARRY4(uVar5,uVar6)));
  *(short *)(iVar2 + 6) = (short)(uVar4 + (uVar4 >> 0x10 | uVar4 * 0x10000) >> 0x10);
  udp_gro_complete(param_1,param_2,0xc0673bcd);
  return;
}
