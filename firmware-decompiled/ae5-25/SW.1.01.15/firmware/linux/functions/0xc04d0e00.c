// 功能：功能未能确认；可见对 new_fragment、mutex_lock 的调用。
// 名称：configfs_register_group
// 地址：0xc04d0e00
// 组件：Linux
// 反编译器：Ghidra 12.2

int configfs_register_group(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar3 = *(int *)(param_1 + 0x3c);
  iVar1 = new_fragment();
  if (iVar1 == 0) {
    iVar1 = -0xc;
  }
  else {
    iVar3 = iVar3 + 0x50;
    mutex_lock(iVar3);
    link_group(param_1,param_2);
    mutex_unlock(iVar3);
    iVar4 = *(int *)(param_1 + 0x30);
    down_write(*(int *)(iVar4 + 0x28) + 100);
    iVar2 = create_default_group(param_1,param_2,iVar1);
    if (iVar2 != 0) {
      up_write(*(int *)(iVar4 + 0x28) + 100);
      mutex_lock(iVar3);
      unlink_group(param_2);
      mutex_unlock(iVar3);
      put_fragment(iVar1);
      return iVar2;
    }
    configfs_dir_set_ready(*(undefined4 *)(*(int *)(param_2 + 0x30) + 100));
    up_write(*(int *)(iVar4 + 0x28) + 100);
    put_fragment(iVar1);
    iVar1 = 0;
  }
  return iVar1;
}
