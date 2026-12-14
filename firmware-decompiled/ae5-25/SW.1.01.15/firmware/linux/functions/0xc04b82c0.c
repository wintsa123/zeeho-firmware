// 功能：挂载信息文件 release：从 seq_file 私有数据取出 path 与挂载命名空间，path_put 释放路径、put_mnt_ns 减少命名空间引用，并调用 seq_release_private 释放私有数据
// 名称：mounts_release
// 地址：0xc04b82c0
// 组件：Linux
// 反编译器：Ghidra 12.2

void mounts_release(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;

  puVar1 = *(undefined4 **)(*(int *)(param_2 + 0x78) + 0x48);
  path_put(puVar1 + 1);
  put_mnt_ns(*puVar1);
  seq_release_private(param_1,param_2);
  return;
}
