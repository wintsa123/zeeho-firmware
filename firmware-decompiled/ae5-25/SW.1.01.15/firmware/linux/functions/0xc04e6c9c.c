// 功能：功能未能确认；可见对 fuse_allow_current_process、is_bad_inode 的调用。
// 名称：fuse_ioctl_common
// 地址：0xc04e6c9c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fuse_ioctl_common(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x10);
  iVar1 = fuse_allow_current_process(*(undefined4 *)(*(int *)(iVar3 + 0x1c) + 600));
  if (iVar1 == 0) {
    uVar2 = 0xfffffff3;
  }
  else {
    iVar1 = is_bad_inode(iVar3);
    if (iVar1 == 0) {
      uVar2 = fuse_do_ioctl(param_1,param_2,param_3,param_4);
      return uVar2;
    }
    uVar2 = 0xfffffffb;
  }
  return uVar2;
}
