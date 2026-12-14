// 功能：FUSE 文件释放公共逻辑：准备 RELEASE 请求，按需附加 flock 标志与锁拥有者，igrab inode 后调用 fuse_file_put 提交同步或后台释放。
// 名称：fuse_release_common
// 地址：0xc04e5068
// 组件：Linux
// 反编译器：Ghidra 12.2

void fuse_release_common(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined8 uVar4;

  piVar2 = *(int **)(param_1 + 0x78);
  if (piVar2 == (int *)0x0) {
    return;
  }
  iVar3 = piVar2[1];
  fuse_prepare_release(piVar2,*(undefined4 *)(param_1 + 0x1c),param_2);
  if ((int)((uint)*(byte *)(piVar2 + 0x11) << 0x1f) < 0) {
    *(uint *)(iVar3 + 0xac) = *(uint *)(iVar3 + 0xac) | 2;
    uVar4 = fuse_lock_owner_id(*piVar2,param_1);
    *(undefined8 *)(iVar3 + 0xb0) = uVar4;
  }
  uVar1 = igrab(*(undefined4 *)(param_1 + 0x10));
  *(undefined4 *)(iVar3 + 0xb8) = uVar1;
  fuse_file_put(piVar2,*(int *)(*piVar2 + 0x22c) != 0);
  return;
}
