// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x204 处的操作。
// 名称：ip_tunnel_add
// 地址：0xc0683768
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip_tunnel_add(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;

  uVar1 = *(uint *)(param_2 + 0x60);
  if ((uVar1 != 0) && ((uVar1 & 0xf0) == 0xe0)) {
    uVar1 = 0;
  }
  if ((*(ushort *)(param_2 + 0x44) & 0x401) != 1) {
    uVar1 = uVar1 ^ *(uint *)(param_2 + 0x48);
  }
  uVar1 = uVar1 * 0x61c88647 >> 0x19;
  iVar2 = uVar1 + 1;
  if (*(char *)(param_2 + 0x88) != '\0') {
    *(int *)(param_1 + 0x204) = param_2;
  }
  iVar3 = *(int *)(param_1 + uVar1 * 4 + 4);
  *(int *)(param_2 + 4) = iVar3;
  *(int *)(param_2 + 8) = param_1 + iVar2 * 4;
  *(int *)(param_1 + iVar2 * 4) = param_2 + 4;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = param_2 + 4;
  }
  return;
}
