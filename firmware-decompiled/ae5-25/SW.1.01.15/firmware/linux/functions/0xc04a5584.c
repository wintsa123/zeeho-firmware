// 功能：功能未能确认；可见对 down_read、clone_mnt 的调用。
// 名称：clone_private_mount
// 地址：0xc04a5584
// 组件：Linux
// 反编译器：Ghidra 12.2

uint clone_private_mount(int *param_1)

{
  uint uVar1;
  int iVar2;

  iVar2 = *param_1;
  if (*(int *)(iVar2 + 8) << 0x12 < 0) {
    uVar1 = 0xffffffea;
  }
  else {
    down_read(&DAT_c08199b4);
    uVar1 = clone_mnt(iVar2 + -0x10,param_1[1],0x10);
    up_read(&DAT_c08199b4);
    if (uVar1 < 0xfffff001) {
      uVar1 = uVar1 + 0x10;
    }
  }
  return uVar1;
}
