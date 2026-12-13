// 功能：设置 permissions。
// 名称：set_permissions
// 地址：0xc0432050
// 组件：Linux
// 反编译器：Ghidra 12.2

uint set_permissions(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;

  iVar1 = ns_capable(*(int *)(param_1 + 0x1c) + -0xf4,0x18);
  if (iVar1 == 0) {
    uVar2 = *(ushort *)(param_2 + 0xc) & 4;
    return uVar2 << 3 | uVar2 << 6 | uVar2;
  }
  uVar2 = (*(ushort *)(param_2 + 0xc) & 0x1ff) >> 6;
  return uVar2 << 3 | uVar2 << 6 | uVar2;
}
