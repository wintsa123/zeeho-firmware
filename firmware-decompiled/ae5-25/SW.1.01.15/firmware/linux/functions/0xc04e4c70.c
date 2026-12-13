// 功能：功能未能确认；FUSE的释放路径（fuse_file_free），调用 fuse_request_free。
// 名称：fuse_file_free
// 地址：0xc04e4c70
// 组件：Linux
// 反编译器：Ghidra 12.2

void fuse_file_free(int param_1)

{
  fuse_request_free(*(undefined4 *)(param_1 + 4));
  kfree(param_1);
  return;
}
