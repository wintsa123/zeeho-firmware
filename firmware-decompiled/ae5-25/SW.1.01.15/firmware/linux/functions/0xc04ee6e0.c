// 功能：读取符号链接目标：持全局锁用 yaffs_get_symlink_alias 取得别名副本，解锁后 readlink_copy 拷贝到用户缓冲并 kfree 副本，失败返回 -ENOMEM。
// 名称：yaffs_readlink
// 地址：0xc04ee6e0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 yaffs_readlink(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x28) + 0x120) + 8);
  yaffs_gross_lock(uVar2);
  iVar1 = yaffs_get_symlink_alias(*(undefined4 *)(*(int *)(param_1 + 0x28) + 0x120));
  yaffs_gross_unlock(uVar2);
  if (iVar1 == 0) {
    uVar2 = 0xfffffff4;
  }
  else {
    uVar2 = readlink_copy(param_2,param_3,iVar1);
    kfree(iVar1);
  }
  return uVar2;
}
