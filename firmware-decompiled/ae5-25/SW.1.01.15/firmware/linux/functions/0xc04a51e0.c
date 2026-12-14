// 功能：mnt_drop_write_file：对 file->f_path.mnt 执行 mnt_drop_write 的语义：递减 mount 写计数并 __sb_end_write 释放超级块写权限。
// 名称：mnt_drop_write_file
// 地址：0xc04a51e0
// 组件：Linux
// 反编译器：Ghidra 12.2

void mnt_drop_write_file(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 8);
  *(int *)(iVar1 + 0x18) = *(int *)(iVar1 + 0x18) + -1;
  __sb_end_write(*(undefined4 *)(iVar1 + 4),1);
  return;
}
