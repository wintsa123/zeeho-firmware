// 功能：功能未能确认；可见对 timespec_trunc、set_nlink 的调用。
// 名称：kernfs_refresh_inode
// 地址：0xc04cc2a8
// 组件：Linux
// 反编译器：Ghidra 12.2

void kernfs_refresh_inode(int param_1,undefined2 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  iVar1 = *(int *)(param_1 + 0x4c);
  *param_2 = *(undefined2 *)(param_1 + 0x46);
  if (iVar1 != 0) {
    iVar2 = *(int *)(param_2 + 0xe);
    *(undefined4 *)(param_2 + 2) = *(undefined4 *)(iVar1 + 8);
    *(undefined4 *)(param_2 + 4) = *(undefined4 *)(iVar1 + 0xc);
    timespec_trunc(&uStack_20,*(undefined4 *)(iVar1 + 0x18),*(undefined4 *)(iVar1 + 0x1c),
                   *(undefined4 *)(iVar2 + 0x264));
    *(undefined4 *)(param_2 + 0x1c) = uStack_20;
    *(undefined4 *)(param_2 + 0x1e) = uStack_1c;
    timespec_trunc(&uStack_20,*(undefined4 *)(iVar1 + 0x20),*(undefined4 *)(iVar1 + 0x24),
                   *(undefined4 *)(iVar2 + 0x264));
    *(undefined4 *)(param_2 + 0x20) = uStack_20;
    *(undefined4 *)(param_2 + 0x22) = uStack_1c;
    timespec_trunc(&uStack_20,*(undefined4 *)(iVar1 + 0x28),*(undefined4 *)(iVar1 + 0x2c),
                   *(undefined4 *)(iVar2 + 0x264));
    *(undefined4 *)(param_2 + 0x24) = uStack_20;
    *(undefined4 *)(param_2 + 0x26) = uStack_1c;
  }
  if ((*(ushort *)(param_1 + 0x44) & 0xf) == 1) {
    set_nlink(param_2,*(int *)(param_1 + 0x28) + 2);
    return;
  }
  return;
}
