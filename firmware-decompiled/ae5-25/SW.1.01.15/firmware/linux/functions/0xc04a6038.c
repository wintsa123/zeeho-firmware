// 功能：file 版挂载写许可：从 file->f_path.mnt 取超级块执行 SB_FREEZE_WRITE 冻结保护，再调用 __mnt_want_write_file 增加写者计数，失败时回退 __sb_end_write
// 名称：mnt_want_write_file
// 地址：0xc04a6038
// 组件：Linux
// 反编译器：Ghidra 12.2

int mnt_want_write_file(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  __sb_start_write(*(undefined4 *)(*(int *)(param_1 + 8) + 4),1,1,*(int *)(param_1 + 8),param_4);
  iVar1 = __mnt_want_write_file(param_1);
  if (iVar1 == 0) {
    return 0;
  }
  __sb_end_write(*(undefined4 *)(*(int *)(param_1 + 8) + 4),1);
  return iVar1;
}
