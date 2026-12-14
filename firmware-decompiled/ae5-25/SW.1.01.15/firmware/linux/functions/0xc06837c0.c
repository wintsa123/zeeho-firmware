// 功能：按类型与本地/远端地址查找已存在的隧道（可用于重名检查）。
// 名称：ip_tunnel_find
// 地址：0xc06837c0
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip_tunnel_find(int param_1,int param_2,uint param_3)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  uVar3 = *(uint *)(param_2 + 0x30);
  uVar1 = *(ushort *)(param_2 + 0x14);
  uVar4 = uVar3;
  if ((uVar3 != 0) && ((uVar3 & 0xf0) == 0xe0)) {
    uVar4 = 0;
  }
  if ((uVar1 & 0x401) != 1) {
    uVar4 = uVar4 ^ *(uint *)(param_2 + 0x18);
  }
  iVar2 = *(int *)(param_1 + ((uVar4 * 0x61c88647 >> 0x19) + 1) * 4);
  if ((iVar2 == 0) || (iVar2 = iVar2 + -4, iVar2 == 0)) {
    return;
  }
  do {
    if ((((*(int *)(iVar2 + 0x5c) == *(int *)(param_2 + 0x2c)) && (*(uint *)(iVar2 + 0x60) == uVar3)
         ) && (*(int *)(iVar2 + 0x40) == *(int *)(param_2 + 0x10))) &&
       (*(ushort *)(*(int *)(iVar2 + 0xc) + 0x154) == param_3)) {
      if ((int)((uint)*(ushort *)(iVar2 + 0x44) << 0x15) < 0) {
        if (((uVar1 & 0x400) != 0) && (*(uint *)(iVar2 + 0x48) == *(uint *)(param_2 + 0x18))) {
          return;
        }
      }
      else if ((int)((uVar1 ^ 0x400) << 0x15) < 0) {
        return;
      }
    }
    if (*(int *)(iVar2 + 4) == 0) {
      return;
    }
    iVar2 = *(int *)(iVar2 + 4) + -4;
  } while (iVar2 != 0);
  return;
}
