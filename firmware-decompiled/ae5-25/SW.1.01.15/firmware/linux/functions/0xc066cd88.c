// 功能：TCP early demux：确认网络头已就绪后解析 TCP 头，用四元组在 ehash 中查找已建立套接字，命中则把 sk 与 dst 挂到 skb，供后续免路由接收。
// 名称：tcp_v4_early_demux
// 地址：0xc066cd88
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_v4_early_demux(int param_1)

{
  undefined2 *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;

  if ((*(byte *)(param_1 + 100) & 7) != 0) {
    return;
  }
  iVar3 = *(int *)(param_1 + 0xa4);
  uVar4 = *(uint *)(param_1 + 0x54);
  puVar1 = (undefined2 *)((uint)*(ushort *)(param_1 + 0x96) + iVar3);
  uVar2 = (int)puVar1 + (0x14 - *(int *)(param_1 + 0xa8));
  if (uVar4 - *(int *)(param_1 + 0x58) < uVar2) {
    if (uVar4 < uVar2) {
      return;
    }
    iVar3 = __pskb_pull_tail(param_1,(*(int *)(param_1 + 0x58) - uVar4) + uVar2);
    if (iVar3 == 0) {
      return;
    }
    iVar3 = *(int *)(param_1 + 0xa4);
    puVar1 = (undefined2 *)((uint)*(ushort *)(param_1 + 0x96) + iVar3);
  }
  if ((0x4f < *(byte *)(puVar1 + 6)) &&
     (iVar3 = iVar3 + (uint)*(ushort *)(param_1 + 0x98),
     iVar3 = __inet_lookup_established
                       (&DAT_c082e2c8,&DAT_c084d184,*(undefined4 *)(iVar3 + 0xc),*puVar1,
                        *(undefined4 *)(iVar3 + 0x10),puVar1[1] << 8 | (ushort)puVar1[1] >> 8,
                        *(undefined4 *)(param_1 + 0x74)), iVar3 != 0)) {
    *(int *)(param_1 + 0x10) = iVar3;
    *(undefined4 *)(param_1 + 0x4c) = 0xc0659a2d;
    if ((((1 << (uint)*(byte *)(iVar3 + 0x12) & 0xffffefbfU) != 0) &&
        (uVar2 = *(uint *)(iVar3 + 0xc0), uVar2 != 0)) &&
       (((*(short *)(uVar2 + 0x36) == 0 ||
         (uVar2 = (**(code **)(*(int *)(uVar2 + 0x10) + 0xc))(uVar2,0), uVar2 != 0)) &&
        (*(int *)(iVar3 + 0x1dc) == *(int *)(param_1 + 0x74))))) {
      *(uint *)(param_1 + 0x48) = uVar2 | 1;
    }
  }
  return;
}
