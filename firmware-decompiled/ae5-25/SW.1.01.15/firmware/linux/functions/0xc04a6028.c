// 功能：功能未能确认；可见对 mnt_clone_write、__mnt_want_write 的调用。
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
