// 功能：在已持父目录锁的前提下删除 debugfs dentry：目录调用 simple_rmdir，普通文件调用 simple_unlink，随后 d_delete、dput 释放引用。
// 名称：__debugfs_remove
// 地址：0xc04ecdd0
// 组件：Linux
// 反编译器：Ghidra 12.2

int __debugfs_remove(uint *param_1,int param_2)

{
  int iVar1;

  iVar1 = 0;
  if ((param_1[10] != 0) && (iVar1 = 0, param_1[3] != 0)) {
    if (param_1 != (uint *)0x0) {
      lockref_get(param_1 + 0x15);
    }
    if ((*param_1 & 0x600000) == 0x200000) {
      iVar1 = simple_rmdir(*(undefined4 *)(param_2 + 0x28),param_1);
      if (iVar1 == 0) {
        iVar1 = 0;
        d_delete(param_1);
      }
    }
    else {
      simple_unlink(*(undefined4 *)(param_2 + 0x28),param_1);
      iVar1 = 0;
      d_delete(param_1);
    }
    dput(param_1);
  }
  return iVar1;
}
