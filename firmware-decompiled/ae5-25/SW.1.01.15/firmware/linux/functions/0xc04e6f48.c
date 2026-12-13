// 功能：将调用转交给 fuse_abort_conn。
// 名称：fuse_umount_begin
// 地址：0xc04e6f48
// 组件：Linux
// 反编译器：Ghidra 12.2

void fuse_umount_begin(int param_1)

{
  fuse_abort_conn(*(undefined4 *)(param_1 + 600));
  return;
}
