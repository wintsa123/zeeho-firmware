// 功能：初始化对象属性：写入给定的 uid/gid 与 inode 值，并将 ctime、mtime、atime 三个时间戳全部置为 current_kernel_time64 获取的当前时间。
// 名称：yaffs_attribs_init
// 地址：0xc04f783c
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs_attribs_init(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 auStack_28 [5];

  current_kernel_time64(auStack_28);
  *(undefined4 *)(param_1 + 0x5c) = param_4;
  *(undefined4 *)(param_1 + 0x48) = param_3;
  *(undefined4 *)(param_1 + 0x4c) = param_2;
  *(undefined4 *)(param_1 + 0x50) = auStack_28[0];
  *(undefined4 *)(param_1 + 0x54) = auStack_28[0];
  *(undefined4 *)(param_1 + 0x58) = auStack_28[0];
  return;
}
