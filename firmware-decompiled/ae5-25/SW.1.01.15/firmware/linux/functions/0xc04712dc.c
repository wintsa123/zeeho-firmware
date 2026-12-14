// 功能：创建 shmem 临时文件：调用 shmem_get_inode 获取 inode，创建 ACL 后 d_tmpfile 实例化。
// 名称：shmem_tmpfile
// 地址：0xc04712dc
// 组件：Linux
// 反编译器：Ghidra 12.2

int shmem_tmpfile(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = shmem_get_inode(*(undefined4 *)(param_1 + 0x1c),param_1,param_3,0,0x200000);
  if (iVar1 == 0) {
    iVar1 = -0x1c;
  }
  else {
    iVar2 = simple_acl_create(param_1,iVar1);
    if (iVar2 != 0) {
      iput(iVar1);
      return iVar2;
    }
    d_tmpfile(param_2,iVar1);
    iVar1 = 0;
  }
  return iVar1;
}
