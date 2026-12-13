// 功能：功能未能确认；可见对 __fdget_raw、inode_permission 的调用。
// 名称：sys_fchdir
// 地址：0xc0491298
// 组件：Linux
// 反编译器：Ghidra 12.2

int sys_fchdir(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 auStack_90 [128];

  uVar1 = __fdget_raw();
  uVar3 = uVar1 & 0xfffffffc;
  if (uVar3 == 0) {
    iVar2 = -9;
  }
  else {
    if ((**(ushort **)(uVar3 + 0x10) & 0xf000) == 0x4000) {
      iVar2 = inode_permission(*(ushort **)(uVar3 + 0x10),0x41);
      if (iVar2 == 0) {
        set_fs_pwd(*(undefined4 *)(*(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 0xc) + 0x32c)
                   ,uVar3 + 8);
        if (-1 < (int)(uVar1 << 0x1f)) {
          return 0;
        }
        goto LAB_c04912ea;
      }
    }
    else {
      iVar2 = -0x14;
    }
    if ((int)(uVar1 << 0x1f) < 0) {
LAB_c04912ea:
      fput(uVar3);
      return iVar2;
    }
  }
  return iVar2;
}
