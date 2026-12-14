// 功能：对已打开的 file 获取 mount 写许可：若 file 带 FMODE_WRITER（可写打开）则走 mnt_clone_write 的写者克隆快速路径，否则调用 __mnt_want_write
// 名称：__mnt_want_write_file
// 地址：0xc04a6028
// 组件：Linux
// 反编译器：Ghidra 12.2

void __mnt_want_write_file(int param_1)

{
  if (*(int *)(param_1 + 0x20) << 0xf < 0) {
    mnt_clone_write(*(undefined4 *)(param_1 + 8));
    return;
  }
  __mnt_want_write();
  return;
}
