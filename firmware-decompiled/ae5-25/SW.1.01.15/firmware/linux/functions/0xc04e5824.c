// 功能：FUSE POSIX 锁分发：F_GETLK 走远程 fuse_getlk 或本地 posix_test_lock；加解锁在未启用远程 posix 锁时调 fuse_setlk，否则走 posix_lock_file。
// 名称：fuse_file_lock
// 地址：0xc04e5824
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fuse_file_lock(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;

  if (param_2 == 0x405) {
    return 0;
  }
  iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x1c) + 600);
  if (param_2 == 5) {
    if ((int)((uint)*(byte *)(iVar2 + 0xb2) << 0x1e) < 0) {
      posix_test_lock();
      return 0;
    }
    uVar1 = fuse_getlk(param_1,param_3);
    return uVar1;
  }
  if ((*(byte *)(iVar2 + 0xb2) & 2) == 0) {
    uVar1 = fuse_setlk();
    return uVar1;
  }
  uVar1 = posix_lock_file(param_1,param_3,0);
  return uVar1;
}
