// 功能：功能未能确认；可见对 strcmp、capable 的调用。
// 名称：cap_inode_removexattr
// 地址：0xc050416c
// 组件：Linux
// 反编译器：Ghidra 12.2

int cap_inode_removexattr(undefined4 param_1,char *param_2)

{
  int iVar1;
  uint uVar2;

  iVar1 = strcmp(param_2,"security.capability");
  if (iVar1 == 0) {
    uVar2 = capable(0x1f);
    return -((uVar2 ^ 1) & 0xff);
  }
  iVar1 = strncmp(param_2,"security.",9);
  if (iVar1 == 0) {
    uVar2 = capable(0x15);
    return -((uVar2 ^ 1) & 0xff);
  }
  return 0;
}
