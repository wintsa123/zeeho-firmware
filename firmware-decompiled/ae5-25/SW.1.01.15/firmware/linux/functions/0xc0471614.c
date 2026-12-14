// 功能：创建 shmem 目录：以 S_IFDIR 调用 shmem_mknod 并增加父目录连接数。
// 名称：shmem_mkdir
// 地址：0xc0471614
// 组件：Linux
// 反编译器：Ghidra 12.2

int shmem_mkdir(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = shmem_mknod(param_1,param_2,param_3 | 0x4000,0,param_4);
  if (iVar1 == 0) {
    inc_nlink(param_1);
  }
  return iVar1;
}
