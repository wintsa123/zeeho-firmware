// 功能：file 版写许可内部释放：经 file->f_path.mnt 取 mount，把其写者计数减一
// 名称：__mnt_drop_write_file
// 地址：0xc04a606c
// 组件：Linux
// 反编译器：Ghidra 12.2

void __mnt_drop_write_file(int param_1)

{
  *(int *)(*(int *)(param_1 + 8) + 0x18) = *(int *)(*(int *)(param_1 + 8) + 0x18) + -1;
  return;
}
