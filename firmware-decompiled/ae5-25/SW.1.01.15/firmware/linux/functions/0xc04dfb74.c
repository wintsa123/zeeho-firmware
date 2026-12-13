// 功能：功能未能确认；可见对 fuse_abort_conn_part_0 的调用。
// 名称：fuse_abort_conn
// 地址：0xc04dfb74
// 组件：Linux
// 反编译器：Ghidra 12.2

void fuse_abort_conn(int param_1)

{
  if (*(int *)(param_1 + 0xac) == 0) {
    return;
  }
  fuse_abort_conn_part_0();
  return;
}
