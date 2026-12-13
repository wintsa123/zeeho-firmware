// 功能：功能未能确认；可见对 may_delete、lockref_get 的调用。
// 名称：vfs_rmdir
// 地址：0xc049afd4
// 组件：Linux
// 反编译器：Ghidra 12.2

int vfs_rmdir(int param_1,uint *param_2)

{
  int iVar1;

  iVar1 = may_delete(param_1,param_2,1);
  if (iVar1 == 0) {
    if (*(int *)(*(int *)(param_1 + 0x18) + 0x28) == 0) {
      iVar1 = -1;
    }
    else {
      if (param_2 != (uint *)0x0) {
        lockref_get(param_2 + 0x15);
      }
      down_write(param_2[10] + 100);
      if (((int)(*param_2 << 0xf) < 0) && (iVar1 = __is_local_mountpoint(param_2), iVar1 != 0)) {
        up_write(param_2[10] + 100);
        dput(param_2);
        return -0x10;
      }
      shrink_dcache_parent(param_2);
      iVar1 = (**(code **)(*(int *)(param_1 + 0x18) + 0x28))(param_1,param_2);
      if (iVar1 != 0) {
        up_write(param_2[10] + 100);
        dput(param_2);
        return iVar1;
      }
      *(uint *)(param_2[10] + 0xc) = *(uint *)(param_2[10] + 0xc) | 0x10;
      *param_2 = *param_2 | 0x100;
      if ((int)(*param_2 << 0xf) < 0) {
        __detach_mounts(param_2);
      }
      up_write(param_2[10] + 100);
      dput(param_2);
      d_delete(param_2);
      iVar1 = 0;
    }
  }
  return iVar1;
}
