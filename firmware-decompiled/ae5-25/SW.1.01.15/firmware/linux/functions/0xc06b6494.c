// 功能：TCPv6早期解复用：从skb提取TCP头，__pskb_pull_tail后按四元组__inet6_lookup_established查找已建立套接字并绑定sk与dst。
// 名称：tcp_v6_early_demux
// 地址：0xc06b6494
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_v6_early_demux(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined2 *puVar4;
  uint uVar5;

  if ((*(byte *)(param_1 + 100) & 7) != 0) {
    return;
  }
  iVar1 = *(int *)(param_1 + 0xa4);
  uVar5 = *(uint *)(param_1 + 0x54);
  puVar4 = (undefined2 *)((uint)*(ushort *)(param_1 + 0x96) + iVar1);
  uVar2 = (int)puVar4 + (0x14 - *(int *)(param_1 + 0xa8));
  if (uVar5 - *(int *)(param_1 + 0x58) < uVar2) {
    if (uVar5 < uVar2) {
      return;
    }
    iVar1 = __pskb_pull_tail(param_1,(*(int *)(param_1 + 0x58) - uVar5) + uVar2);
    if (iVar1 == 0) {
      return;
    }
    iVar1 = *(int *)(param_1 + 0xa4);
    puVar4 = (undefined2 *)((uint)*(ushort *)(param_1 + 0x96) + iVar1);
  }
  if ((0x4f < *(byte *)(puVar4 + 6)) &&
     (iVar1 = iVar1 + (uint)*(ushort *)(param_1 + 0x98),
     iVar1 = __inet6_lookup_established
                       (&DAT_c082e2c8,&DAT_c084d184,iVar1 + 8,*puVar4,iVar1 + 0x18,
                        puVar4[1] << 8 | (ushort)puVar4[1] >> 8,*(undefined4 *)(param_1 + 0x18)),
     iVar1 != 0)) {
    *(int *)(param_1 + 0x10) = iVar1;
    *(undefined4 *)(param_1 + 0x4c) = 0xc0659a2d;
    if (((1 << *(sbyte *)(iVar1 + 0x12) & 0xffffefbfU) != 0) &&
       (uVar2 = *(uint *)(iVar1 + 0xc0), uVar2 != 0)) {
      iVar3 = 0;
      if ((1 << *(sbyte *)(iVar1 + 0x12) & 0xffffefbfU) != 0) {
        iVar3 = *(int *)(iVar1 + 0x1c8);
      }
      if (((*(short *)(uVar2 + 0x36) == 0) ||
          (uVar2 = (**(code **)(*(int *)(uVar2 + 0x10) + 0xc))(uVar2,*(undefined4 *)(iVar3 + 0x4c)),
          uVar2 != 0)) && (*(int *)(iVar1 + 0x1dc) == *(int *)(param_1 + 0x74))) {
        *(uint *)(param_1 + 0x48) = uVar2 | 1;
      }
    }
  }
  return;
}
