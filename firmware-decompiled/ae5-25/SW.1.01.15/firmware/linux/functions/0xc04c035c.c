// 功能：功能未能确认；可见对 vfs_setlease、lease_alloc 的调用。
// 名称：fcntl_setlease
// 地址：0xc04c035c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint fcntl_setlease(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  undefined4 uStack_1c;
  uint uStack_18;
  int iStack_14;

  uStack_1c = param_2;
  if (param_3 == 2) {
    uVar1 = vfs_setlease(param_2,2,0,&uStack_1c);
    return uVar1;
  }
  uVar1 = lease_alloc(param_2,param_3);
  if (uVar1 < 0xfffff001) {
    uStack_18 = uVar1;
    iStack_14 = fasync_alloc();
    if (iStack_14 == 0) {
      uVar1 = 0xfffffff4;
      locks_free_lock(uStack_18);
    }
    else {
      *(undefined4 *)(iStack_14 + 4) = param_1;
      uVar1 = vfs_setlease(param_2,param_3,&uStack_18,&iStack_14);
      if (uStack_18 != 0) {
        locks_free_lock(uStack_18);
      }
      if (iStack_14 != 0) {
        fasync_free();
      }
    }
  }
  return uVar1;
}
