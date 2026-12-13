// 功能：功能未能确认；可见对 debugfs_remove 的调用。
// 名称：gckDEBUGFS_DIR_Deinit
// 地址：0xc056f108
// 组件：Linux
// 反编译器：Ghidra 12.2

void gckDEBUGFS_DIR_Deinit(int *param_1)

{
  if (*param_1 != 0) {
    debugfs_remove();
    *param_1 = 0;
  }
  return;
}
