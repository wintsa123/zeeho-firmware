// 功能：功能未能确认；可见对 fuse_rename_common 的调用。
// 名称：fuse_rename2
// 地址：0xc04e1540
// 组件：Linux
// 反编译器：Ghidra 12.2

int fuse_rename2(int param_1)

{
  int iVar1;
  int iVar2;
  uint in_stack_00000000;

  if ((in_stack_00000000 & 0xfffffffc) == 0) {
    if (in_stack_00000000 == 0) {
      iVar2 = fuse_rename_common();
      return iVar2;
    }
    iVar2 = *(int *)(*(int *)(param_1 + 0x1c) + 600);
    if ((-1 < (int)((uint)*(byte *)(iVar2 + 0xb3) << 0x1c)) && (0x16 < *(uint *)(iVar2 + 0xbc))) {
      iVar1 = fuse_rename_common();
      if (iVar1 == -0x26) {
        *(byte *)(iVar2 + 0xb3) = *(byte *)(iVar2 + 0xb3) | 8;
        return -0x16;
      }
      return iVar1;
    }
  }
  return -0x16;
}
