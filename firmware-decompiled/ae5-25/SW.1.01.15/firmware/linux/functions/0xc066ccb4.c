// 功能：计算 IPv4 TCP 校验和：先对伪首部与 TCP 段调用 csum_partial，未完成时补算并写入 th->check 字段。
// 名称：__tcp_v4_send_check
// 地址：0xc066ccb4
// 组件：Linux
// 反编译器：Ghidra 12.2

void __tcp_v4_send_check(int param_1,uint param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;

  iVar3 = *(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x96);
  if ((*(byte *)(param_1 + 0x65) & 3) == 3) {
    uVar1 = *(int *)(param_1 + 0x54) + 6;
    uVar2 = param_3 + param_2;
    uVar1 = uVar1 >> 8 | uVar1 * 0x1000000;
    uVar1 = uVar2 + uVar1 + CARRY4(param_3,param_2) +
            (uint)(CARRY4(uVar2,uVar1) || CARRY4(uVar2 + uVar1,(uint)CARRY4(param_3,param_2)));
    *(short *)(iVar3 + 0x10) = (short)(uVar1 + (uVar1 >> 0x10 | uVar1 * 0x10000) >> 0x10);
    *(undefined2 *)(param_1 + 0x6e) = 0x10;
    *(undefined2 *)(param_1 + 0x6c) = *(undefined2 *)(param_1 + 0x96);
    return;
  }
  uVar4 = *(int *)(param_1 + 0x54) + 6;
  uVar1 = csum_partial(iVar3,(uint)(*(byte *)(iVar3 + 0xc) >> 4) << 2,
                       *(undefined4 *)(param_1 + 0x6c),param_1,param_4);
  uVar2 = uVar1 + param_3;
  bVar5 = CARRY4(uVar2,param_2) || CARRY4(uVar2 + param_2,(uint)CARRY4(uVar1,param_3));
  uVar2 = uVar2 + param_2 + (uint)CARRY4(uVar1,param_3);
  uVar1 = uVar4 >> 8 | uVar4 * 0x1000000;
  uVar1 = uVar2 + uVar1 + bVar5 + (uint)(CARRY4(uVar2,uVar1) || CARRY4(uVar2 + uVar1,(uint)bVar5));
  *(ushort *)(iVar3 + 0x10) = ~(ushort)(uVar1 + (uVar1 >> 0x10 | uVar1 * 0x10000) >> 0x10);
  return;
}
