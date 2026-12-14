// 功能：生成 shmem inode 的 file handle：校验目录/连接数条件，把 ino 与生成号写入 handle。
// 名称：shmem_encode_fh
// 地址：0xc047100c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 shmem_encode_fh(int param_1,undefined4 *param_2,int *param_3)

{
  if (*param_3 < 3) {
    *param_3 = 3;
    return 0xff;
  }
  if ((*(int *)(param_1 + 0x7c) == 0) && (*(int *)(param_1 + 0x7c) == 0)) {
    __insert_inode_hash(param_1,*(int *)(param_1 + 0x24) + *(int *)(param_1 + 0x114));
  }
  *param_2 = *(undefined4 *)(param_1 + 0x114);
  param_2[1] = *(undefined4 *)(param_1 + 0x24);
  param_2[2] = 0;
  *param_3 = 3;
  return 1;
}
