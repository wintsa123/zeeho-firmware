// 功能：文件 open 回调：若 inode->i_private(param_1+0x120) 非空则赋给 file->private_data(param_2+0x78)，之后返回 0。
// 名称：simple_open
// 地址：0xc04a9984
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 simple_open(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x120) != 0) {
    *(int *)(param_2 + 0x78) = *(int *)(param_1 + 0x120);
  }
  return 0;
}
